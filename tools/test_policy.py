import datetime as dt
import unittest

from coverage_guard import addresses, losses
from pr_policy import claims, independent, oversized


class Policy(unittest.TestCase):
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


if __name__ == "__main__":
    unittest.main()
