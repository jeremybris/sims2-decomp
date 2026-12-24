"""Offline checks for the upstream reservation workflow."""
import unittest
from datetime import datetime, timezone
from unittest.mock import patch

import claim

NOW = datetime(2026, 12, 24, tzinfo=timezone.utc)
A = "a0123456"
B = "a0123457"


def issue(number, a=A, *labels, login="tester"):
    return dict(number=number, title=f"Claim: {a}", state="open", user={"login": login},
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

    def test_limit(self):
        n = claim.LIMIT
        free = [f"a{k:07x}" for k in range(n + 3)]
        run = lambda *issues: list(claim.decisions(issues, set(free), NOW, lambda number: False))
        granted = [issue(k + 1, free[k], "claim") for k in range(n)]
        self.assertEqual(run(*granted), [])
        self.assertEqual(claim.held(granted, "tester", NOW), n)
        # Refused for the one at the limit; the function stays free for somebody else.
        self.assertEqual(run(*granted, issue(50, free[n]), issue(51, free[n], login="other")),
                         [(50, "limit"), (51, "claim")])
        # A released, refused or expired reservation doesn't count.
        self.assertEqual(run(*granted[1:], issue(50, free[n])), [(50, "claim")])
        old = dict(granted[0], created_at=(NOW - claim.TERM).isoformat())
        self.assertEqual(run(old, *granted[1:], issue(50, free[n])), [(1, "invalid"), (50, "claim")])
        self.assertEqual(run(*granted[1:], issue(49, free[1]), issue(50, free[n])), [(49, "duplicate"), (50, "claim")])
        # Reservations that were already granted are kept.
        self.assertEqual(run(*granted, issue(50, free[n], "claim")), [])
        # Many requests at once: the first ones are granted.
        self.assertEqual([label for _, label in run(*(issue(k + 1, a) for k, a in enumerate(free)))],
                         ["claim"] * n + ["limit"] * 3)

    def test_limit_labels(self):
        with patch.object(claim, "api") as api, patch.object(claim, "requests"), patch.object(claim, "remaining"), \
                patch.object(claim, "decisions", return_value=[(7, "limit")]), patch("builtins.print"):
            claim.reconcile()
            self.assertEqual(api.call_args.args[1], {"labels": ["limit", "invalid"]})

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
