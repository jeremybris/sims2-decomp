"""Read-only repository health report. Run on a full clone with authenticated gh."""
import argparse
import csv
import datetime as dt
import html
import json
import re
import os
from pathlib import Path
from statistics import median
import subprocess

from coverage_guard import addresses, git, units_at
from progress import BANDS

REPO = os.environ.get("GITHUB_REPOSITORY", "mutterbutter123/sims2-decomp")
URL = "https://github.com/" + REPO


def api(path, pages=False):
    args = ["gh", "api", f"repos/{REPO}/{path}"]
    if pages:
        args += ["--paginate", "--slurp"]
    result = json.loads(subprocess.check_output(args))
    return [row for page in result for row in page] if pages else result


def date(text):
    return dt.datetime.fromisoformat(text.replace("Z", "+00:00"))


def duration(minutes):
    return f"{minutes:.0f} min" if minutes < 60 else f"{minutes/60:.1f} h"


def ratio(n, d, suffix=""):
    return f"{n/d:,.2f}{suffix}" if d else "n/a"


def productivity(matches, size, session):
    return [
        ("Bytes per usage percentage point", ratio(size, session.get("usage_points"))),
        ("Matches per agent hour", ratio(matches, session.get("agent_hours"))),
        ("First attempt success", ratio(100*session.get("first_try", 0), session.get("attempted"), "%")),
        ("Compile minutes", session.get("compile_minutes", "n/a")),
        ("Analysis minutes", session.get("analysis_minutes", "n/a")),
    ]


def table(columns, rows):
    def line(row):
        return "| " + " | ".join(map(str, row)) + " |"
    return "\n".join([line(columns), line(["---"]*len(columns))] + [line(r) for r in rows])


def coverage(base, tip="HEAD"):
    current = addresses(units_at(tip))
    old = addresses(units_at(base))
    sizes = {int(r["address"], 16):int(r["size"]) for r in csv.DictReader(
        git("show", tip+":config/fingerprints.csv").decode().splitlines())}
    return sizes, current, current-old, old-current


def bands(sizes, current, added):
    for lo, hi in BANDS:
        group = {a for a, s in sizes.items() if lo <= s <= hi}
        done = group & current
        new = group & added
        total = sum(sizes[a] for a in group)
        size = sum(sizes[a] for a in done)
        label = f"{max(1, lo):,} to {hi:,}" if hi < 1 << 30 else "Over 4,096"
        yield (label, f"{len(done):,} / {len(group):,}", f"{total-size:,}",
               ratio(100*size, total, "%"), len(new), sum(sizes[a] for a in new))


def queue(now, pulls, issues, runs):
    ready = [p for p in pulls if not p["draft"] and not p["head"]["ref"].startswith("automation/progress-")]
    age = lambda r: (now-date(r["created_at"])).total_seconds()/60
    claims = [i for i in issues if "pull_request" not in i
              and not {"duplicate","invalid","limit"}.intersection(l["name"] for l in i["labels"])]
    active = [i for i in claims if age(i) < 7*1440]
    waits = sorted(ready, key=age, reverse=True)
    lines = ["## Review queue", f"{len(ready)} open non-draft PRs excluding generated progress. "
             f"{len(pulls)-len(ready)} draft or generated PRs.",
             table(["Pull request", "Open for", "Status"], [
                 (f"[#{p['number']}]({URL}/pull/{p['number']})", duration(age(p)),
                  "On hold" if any(l["name"]=="hold" for l in p["labels"]) else "Open")
                 for p in waits]) if waits else "No PRs waiting.",
             "## Reservations", f"{len(active)} active across {len({i['user']['id'] for i in active})} contributors. "
             f"{sum(age(i)>=6*1440 for i in active)} expire within a day. {len(claims)-len(active)} expired and still open.",
             "## Builds", "Latest 100 runs of the check workflow. Durations include queue time."]
    data = []
    for event in ("push", "pull_request"):
        group = [r for r in runs if r["event"]==event]
        durations = [(date(r["updated_at"])-date(r["created_at"])).total_seconds()/60
                     for r in group if r["conclusion"]=="success"]
        counts = [sum(r["conclusion"]==state for r in group) for state in ("success","failure",None)]
        data.append((event,*counts,len(group)-sum(counts),duration(median(durations)) if durations else "n/a"))
    lines.append(table(["Trigger","Passed","Failed","Pending","Other","Median success time"],data))
    return lines


