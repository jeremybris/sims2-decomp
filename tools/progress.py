"""Progress numbers, the README block and the progress page."""
import datetime
import json
import re

from project import ROOT

BANDS = [(0, 16), (17, 64), (65, 256), (257, 1024), (1025, 4096), (4097, 1 << 30)]
FILE = ROOT / "progress" / "history.json"


def count(items):
    items = list(items)
    return {"functions": len(items), "bytes": sum(items)}


def summarise(index, matched):
    done = {a: s for a, (s, _) in matched.items()}
    return {
        "total": count(v[0] for v in index.values()),
        "matched": count(done.values()),
        "game": count(s for s, c in matched.values() if c == "game"),
        "library": count(s for s, c in matched.values() if c == "library"),
        "bands": [{"from": lo, "to": hi, "total": count(v[0] for v in index.values() if lo <= v[0] <= hi),
                   "matched": count(s for s in done.values() if lo <= s <= hi)} for lo, hi in BANDS],
    }


def history():
    return json.loads(FILE.read_text(encoding="utf8")) if FILE.exists() else []


def latest():
    h = history()
    return h[-1] if h else None


def pct(a, b, key):
    return f"{100 * a[key] / b[key]:.2f}%"


def put(path, text):
    path.parent.mkdir(exist_ok=True)
    path.write_text(text, encoding="utf8", newline="\n")


def write(stats):
    h = history()
    if not h or {k: v for k, v in h[-1].items() if k != "date"} != stats:
        today = datetime.datetime.now(datetime.timezone.utc).date().isoformat()
        h = [x for x in h if x["date"] != today] + [dict(stats, date=today)]
        put(FILE, json.dumps(h, indent=1) + "\n")
    t, m = stats["total"], stats["matched"]
    table = "\n".join([
        "| | Matched | Total | Progress |", "|---|---:|---:|---:|",
        f"| Code (bytes) | {m['bytes']:,} | {t['bytes']:,} | **{pct(m, t, 'bytes')}** |",
        f"| Functions | {m['functions']:,} | {t['functions']:,} | {pct(m, t, 'functions')} |", "",
        f"Sims 2 code written by contributors: {stats['game']['functions']:,} functions. "
        f"Public library source: {stats['library']['functions']:,} functions."])
    readme = ROOT / "README.md"
    text = readme.read_text(encoding="utf8")
    put(readme, re.sub(r"(<!-- progress -->\n).*?(<!-- /progress -->)", lambda x: x[1] + table + "\n" + x[2], text, flags=re.S))
    put(ROOT / "docs" / "index.html", page(h))


def page(h):
    s = h[-1]
    t, m = s["total"], s["matched"]

    def label(b):
        return f"over {b['from'] - 1:,}" if b["to"] >= 1 << 30 else f"{b['from'] or 1:,} to {b['to']:,}"

    def bar(a, b):
        return f'<div class="bar"><i style="width:{100 * a / b if b else 0:.3f}%"></i></div>'

    bands = "".join(f"<tr><th scope=row>{label(b)}</th><td>{b['matched']['functions']:,}</td><td>{b['total']['functions']:,}</td>"
                    f"<td>{bar(b['matched']['bytes'], b['total']['bytes'])}</td></tr>" for b in s["bands"])
    log = "".join(f"<tr><th scope=row>{x['date']}</th><td>{x['matched']['functions']:,}</td>"
                  f"<td>{x['matched']['bytes']:,}</td><td>{pct(x['matched'], x['total'], 'bytes')}</td></tr>" for x in reversed(h[-30:]))
    return f"""<!DOCTYPE html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>The Sims 2 decompilation progress</title>
<style>
:root{{color-scheme:light dark;--bg:#f7f8f6;--fg:#1c2420;--dim:#5b6761;--line:#d5dbd7;--on:#23804b}}
@media(prefers-color-scheme:dark){{:root{{--bg:#141a17;--fg:#e6ece8;--dim:#9aa8a0;--line:#2f3a34;--on:#4fc27f}}}}
body{{margin:0;background:var(--bg);color:var(--fg);font:16px/1.5 system-ui,sans-serif}}
main{{max-width:44rem;margin:auto;padding:3rem 1.25rem}}
h1{{font-size:1.5rem;margin:0}}h2{{font-size:1.1rem;margin:2.5rem 0 .5rem}}p{{color:var(--dim);margin:.25rem 0}}
.big{{font-size:3.5rem;font-weight:650;line-height:1.1;margin:2rem 0 .5rem;font-variant-numeric:tabular-nums}}
.bar{{height:.6rem;min-width:6rem;background:var(--line);border-radius:3px;overflow:hidden}}.bar i{{display:block;height:100%;background:var(--on)}}
.wrap{{overflow-x:auto}}table{{width:100%;border-collapse:collapse;font-variant-numeric:tabular-nums}}
th,td{{padding:.5rem .75rem .5rem 0;text-align:right;border-bottom:1px solid var(--line);font-weight:400}}
th:first-child{{text-align:left}}thead th{{color:var(--dim);font-size:.875rem}}
</style></head><body><main>
<h1>The Sims 2 decompilation</h1><p>Legacy Collection for Windows, build of 7 April 2025</p>
<div class="big">{pct(m, t, 'bytes')}</div>{bar(m['bytes'], t['bytes'])}
<p>{m['bytes']:,} of {t['bytes']:,} bytes and {m['functions']:,} of {t['functions']:,} functions compile to the same machine code as the game.</p>
<p>{s['game']['functions']:,} are Sims 2 functions written by contributors; {s['library']['functions']:,} come from public library source.</p>
<h2>By function size</h2><div class="wrap"><table><thead><tr><th>Bytes</th><th>Matched</th><th>Functions</th><th>Share of bytes</th></tr></thead><tbody>{bands}</tbody></table></div>
<h2>History</h2><div class="wrap"><table><thead><tr><th>Date</th><th>Functions</th><th>Bytes</th><th>Progress</th></tr></thead><tbody>{log}</tbody></table></div>
<p>Unofficial fan project, not affiliated with or endorsed by Electronic Arts.</p>
</main></body></html>
"""
