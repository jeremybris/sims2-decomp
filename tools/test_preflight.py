"""Offline tests for public-write safeguards and the contributor preflight."""
import subprocess
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest.mock import patch

import claim
import coverage_guard
import preflight as pf
import targets
from test_claim import A, B, issue


class Batch(unittest.TestCase):
    def setUp(self):
        self.rows = [targets.Target(a, 80, "method", "Example", "medium", "test") for a in (A, B)]
        self.args = SimpleNamespace(command="batch", tier="medium", class_name="Example", count=2, dry_run=False)
        self.folder = tempfile.TemporaryDirectory()
        self.addCleanup(self.folder.cleanup)
        self.receipt = Path(self.folder.name) / "receipt"
        for obj, name, value in [(targets, "rank", self.rows), (claim, "api", {"items": []}),
                                 (claim, "open_batch", None)]:
            mock = patch.object(obj, name, return_value=value)
            mock.start()
            self.addCleanup(mock.stop)

    def test_preview_shortage_and_first_contribution(self):
        self.args.dry_run = True
        claim.plan(self.args, {}, [], "tester")
        claim.api.assert_not_called()
        self.args.dry_run = False
        with self.assertRaisesRegex(SystemExit, "Start with one"):
            claim.plan(self.args, {}, [], "tester")
        with patch.object(claim, "held", return_value=19), self.assertRaisesRegex(SystemExit, "slots"):
            claim.plan(self.args, {}, [], "tester")
        self.args.count = 3
        with self.assertRaisesRegex(SystemExit, "candidates"):
            claim.plan(self.args, {}, [], "tester")
        claim.open_batch.assert_not_called()

    def test_exact_batch(self):
        claim.api.return_value = {"items": [{"body": "Closes #3\r\n"}]}
        with patch.object(claim.project, "ROOT", Path(self.folder.name)):
            claim.plan(self.args, {}, [], "tester")
        self.assertEqual(claim.open_batch.call_args.args[:2], (self.rows, "tester"))


class Receipts(unittest.TestCase):
    def test_interrupted_post_is_not_replayed(self):
        with tempfile.TemporaryDirectory() as folder, patch.object(claim, "reserve", side_effect=[7, SystemExit("offline")]):
            receipt = Path(folder) / "claims"
            rows = [SimpleNamespace(address=a) for a in (A, B)]
            with self.assertRaisesRegex(SystemExit, "offline"):
                claim.open_batch(rows, "tester", receipt)
            self.assertEqual(receipt.read_text().splitlines(), ["request "+A, "7 "+A, "request "+B])
            with self.assertRaises(FileExistsError):
                claim.open_batch(rows, "tester", receipt)
            self.assertEqual(claim.reserve.call_count, 2)

    def test_each_grant_bound_to_requested_address(self):
        with tempfile.TemporaryDirectory() as folder, patch.object(claim, "reserve", side_effect=[7, 8]), \
                patch.object(claim, "confirm") as confirm:
            claim.open_batch([SimpleNamespace(address=a) for a in (A, B)], "tester", Path(folder)/"claims")
            self.assertEqual([(c.args, c.kwargs["expected"]) for c in confirm.call_args_list],
                             [((7, "tester"), A), ((8, "tester"), B)])
        with patch.object(claim, "api", return_value=issue(7, B, "claim")), \
                patch.object(claim, "expired", return_value=False), self.assertRaises(SystemExit):
            claim.confirm(7, "tester", expected=A)


class Preflight(unittest.TestCase):
    def test_claim_coverage(self):
        with patch.object(claim, "api", return_value={"login": "tester"}), \
                patch.object(claim, "confirm", return_value=A), patch.object(claim, "expired", return_value=False), \
                patch.object(claim, "requests", return_value=[issue(1, A, "claim"), issue(2, B, "claim", login="other")]):
            pf.verify_claims([1], {A})
            for numbers, added in [([1, 1], {A}), ([1], {B}), ([1], {A, B}), ([], set())]:
                with self.assertRaises(SystemExit):
                    pf.verify_claims(numbers, added)

    def test_coverage_and_paths(self):
        def unit(*addresses):
            return {"file": {"functions": dict(enumerate(addresses))}}
        for new, path in [(unit(A), "src/test.cpp"), (unit(B), "src/test.cpp"), (unit(A, B), "docs/index.html")]:
            with patch.object(pf, "units_at", side_effect=[unit(A), new]), \
                    patch.object(pf, "git", return_value=path.encode()), self.assertRaises(SystemExit):
                pf.additions("base")
        with patch.object(pf, "units_at", side_effect=[unit(A), unit(A, B)]), \
                patch.object(pf, "git", return_value=b"config/units.json\nsrc/test.cpp"):
            self.assertEqual(pf.additions("base"), {B})

    def test_refresh_and_push_in_real_local_repos(self):
        with tempfile.TemporaryDirectory() as folder:
            upstream, local = Path(folder)/"up", Path(folder)/"local"

            def git(repo, *args):
                subprocess.run(["git", "-c", "user.name=Test", "-c", "user.email=test@example.invalid",
                                "-c", "commit.gpgsign=false", *args], cwd=repo, check=True, capture_output=True)

            upstream.mkdir()
            git(upstream, "init", "-b", "main")
            (upstream/"AGENTS.md").write_text("first\n")
            git(upstream, "add", ".")
            git(upstream, "commit", "-m", "start")
            git(folder, "clone", str(upstream), str(local))
            git(local, "checkout", "-b", "claim/example")
            with patch.object(coverage_guard, "ROOT", local), patch.object(pf, "UPSTREAM", str(upstream)):
                base, branch = pf.current_branch(fresh=True)
                with self.assertRaisesRegex(SystemExit, "Remote branch"):
                    pf.check_push("origin", branch)
                git(local, "push", "origin", branch)
                pf.check_push("origin", branch)
                (local/"work.cpp").write_text("preserve")
                with self.assertRaisesRegex(SystemExit, "preserve"):
                    pf.current_branch()
                pf.current_branch(resume=True)
                (upstream/"AGENTS.md").write_text("updated\n")
                git(upstream, "commit", "-am", "new instructions")
                with self.assertRaisesRegex(SystemExit, "Instructions differ: AGENTS.md"):
                    pf.current_branch(resume=True)
                self.assertEqual((local/"work.cpp").read_text(), "preserve")
                self.assertEqual(pf.git("rev-parse", "HEAD").decode().strip(), base)


if __name__ == "__main__":
    unittest.main()
