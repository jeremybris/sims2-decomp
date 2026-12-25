"""Find and reserve functions on upstream GitHub. Requires an authenticated gh CLI."""
import argparse
import json
import random
import re
import subprocess
import time
from collections import Counter
from datetime import datetime, timezone, timedelta
import struct

import project

REPO = "mutterbutter123/sims2-decomp"
PREFIX = f"repos/{REPO}/issues"
TERM = timedelta(days=7)
LIMIT = 20  # open reservations per account


def api(path, data=None, pages=False):
    cmd = ["gh", "api", "--hostname", "github.com", path]
    if pages:
        cmd.extend(["--paginate", "--slurp"])
    if data is not None:
        cmd.extend(["--method", "POST", "--input", "-"])
    try:
        result = subprocess.run(cmd, input=json.dumps(data) if data is not None else "",
                                capture_output=True, encoding="utf8")
    except FileNotFoundError:
        raise SystemExit("Install GitHub CLI, then run gh auth login.")
    if result.returncode:
        raise SystemExit("GitHub request failed. Check gh auth status and your connection.\n" + result.stderr)
    value = json.loads(result.stdout)
    return [item for page in value for item in page] if pages else value


def remaining():
    done = {a for unit in project.load("units.json").values() for a in unit["functions"].values()}
    return {f"{a:08x}": row[0] for a, row in project.load_index().items() if f"{a:08x}" not in done}


def address(issue):
    match = re.fullmatch(r"Claim: (a[0-9a-f]{7})", issue["title"], re.I)
    return match[1].lower() if match else None


def labels(issue):
    return {entry["name"] for entry in issue["labels"]}


def expired(issue, now):
    return datetime.fromisoformat(issue["created_at"].replace("Z", "+00:00")) + TERM <= now


def changed(number):
    # A reservation never transfers to another address or survives reopening.
    return any(e["event"] in {"renamed", "reopened", "transferred"}
               for e in api(f"{PREFIX}/{number}/events?per_page=100", pages=True))


def requests():
    return [i for i in api(PREFIX + "?state=open&per_page=100", pages=True)
            if "pull_request" not in i and i["title"].lower().startswith("claim:")]


def held(issues, login, now):
    # Pending requests count too, so that start stops before opening one too many.
    return sum(i["user"]["login"] == login and not expired(i, now)
               and not labels(i) & {"duplicate", "invalid"} for i in issues)


def decisions(issues, available, now, edited):
    # Preserve existing grants even if a lower-numbered request appears late.
    taken, count = set(), Counter()
    for issue in sorted(issues, key=lambda i: ("claim" not in labels(i), i["number"])):
        a, n = address(issue), issue["number"]
        if labels(issue) & {"duplicate", "invalid"}:
            continue
        if not a or a not in available or expired(issue, now) or edited(n):
            yield n, "invalid"
        elif a in taken:
            yield n, "duplicate"
        elif "claim" not in labels(issue) and count[issue["user"]["login"]] >= LIMIT:
            yield n, "limit"
        else:
            taken.add(a)
            count[issue["user"]["login"]] += 1
            if "claim" not in labels(issue):
                yield n, "claim"


def reconcile():
    # Only the serialized upstream workflow calls this. Always drain the whole
    # queue because Actions can replace a pending run with a newer one.
    for n, label in decisions(requests(), remaining(), datetime.now(timezone.utc), changed):
        # Everything else treats a request over the limit like any other invalid one.
        api(f"{PREFIX}/{n}/labels", {"labels": ["limit", "invalid"] if label == "limit" else [label]})
        print(f"#{n} -> {label}")


def choices(available, issues):
    now = datetime.now(timezone.utc)
    busy = {address(i) for i in issues if not expired(i, now)
            and not labels(i) & {"invalid", "duplicate"}}
    return {a: size for a, size in available.items() if a not in busy}


def starters(free):
    names = {a: name for name, a in project.load("symbols.json").items()
             if name.startswith("?") and not name.startswith("??")}
    return sorted((size, a, names[a]) for a, size in free.items() if 16 <= size <= 128 and a in names)


def confirm(number, login, wait=0, expected=None, show_next=True):
    deadline = time.monotonic() + wait
    while True:
        issue = api(f"{PREFIX}/{number}")
        a = address(issue)
        if "limit" in labels(issue):
            raise SystemExit(f"STOP: #{number} is over the limit of {LIMIT} open reservations per person. "
                             "Close it, finish or release another one, then start again.")
        if ("pull_request" in issue or not a or (expected and a != expected) or issue["user"]["login"] != login
                or issue["state"] != "open" or expired(issue, datetime.now(timezone.utc))
                or labels(issue) & {"invalid", "duplicate"}):
            raise SystemExit(f"STOP: #{number} is not a valid reservation for you. Check the issue and labels.")
        if "claim" in labels(issue):
            if changed(number):
                raise SystemExit("STOP: claim was renamed, reopened or transferred.")
            print(f"CONFIRMED #{number} {a} for {login}. Opened {issue['created_at']}, valid for seven days.")
            if show_next and a in remaining():
                print(f"Next: python tools/ts2.py show {a}")
            return a
        if time.monotonic() >= deadline:
            raise SystemExit(f"Pending. Do not start. Retry: python tools/claim.py status {number}")
        time.sleep(5)


