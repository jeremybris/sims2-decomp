"""Check matching work against upstream without merging, pushing or opening issues."""
import argparse
import subprocess
import sys
from datetime import datetime, timezone

import claim
from coverage_guard import ROOT, addresses, git, units_at

UPSTREAM = f"https://github.com/{claim.REPO}.git"
BASE = "refs/remotes/sims2-upstream/main"
GUIDES = ("AGENTS.md", "CONTRIBUTING.md", "docs/matching-notes.md", "docs/knowledge.md",
          ".github/pull_request_template.md")


def require(ok, message):
    if not ok:
        raise SystemExit("STOP: " + message)


def current_branch(resume=False, fresh=False):
    git("fetch", "--quiet", "--no-tags", "--no-write-fetch-head", UPSTREAM, f"refs/heads/main:{BASE}")
    base = git("rev-parse", BASE).decode().strip()
    branch = git("branch", "--show-current").decode().strip()
    changed = git("diff", "--name-only", base, "HEAD", "--", *GUIDES).decode().splitlines()
    dirty = git("diff", "--name-only", "HEAD", "--", *GUIDES).decode().splitlines()
    print(f"Upstream main {base[:12]}. Read current instructions: {', '.join(GUIDES)}")
    require(not changed and not dirty,
            "Instructions differ: " + ", ".join(sorted(set(changed + dirty))) +
            ". Preserve edits, integrate upstream main and reread the changed files.")
    require(branch and branch != "main", "Use a dedicated branch, not main or detached HEAD.")
    require(git("merge-base", base, "HEAD").decode().strip() == base,
            f"Branch behind upstream. Preserve your work and merge {BASE} before continuing.")
    if not resume:
        require(not git("status", "--porcelain"), "Commit or preserve local changes first.")
    if fresh:
        require(git("rev-parse", "HEAD").decode().strip() == base, "Start new work on a fresh branch at upstream main.")
    return base, branch


def verify_claims(numbers, added=None):
    require(1 <= len(numbers) <= claim.LIMIT and len(numbers) == len(set(numbers)),
            "Pass 1 to 20 distinct claim numbers for this task.")
    login = claim.api("user")["login"]
    verified = {claim.confirm(n, login, show_next=False) for n in numbers}
    require(len(verified) == len(numbers), "Claims must have different addresses.")
    if added is None:
        return verified
    require(verified <= added, "Claimed addresses missing from this PR: " + ", ".join(sorted(verified-added)))
    busy = added - set(claim.choices(dict.fromkeys(added), claim.requests()))
    require(not busy-verified, "Additional reserved addresses: " + ", ".join(sorted(busy-verified)))
    return verified


def check_push(remote, branch):
    require(remote in git("remote").decode().splitlines(), "Use a configured fork remote name.")
    ref = "refs/heads/" + branch
    url = git("remote", "get-url", "--push", remote).decode().strip()
    result = git("ls-remote", "--heads", "--", url, ref).decode().splitlines()
    head = git("rev-parse", "HEAD").decode().strip()
    require(f"{head}\t{ref}" in result, "Remote branch missing or different from HEAD. Check the push destination.")


def additions(base):
    old = addresses(units_at(base))
    new = addresses(units_at("HEAD"))
    require(not old-new, "Existing matches lost: " + ", ".join(f"{n:08x}" for n in sorted(old-new)))
    require(new-old, "No new matches. Check for a reused branch or missing commit.")
    paths = git("diff", "--name-only", "--no-renames", base, "HEAD").decode().splitlines()
    other = [p for p in paths if not p.startswith(("src/", "include/"))
             and p not in ("config/units.json", "config/symbols.json")]
    require(not other, "Unexpected files in match PR: " + ", ".join(other))
    return {f"{n:08x}" for n in new-old}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--resume", nargs="+", type=int, metavar="ISSUE", help="verify in-progress claims with local edits")
    mode.add_argument("--submit", nargs="+", type=int, metavar="ISSUE", help="check committed matches and rebuild")
    parser.add_argument("--pushed", metavar="REMOTE", help="also compare HEAD with your fork after pushing")
    args = parser.parse_args()
    require(not args.pushed or args.submit, "--pushed requires --submit.")
    base, branch = current_branch(resume=bool(args.resume), fresh=not (args.resume or args.submit))
    if args.resume:
        held = verify_claims(args.resume)
        done = {f"{n:08x}" for n in addresses(units_at(base))}
        require(not held & done, "An active claim is already matched upstream. Reconcile it first.")
    elif args.submit:
        added = additions(base)
        verify_claims(args.submit, added)
        if args.pushed:
            check_push(args.pushed, branch)
        for script in (["tools/check_rules.py"], ["tools/check.py", "--base", base]):
            subprocess.run([sys.executable, *script], cwd=ROOT, check=True)
        print(f"{len(added)} new matches. Include these lines in your PR:")
        for number in args.submit:
            print(f"Closes #{number}")
    else:
        login = claim.api("user")["login"]
        issues = claim.requests()
        count = claim.held(issues, login, datetime.now(timezone.utc))
        print(f"{login}: {count}/{claim.LIMIT} reservations in use, including pending requests.")
        for issue in issues:
            if issue["user"]["login"] == login:
                print(f"#{issue['number']} {claim.address(issue)}")
        require(count < claim.LIMIT, "Finish or release existing claims first.")
    print(f"Preflight passed on {branch} at upstream {base[:12]}.")


if __name__ == "__main__":
    try:
        main()
    except subprocess.CalledProcessError as exc:
        raise SystemExit(f"Preflight failed ({exc.returncode}). Check the command output above.")