def report(now, base, session=None):
    tip = git("rev-parse", "HEAD").decode().strip()
    sizes, current, added, lost = coverage(base, tip)
    size = sum(sizes[a] for a in added)
    lines = ["# Repository health", f"UTC {now:%Y-%m-%d %H:%M} / [Main comparison]({URL}/compare/{base}...{tip})",
             "## Verified coverage", f"**{len(current):,} functions** covering **{sum(sizes[a] for a in current):,} bytes**. "
             f"Compared with {base[:8]}, {len(added):,} new addresses ({size:,} bytes) and {len(lost):,} lost addresses.",
             "Size is a proxy for difficulty. Byte coverage weights each function by its actual size.",
             table(["Bytes per function","Matched","Unmatched bytes","Byte coverage","Added","Added bytes"],
                   bands(sizes,current,added))]
    if session is not None:
        lines += ["## Local session", table(["Metric","Value"],productivity(len(added),size,session))]
    pulls = api("pulls?state=open&base=main&per_page=100",True)
    issues = api("issues?state=open&labels=claim&per_page=100",True)
    runs = api("actions/workflows/check.yml/runs?per_page=100")["workflow_runs"]
    lines += queue(now,pulls,issues,runs)
    merged = [p for p in api("pulls?state=closed&base=main&sort=updated&direction=desc&per_page=100")
              if p["merged_at"] and not p["head"]["ref"].startswith("automation/progress-")]
    delays = [(date(p["merged_at"])-date(p["created_at"])).total_seconds()/60 for p in merged]
    if delays:
        lines += ["## Time to merge", f"Median {duration(median(delays))} across {len(delays)} merged PRs "
                  "among the latest 100 updated closed PRs, excluding generated progress."]
    return "\n\n".join(lines)+"\n"


def page(text):
    """Render only the headings, tables and repository links produced above."""
    def inline(line):
        escaped = html.escape(line)
        linked = re.sub(r"\[([^\]]+)\]\((https://github[.]com/[a-zA-Z0-9_./-]+)\)",
                        r'<a href="\2">\1</a>', escaped)
        return re.sub(r"\*\*([^*]+)\*\*", r"<strong>\1</strong>", linked)

    parts = ["""<!doctype html><html lang="en"><meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>Repository health | The Sims 2 decompilation</title>
<style>
body{max-width:62rem;margin:3rem auto;padding:0 1rem;background:#f6f8fb;color:#142942;
font:16px/1.55 system-ui,sans-serif}a{color:#005b95}h1{letter-spacing:-.04em;font-size:2.2rem}
h2{margin:2rem 0 .4rem}div{overflow:auto;border:1px solid #ced9e4;border-radius:.6rem}
table{width:100%;border-collapse:collapse;background:white;font-variant-numeric:tabular-nums}
td,th{text-align:right;padding:.65rem .8rem;white-space:nowrap}
td:first-child,th:first-child{text-align:left}tr+tr{border-top:1px solid #e1e8ed}
th{background:#123954;color:white}strong{color:#006453}
</style><main><nav><a href="./">Project progress</a> &nbsp; / &nbsp; """ +
             f'<a href="{html.escape(URL)}/actions/workflows/health.yml">Hourly reports</a></nav>']
    for block in text.strip().split("\n\n"):
        if block.startswith("|"):
            parts.append("<div><table>")
            for i, line in enumerate(block.splitlines()):
                if i == 1:
                    continue
                tag = "th" if i == 0 else "td"
                parts.append("<tr>"+"".join(f"<{tag}>{inline(cell.strip())}</{tag}>"
                                            for cell in line.strip("|").split("|"))+"</tr>")
            parts.append("</table></div>")
        else:
            tag = "h1" if block.startswith("# ") else "h2" if block.startswith("## ") else "p"
            parts.append(f"<{tag}>{inline(block.lstrip('# '))}</{tag}>")
    return "\n".join(parts)+"</main></html>\n"


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--base",help="baseline revision, default seven days ago or first commit")
    p.add_argument("--session",type=Path,help="local private metrics JSON, requires --base")
    p.add_argument("--html", type=Path, help="write a public summary page")
    args = p.parse_args()
    if args.html and args.session:
        p.error("private session metrics cannot be published")
    if args.session and not args.base:
        p.error("use --base with --session")
    now = dt.datetime.now(dt.timezone.utc)
    base = (git("rev-parse","--verify","--end-of-options",args.base+"^{commit}") if args.base else
            git("rev-list","--first-parent","-1","--before=7 days ago","HEAD").strip() or
            git("rev-list","--first-parent","--max-parents=0","HEAD")).decode().strip()
    text = report(now,base,json.loads(args.session.read_text()) if args.session else None)
    if args.html:
        args.html.write_text(page(text), encoding="utf8")
    if os.getenv("GITHUB_STEP_SUMMARY") and not args.session:
        with open(os.environ["GITHUB_STEP_SUMMARY"],"a",encoding="utf8") as f:
            f.write(text)
    else:
        print(text)


if __name__=="__main__":
    main()
