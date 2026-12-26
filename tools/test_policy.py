import datetime as dt
import unittest
from unittest.mock import patch

from coverage_guard import addresses, losses
from pr_policy import (check_empty_submission, claims, independent, maintainer_round, oversized,
                       round_claims)


class Policy(unittest.TestCase):
    @patch("pr_policy.api")
    def test_claim_without_new_matches(self, api):
        api.return_value = {"title": "Claim: a09350d2"}
        for role in ("OWNER", "CONTRIBUTOR"):
            with self.assertRaisesRegex(SystemExit, "merging adds no new matches"):
                check_empty_submission(dict(body="Details\r\nCloses #744\r\n", author_association=role))
        api.assert_called_with("issues/744")

    @patch("pr_policy.api")
    def test_non_match_updates(self, api):
        for body in (None, "Refresh progress", "Refs #123"):
            check_empty_submission(dict(body=body))
        api.assert_not_called()
        api.return_value = {"title": "Fix tooling"}
        check_empty_submission(dict(body="Closes #123"))

    def test_net_gain_cannot_hide_loss(self):
        old = {"a": {"functions": {"x": "a0146370", "y": "a04daa70", "z": "a02c4870"}}}
        self.assertEqual(len(losses(old, {1, 2, 3, 4})), 3)
        self.assertFalse(losses(old, addresses(old)))

    def test_shared_registration_can_move(self):
        old = {"a": {"functions": {"x": "a0146370"}}}
        self.assertFalse(losses(old, addresses({"b": old["a"]})))

    def test_limits(self):
        self.assertFalse(oversized(2999, 30, 119999))
        for args in [(3000, 1, 2), (1, 31, 2), (1, 1, 120000)]:
            self.assertTrue(oversized(*args))

    def test_current_independent_review(self):
        review = dict(user=dict(id=2, type="User"), author_association="COLLABORATOR",
                      state="APPROVED", id=1, commit_id="new")
        self.assertTrue(independent([review], 1, "new"))
        self.assertFalse(independent([review], 2, "new"))
        self.assertFalse(independent([review], 1, "old"))
        self.assertFalse(independent([dict(review, author_association="NONE")], 1, "new"))
        for state in ("DISMISSED", "CHANGES_REQUESTED"):
            self.assertFalse(independent([review, dict(review, id=2, state=state)], 1, "new"))

    def test_same_claim_rules_for_owners_and_forks(self):
        now = dt.datetime.now(dt.timezone.utc)
        template = "".join(f"- [ ] statement {i}\n" for i in range(5))
        body = "Closes #42\n" + template.replace("[ ]", "[x]")
        issue = dict(number=42, title="Claim: a0146370", state="open", user=dict(id=1),
                     labels=[dict(name="claim")], created_at=now.isoformat())
        for role in ("OWNER", "CONTRIBUTOR"):
            pr = dict(body=body, user=dict(id=1), author_association=role)
            claims(pr, {0xa0146370}, [issue], template, now)
            for bad in [dict(issue, user=dict(id=2)), dict(issue, labels=[]),
                        dict(issue, created_at=(now-dt.timedelta(days=7)).isoformat())]:
                with self.assertRaises(SystemExit):
                    claims(pr, {0xa0146370}, [bad], template, now)
            with self.assertRaises(SystemExit):
                claims(dict(pr, body=""), {0xa0146370}, [issue], template, now)

    def test_only_the_owners_round_branches_are_exempt(self):
        repo = dict(id=7, owner=dict(id=1))
        pr = dict(user=dict(id=1), base=dict(repo=repo), head=dict(repo=repo, ref="claude/round-40-01"))
        self.assertTrue(maintainer_round(pr))
        self.assertFalse(maintainer_round(dict(pr, user=dict(id=2))))
        for head in (dict(repo=dict(id=8), ref="claude/round-40-01"), dict(repo=None, ref="claude/round-40-01"),
                     dict(repo=repo, ref="claude/other"), dict(repo=repo, ref="claim/42")):
            self.assertFalse(maintainer_round(dict(pr, head=head)))

    def test_rounds_leave_reserved_functions_alone(self):
        now = dt.datetime.now(dt.timezone.utc)
        template = "".join(f"- [ ] statement {i}\n" for i in range(5))
        pr = dict(body=template.replace("[ ]", "[x]"), user=dict(id=1))
        issue = dict(number=42, title="Claim: a0146370", state="open", user=dict(id=2),
                     labels=[dict(name="claim")], created_at=now.isoformat())
        round_claims(pr, {0xa04daa70}, [issue], template, now)
        round_claims(pr, {0xa0146370}, [dict(issue, created_at=(now-dt.timedelta(days=7)).isoformat())], template, now)
        for bad, added in [(pr, 0xa0146370), (dict(pr, body=template), 0xa04daa70),
                           (dict(pr, body="Closes #42\n" + pr["body"]), 0xa04daa70)]:
            with self.assertRaises(SystemExit):
                round_claims(bad, {added}, [issue], template, now)


if __name__ == "__main__":
    unittest.main()
