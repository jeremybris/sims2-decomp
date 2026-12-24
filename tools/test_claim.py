"""Offline checks for the upstream reservation workflow."""
import unittest
from datetime import datetime, timezone
from unittest.mock import patch

import claim

NOW = datetime(2026, 12, 24, tzinfo=timezone.utc)
A = "a0123456"
B = "a0123457"


def issue(number, a=A, *labels):
    return dict(number=number, title=f"Claim: {a}", state="open", user={"login": "tester"},
                created_at=NOW.isoformat(), labels=[{"name": label} for label in labels])


def process(*issues, edited=()):
    return list(claim.decisions(issues, {A, B}, NOW, edited.__contains__))


class Claims(unittest.TestCase):
    def test_race(self):
        self.assertEqual(process(issue(2), issue(1), issue(3, B)),
                         [(1, "claim"), (2, "duplicate"), (3, "claim")])

    def test_preserve_existing(self):
        self.assertEqual(process(issue(1), issue(2, A, "claim")), [(1, "duplicate")])
        self.assertEqual(process(issue(1, A, "duplicate"), issue(2, A, "claim")), [])

    def test_renamed_or_reopened(self):
        self.assertEqual(process(issue(1, A, "claim"), issue(2), edited={1}),
                         [(1, "invalid"), (2, "claim")])

    def test_expiry(self):
        old = issue(1, A, "claim")
        old["created_at"] = (NOW - claim.TERM).isoformat()
        self.assertEqual(process(old, issue(2)), [(1, "invalid"), (2, "claim")])

    def test_bad_address_or_already_matched(self):
        self.assertEqual(process(issue(1, "a0000000"), issue(2, A + " extra")),
                         [(1, "invalid"), (2, "invalid")])

    def test_pending_hidden(self):
        self.assertEqual(claim.choices({A: 16, B: 32}, [issue(1, A, "duplicate")]), {A: 16, B: 32})
        with patch.object(claim, "expired", return_value=False):
            self.assertEqual(claim.choices({A: 16, B: 32}, [issue(1)]), {B: 32})

    def test_status(self):
        with patch.object(claim, "api") as api, patch.object(claim, "expired", return_value=False), \
                patch.object(claim, "changed", return_value=False), patch.object(claim, "remaining", return_value={}), \
                patch("builtins.print") as output:
            for record in (issue(1), issue(1, A, "claim", "invalid"), issue(1, A, "duplicate"),
                           dict(issue(1, A, "claim"), state="closed"), dict(issue(1), pull_request={})):
                api.return_value = record
                with self.assertRaises(SystemExit):
                    claim.confirm(1, "tester")
            api.return_value = issue(1, A, "claim")
            with self.assertRaises(SystemExit):
                claim.confirm(1, "someone-else")
            claim.confirm(1, "tester")  # Already matched in the local branch.
            self.assertIn("CONFIRMED", output.call_args.args[0])


if __name__ == "__main__":
    unittest.main()
