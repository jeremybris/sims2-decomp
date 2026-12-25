"""Rebuild every unit and verify it against the fingerprints. Needs no game files.

  python tools/check.py            verify
  python tools/check.py --write    verify, then update progress/, docs/index.html and README.md
"""
import argparse
import concurrent.futures
import json
import re
import subprocess

import coverage_guard
import progress
import project
from coff import functions
from fingerprint import from_object

BANNED = re.compile(r"\b__asm\b|\b_asm\b|\b__emit\b|\b_emit\b|__declspec\s*\(\s*(naked|allocate)|#\s*pragma\s+(code_seg|section|optimize)")
BINARY = {".exe", ".dll", ".pdb", ".obj", ".lib", ".package", ".bin", ".idb", ".i64", ".gpr", ".rep", ".dmp", ".zip", ".7z"}


def check_files():
    errors = []
    files = subprocess.run(["git", "ls-files", "-co", "--exclude-standard"], cwd=project.ROOT,
                           capture_output=True, text=True, check=True).stdout.splitlines()
    for f in files:
        p = project.ROOT / f
        if not p.is_file():
            continue
        data = p.read_bytes()
        if p.suffix.lower() in BINARY or data[:2] == b"MZ" or b"\0" in data:
            errors.append(f"{f}: binary files are not allowed (never commit any part of the game)")
        if f.startswith(("src/", "include/")) and BANNED.search(data.decode("utf8", "replace")):
            errors.append(f"{f}: inline assembly and code-steering directives are not allowed")
    return errors


def check_unit(item, index, symbols):
    source, unit = item
    try:
        built = {f.name: f for f in functions(project.compile_unit(source, unit))}
    except RuntimeError as e:
        return source, {}, [str(e)]
    good, errors = {}, []
    copies = unit.get("copies", {})
    for name in copies:
        if not project.library_name(name) or unit["functions"].get(name) != copies[name]:
            errors.append(f"{source}: {name}: a second copy must be a standard library function matched in this file")
    symbols = {**symbols, **copies}
    for name, at in unit["functions"].items():
        base, f = int(at, 16), built.get(name)
        if not f or base not in index:
            errors.append(f"{source}: {name}: " + ("not in the compiled file" if not f else "unknown address " + at))
            continue
        if f.problem:
            errors.append(f"{source}: {name}: {f.problem}")
            continue

        def lookup(r):
            v = (unit["locals"] if r.local else symbols).get(r.key)
            return int(v, 16) if v else None

        got, missing = from_object(f, base, lookup)
        size, code, refs = index[base]
        if missing:
            why = "no address recorded for " + ", ".join(sorted(set(missing)))
        elif len(f.code) != size:
            why = f"{len(f.code)} bytes, the game has {size}"
        elif got[0] != code:
            why = "same size, different code"
        elif got[1] != refs:
            why = "code matches, but it refers to a different function or variable"
        elif not r_consistent(symbols, unit, name, base):
            why = "name recorded at another address"
        else:
            good[base] = size
            continue
        errors.append(f"{source}: {name} at {at}: {why}")
    return source, good, errors


def r_consistent(symbols, unit, name, base):
    v = symbols.get(name) or unit["locals"].get(name)
    return v is None or int(v, 16) == base


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--base", help="reject loss of any match registered at this Git revision")
    p.add_argument("--write", action="store_true")
    args = p.parse_args()
    index, symbols, units = project.load_index(), project.load("symbols.json"), project.load("units.json")
    errors, matched = check_files(), {}
    with concurrent.futures.ThreadPoolExecutor(4) as pool:
        for source, good, bad in pool.map(lambda i: check_unit(i, index, symbols), units.items()):
            errors += bad
            for a, size in good.items():
                if units[source]["category"] == "game" or a not in matched:
                    matched[a] = (size, units[source]["category"])
    if args.base:
        errors += coverage_guard.losses(coverage_guard.units_at(args.base), matched)
    stats = progress.summarise(index, matched)
    before = progress.latest()
    if before and stats["matched"]["functions"] < before["matched"]["functions"]:
        errors.append(f"matched functions fell from {before['matched']['functions']} to {stats['matched']['functions']}")
    print(f"{stats['matched']['functions']:,} of {stats['total']['functions']:,} functions, "
          f"{stats['matched']['bytes']:,} of {stats['total']['bytes']:,} bytes match")
    for e in errors:
        print("ERROR:", e)
    if errors:
        raise SystemExit(1)
    if args.write:
        progress.write(stats)


if __name__ == "__main__":
    main()
