"""Read-only PR checks shared by contributor and maintainer submissions."""
import datetime as dt
import json
import os
import re
import subprocess

from coverage_guard import addresses, git, units_at


def require(ok, reason):
    if not ok:
        raise SystemExit(reason)


def api(path, pages=False):
    command = ["gh", "api", "repos/" + os.environ["GITHUB_REPOSITORY"] + "/" + path]
    if pages:
        command.extend(["--paginate", "--slurp"])
    data = json.loads(subprocess.check_output(command))
    return [row for page in data for row in page] if pages else data


def oversized(additions, files, size):
    return additions >= 3000 or files > 30 or size >= 120000


def independent(reviews, author, head):
    latest = {}
    for r in sorted(reviews, key=lambda r: r["id"]):
        user = r.get("user") or {}
        if user.get("type") != "User" or user["id"] == author:
            continue
        if r["state"] in ("APPROVED", "CHANGES_REQUESTED", "DISMISSED"):
            latest[user["id"]] = r
    return any(r["state"] == "APPROVED" and r["commit_id"] == head and
               r["author_association"] in ("OWNER", "MEMBER", "COLLABORATOR")
               for r in latest.values()) and not any(
                   r["state"] == "CHANGES_REQUESTED" for r in latest.values())


def active(issue, now):
    labels = {label["name"] for label in issue["labels"]}
    created = dt.datetime.fromisoformat(issue["created_at"].replace("Z", "+00:00"))
    return ("pull_request" not in issue and issue["state"] == "open" and "claim" in labels
            and not labels.intersection({"invalid", "limit", "duplicate"})
            and now - created < dt.timedelta(days=7))


def claim_links(pr):
    return re.findall(r"(?im)^Closes #(\d+)[ \t]*$", (pr["body"] or "").replace("\r", ""))


def check_empty_submission(pr):
    # The PR's three-dot diff can still list files after a squash merge.
    # Check the actual merge result, and allow ordinary issue closures.
    links = set(claim_links(pr))
    require(len(links) <= 20, "Link at most 20 issues using Closes #NUMBER lines.")
    for n in links:
        issue = api("issues/" + n)
        require(not re.fullmatch(r"Claim: a[0-9a-f]{7}", issue["title"], re.I),
                f"Claim #{n} linked but merging adds no new matches. Check for a previously "
                "merged branch. Verify the pushed commit and the PR files, then push the intended work.")


def checklist(pr, template):
    body = (pr["body"] or "").replace("\r", "")
    expected = [s[6:].strip() for s in template.splitlines() if s.startswith("- [ ] ")]
    checked = [s[6:].strip() for s in body.splitlines() if s.startswith(("- [x] ", "- [X] "))]
    require(len(expected) >= 5 and sorted(expected) == sorted(checked), "Complete the PR checklist.")


def maintainer_round(pr):
    """The owner's claude/round-* branches in this repository, never a fork's branch of that name."""
    base, head = pr["base"]["repo"], pr["head"]["repo"]
    return (head is not None and head["id"] == base["id"] and pr["user"]["id"] == base["owner"]["id"]
            and pr["head"]["ref"].startswith("claude/round-"))


def round_claims(pr, added, issues, template, now):
    """Rounds need no reservations, but must leave out every function somebody has reserved."""
    require(not claim_links(pr), "Maintainer rounds don't link claims.")
    checklist(pr, template)
    for issue in issues:
        m = re.fullmatch(r"Claim: (a[0-9a-f]{7})", issue["title"], re.I)
        require(not (m and active(issue, now) and int(m[1], 16) in added),
                f"Leave out the reserved match {m and m[1]}: #{issue['number']}")


def claims(pr, added, issues, template, now):
    numbers = claim_links(pr)
    require(1 <= len(numbers) <= 20 and len(numbers) == len(set(numbers)),
            "Include 1 to 20 distinct Closes #NUMBER lines for new matches.")
    checklist(pr, template)
    owned = set()
    for issue in issues:
        m = re.fullmatch(r"Claim: (a[0-9a-f]{7})", issue["title"], re.I)
        if not m or not active(issue, now) or int(m[1], 16) not in added:
            continue
        n = str(issue["number"])
        require(issue["user"]["id"] == pr["user"]["id"] and n in numbers,
                "Reserved match must belong to this PR and be linked: #" + n)
        owned.add(n)
    require(owned == set(numbers), "Missing, invalid, expired or unmatched reservation.")


def main():
    with open(os.environ["GITHUB_EVENT_PATH"], encoding="utf8") as f:
        event = json.load(f)["pull_request"]
    base, head = event["base"]["sha"], event["head"]["sha"]
    path = f"pulls/{event['number']}"
    pr = api(path)
    require(pr["head"]["sha"] == head, "PR moved. Run the latest check.")
    size = len(git("diff", "--no-ext-diff", "--no-textconv", "--no-renames", base, "HEAD"))
    if oversized(pr["additions"], pr["changed_files"], size):
        require(independent(api(path + "/reviews?per_page=100", True), pr["user"]["id"], head),
                "Large PR: split it or obtain independent collaborator approval on this head and rerun.")
    old, new = addresses(units_at(base)), addresses(units_at("HEAD"))
    require(old <= new, "Lost registered matches: " + ", ".join(f"{a:08x}" for a in sorted(old-new)))
    if new - old:
        issues = api("issues?state=open&labels=claim&per_page=100", True)
        template = git("show", base + ":.github/pull_request_template.md").decode()
        rule = round_claims if maintainer_round(pr) else claims
        rule(pr, new-old, issues, template, dt.datetime.now(dt.timezone.utc))
    else:
        check_empty_submission(pr)
    print(f"Preserved {len(old)} addresses, added {len(new-old)}.")


if __name__ == "__main__":
    main()