def reserve(a):
    issue = api(PREFIX, {"title": f"Claim: {a}", "body": "One function. Close this issue to release it."})
    print(issue["html_url"], flush=True)
    return issue["number"]


def open_batch(selected, login, receipt):
    # Journal intent first. A lost POST response may still mean an issue exists.
    # Never replay it automatically or close someone else's claim.
    pending = {}
    print(f"Batch receipt: {receipt}. On interruption, check upstream issues before retrying.", flush=True)
    with receipt.open("x", encoding="utf8") as f:
        for row in selected:
            print("request", row.address, file=f, flush=True)
            number = reserve(row.address)
            print(number, row.address, file=f, flush=True)
            pending[number] = row.address
    for number, a in pending.items():
        confirm(number, login, wait=90, expected=a, show_next=False)
    print("All confirmed. Before submission: python tools/preflight.py --submit", *pending)


def plan(args, free, issues, login):
    from targets import rank
    rows = rank(free, args.class_name, args.tier)
    if args.command == "list":
        for row in rows[:15]:
            print(f"{row.address} {row.size:5} bytes {row.tier} {row.name} ({row.reason})")
        print(f"{len(rows)} candidates. Listing does not reserve work.")
        return
    room = LIMIT - held(issues, login, datetime.now(timezone.utc))
    if args.count > room:
        raise SystemExit(f"Only {max(room, 0)} reservation slots left. Reduce --count or release unused claims.")
    if len(rows) < args.count:
        raise SystemExit(f"Only {len(rows)} candidates available. Reduce --count or change the filters.")
    selected = rows[:args.count]
    for row in selected:
        print(f"{row.address} {row.size} bytes {row.tier} {row.name} ({row.reason})")
    if args.dry_run:
        print("Preview only. No issues opened.")
        return
    if args.count > 1:
        prior = api(f"search/issues?q=repo:{REPO}+is:pr+is:merged+author:{login}+in:body+Closes&per_page=100")
        if not any(re.search(r"(?im)^Closes #\d+[ \t]*\r?$", p.get("body") or "") for p in prior["items"]):
            raise SystemExit("Start with one function until your first claim-linked PR merges.")
    folder = project.ROOT / "work"
    folder.mkdir(exist_ok=True)
    receipt = folder / datetime.now(timezone.utc).strftime("claims-%Y%m%d-%H%M%S-%f.txt")
    open_batch(selected, login, receipt)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True, dest="command")
    listing = commands.add_parser("list", help="show named candidates without opening an issue")
    batch = commands.add_parser("batch", help="open PUBLIC issues for a class, one per function")
    for command in (listing, batch):
        command.add_argument("--class", dest="class_name", required=command is batch)
        command.add_argument("--tier", choices=["easy", "medium", "hard"])
    batch.add_argument("--count", type=int, required=True, choices=range(1, LIMIT + 1))
    batch.add_argument("--dry-run", action="store_true", help="preview without a game file or public writes")
    start = commands.add_parser("start", help="open a PUBLIC claim issue and wait for approval")
    start.add_argument("address", nargs="?", help="default: choose a short, named candidate")
    commands.add_parser("status", help="verify a reservation by issue number").add_argument("number", type=int)
    args = parser.parse_args()
    if args.command == "status":
        return confirm(args.number, api("user")["login"])
    if args.command == "start" or (args.command == "batch" and not args.dry_run):
        from game import Game
        try:
            Game()  # Check the local executable before making any public request.
        except (OSError, struct.error, IndexError, ValueError):
            raise SystemExit("Cannot read this game file. Check TS2_EXE and the supported build in README.md.")
        if args.command == "batch":
            import preflight
            preflight.current_branch(fresh=True)
    issues = requests()
    free = choices(remaining(), issues)
    if args.command == "batch" or (args.command == "list" and (args.class_name or args.tier)):
        return plan(args, free, issues, api("user")["login"] if args.command == "batch" else None)
    pool = starters(free)
    if args.command == "list":
        for size, a, name in pool[:15]:
            print(f"{a} {size:3} bytes  {name}")
        print(f"{len(pool)} named candidates. Listing does not reserve work.")
        return
    login = api("user")["login"]
    if held(issues, login, datetime.now(timezone.utc)) >= LIMIT:
        raise SystemExit(f"You already have {LIMIT} open reservations, the limit per person. "
                         "Finish or release one first.")
    if args.address:
        a = args.address.lower()
        if a not in free:
            raise SystemExit("Unknown, matched or already requested. Run python tools/claim.py list.")
    elif pool:
        a = random.choice(pool[:30])[1]
    else:
        raise SystemExit("No short named candidates available.")
    confirm(reserve(a), login, wait=90, expected=a)


if __name__ == "__main__":
    main()
