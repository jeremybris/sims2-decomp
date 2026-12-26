"""Refuse source tricks that force the right bytes instead of finding the original code (see CONTRIBUTING.md).

  python tools/check_rules.py            fail if a file has more of them than config/rule_exceptions.json allows
  python tools/check_rules.py --lower    lower the recorded numbers after some were removed (never raises them)
"""
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
KNOWN = ROOT / "config" / "rule_exceptions.json"
CODE = {
    "volatile": r"\bvolatile\b",
    "noexcept": r"\bnoexcept\b",
    "throw()": r"\bthrow\s*\(\s*\)",
    "goto": r"\bgoto\b",
    "noinline": r"\bnoinline\b",
    "inline assembly": r"\b_{1,2}asm\b|\b_emit\b",
    "pragma": r"#\s*pragma\b(?!\s+once\b)|\b__pragma\b",
}
# The game has destructors that only this reproduces (see docs/matching-notes.md); destructors never throw anyway.
DESTRUCTOR = re.compile(r"(~\s*\w+\s*\(\s*(?:void)?\s*\)\s*)throw\s*\(\s*\)")
# An empty constructor that only makes the compiler emit a class's tables is allowed.
HELPER = r"stands? in for(?![^\n]*constructor)|stand-in"
TOKEN = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)


def count(text):
    text = text.replace("\\\r\n", "").replace("\\\n", "")
    comments = "\n".join(t for t in TOKEN.findall(text) if t[0] == "/")
    code = DESTRUCTOR.sub(r"\1", TOKEN.sub(" ", text))
    found = {name: len(re.findall(rule, code)) for name, rule in CODE.items()}
    found["invented helper"] = len(re.findall(HELPER, comments, re.I))
    return {name: n for name, n in found.items() if n}


def scan():
    files = sorted(p for d in ("src", "include") for p in (ROOT / d).rglob("*") if p.suffix in (".cpp", ".h", ".c"))
    found = {p.relative_to(ROOT).as_posix(): count(p.read_text(encoding="utf8", errors="replace")) for p in files}
    return {f: c for f, c in found.items() if c}


def excess(found, known):
    return [(f, name, n, known.get(f, {}).get(name, 0)) for f, c in found.items() for name, n in c.items()
            if n > known.get(f, {}).get(name, 0)]


def lowered(found, known):
    low = {f: {name: min(n, found.get(f, {}).get(name, 0)) for name, n in c.items()} for f, c in known.items()}
    low = {f: {name: n for name, n in c.items() if n} for f, c in low.items()}
    return {f: c for f, c in low.items() if c}


def main():
    found = scan()
    known = json.loads(KNOWN.read_text(encoding="utf8"))
    bad = excess(found, known)
    for f, name, n, allowed in bad:
        print(f"ERROR: {f}: {name} is not allowed ({n} found, {allowed} known). See CONTRIBUTING.md.")
    if bad:
        raise SystemExit(1)
    if "--lower" in sys.argv:
        known = lowered(found, known)
        KNOWN.write_text(json.dumps(known, indent=1, sort_keys=True) + "\n", encoding="utf8", newline="\n")
    print("Source rules: nothing new.", sum(n for c in known.values() for n in c.values()), "known exceptions left to remove.")


if __name__ == "__main__":
    main()
