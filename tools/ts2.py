"""Contributor commands. next works offline and ignores reservations. Use claim.py to reserve work.

  show ADDRESS                 disassemble one function
  next [--min N] [--max N]     list unmatched functions by size (offline)
  try SOURCE NAME ADDRESS      compile and compare one function
  add SOURCE [NAME=ADDRESS..]  record every function in SOURCE that matches
  index FUNCTIONS.json         rebuild config/fingerprints.csv (maintainers)
"""
import argparse
import bisect
import json

import project
from coff import functions
from fingerprint import digest, from_object
from game import MAIN, Game


def fingerprint_game(game, start, limit):
    code = game.extent(start, limit)
    return (len(code),) + digest(code, game.refs(start, code)) if code else None


def next_start(starts, a):
    i = bisect.bisect_right(starts, a)
    return starts[i] if i < len(starts) else MAIN[1]


def cmd_index(args):
    game = Game()
    listed = sorted({f["address"] for f in json.load(open(args.file))["functions"]})
    starts = [a for a in listed if MAIN[0] <= a < MAIN[1]]
    index = {}
    for i, a in enumerate(starts):
        fp = fingerprint_game(game, a, starts[i + 1] if i + 1 < len(starts) else MAIN[1])
        if fp:
            index[a] = fp
    project.save_index(index)
    print(len(index), "functions,", sum(v[0] for v in index.values()), "bytes")


def cmd_show(args):
    import capstone
    game, index = Game(), project.load_index()
    a = int(args.address, 16)
    names = {v: k for k, v in project.load("symbols.json").items()}
    code = game.read(a, a + index[a][0])
    for i in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32).disasm(code, a):
        note = next((names[int(t, 16)] for t in i.op_str.replace("[", " ").replace("]", " ").split()
                     if t.startswith("0xa0") and int(t, 16) in names), "")
        print(f"{i.address:08x}  {i.mnemonic:8}{i.op_str}" + (f"    ; {note}" if note else ""))


def cmd_next(args):
    done = {int(a, 16) for u in project.load("units.json").values() for a in u["functions"].values()}
    rows = [(v[0], a) for a, v in project.load_index().items() if a not in done and args.min <= v[0] <= args.max]
    for size, a in sorted(rows)[:args.count]:
        print(f"{a:08x}  {size} bytes")
    print(len(rows), "unmatched functions in this range (claims not checked)")


def compare(game, func, base):
    """Offsets where a compiled function differs from the game, ignoring address fields."""
    want = game.read(base, base + len(func.code))
    skip = {r.offset + i for r in func.refs for i in range(4)}
    return [i for i in range(len(func.code)) if i not in skip and (i >= len(want) or func.code[i] != want[i])]


def find_unit(source):
    units = project.load("units.json")
    return units, units.setdefault(source, {"profile": "c" if source.endswith(".c") else "cpp",
                                            "category": "game", "functions": {}, "locals": {}})


def cmd_try(args):
    game = Game()
    _, unit = find_unit(args.source)
    if args.profile:
        unit["profile"] = args.profile
    base = int(args.address, 16)
    for f in functions(project.compile_unit(args.source, unit)):
        if args.name in f.name:
            bad, size = compare(game, f, base), project.load_index()[base][0]
            print(f"{f.name}: {len(f.code)} bytes, game {size}: "
                  + ("MATCH" if not bad and size == len(f.code) else f"{len(bad)} bytes differ, first at {bad[:8]}"))


def cmd_add(args):
    game, index, symbols = Game(), project.load_index(), project.load("symbols.json")
    units, unit = find_unit(args.source)
    if args.profile:
        unit["profile"] = args.profile
    if args.include:
        unit["include"] = args.include
    if args.category:
        unit["category"] = args.category
    funcs = {f.name: f for f in functions(project.compile_unit(args.source, unit)) if f.code and not f.problem}
    given = {k: int(v, 16) for k, v in (x.rsplit("=", 1) for x in args.names)}
    locals_, placed, refused = {}, {}, {}
    copies = {k: int(v, 16) for k, v in unit.get("copies", {}).items()}
    recorded = lambda k: copies[k] if k in copies else int(symbols[k], 16) if k in symbols else None
    old = {k: int(v, 16) for k, v in unit["functions"].items()}
    queue = [(k, v) for k, v in {**old, **given}.items()]
    if args.locate:
        for f in funcs.values():
            at = locate(game, f)
            if at:
                queue.append((f.name, at))
    while queue:
        name, base = queue.pop()
        f = funcs.get(name)
        if not f or name in placed or name in refused or not MAIN[0] <= base < MAIN[1]:
            continue
        if compare(game, f, base):
            refused[name] = "bytes differ"
            continue
        new, clash = {}, None
        for r in f.refs:
            v = game.u32(base + r.offset)
            if r.kind == 0x14:
                v = (base + r.offset + 4 + v) & 0xFFFFFFFF
            target = (v - r.addend) & 0xFFFFFFFF
            if r.fixed is not None:
                clash = clash or (None if target == base + r.fixed else "internal jump")
                continue
            known = new.get((r.local, r.key)) or (locals_.get(r.key) if r.local else recorded(r.key))
            if known not in (None, target) and not r.local and r.key not in copies \
                    and is_copy(game, funcs, r.key, target):
                copies[r.key] = target
            elif known not in (None, target):
                clash = f"{r.key} would be both {known:08x} and {target:08x}"
            new[(r.local, r.key)] = target
        if name in symbols and int(symbols[name], 16) != base and name not in copies and is_copy(game, funcs, name, base):
            copies[name] = base
        known = base if recorded(name) is None else recorded(name)
        if clash or (name not in old and known != base):
            refused[name] = clash or "name already used at another address"
            continue
        placed[name] = base
        for (local, key), t in new.items():
            if local:
                locals_[key] = t
            elif key not in copies:
                symbols[key] = f"{t:08x}"
            queue.append((key, t))
        fix_extent(game, index, base, len(f.code))
    ok = {}
    for name, base in placed.items():
        got, missing = from_object(funcs[name], base, lambda r: locals_.get(r.key) if r.local
                                   else recorded(r.key))
        if got == index[base][1:] and len(funcs[name].code) == index[base][0]:
            ok[name] = f"{base:08x}"
        else:
            refused[name] = "fingerprint differs"
    # A second copy counts only if it was recorded itself, so drop whatever relies on a refused one.
    while bad := {n for n in ok for r in funcs[n].refs if r.key in copies and r.key not in ok and not r.local}:
        for n in bad:
            refused[n] = "uses a second copy that doesn't match: " + next(
                r.key for r in funcs[n].refs if r.key in copies and r.key not in ok)
            del ok[n]
    unit["functions"], unit["locals"] = ok, {k: f"{v:08x}" for k, v in locals_.items()}
    unit.pop("copies", None)
    if any(k in ok for k in copies):
        unit["copies"] = {k: f"{v:08x}" for k, v in copies.items() if k in ok}
    if ok:
        units[args.source] = unit
        project.save("units.json", units)
        project.save("symbols.json", symbols)
        project.save_index(index)
    print(f"{args.source}: {len(ok)} matched, {len(funcs) - len(ok)} not")
    for k, why in refused.items():
        print("  ", k, "-", why)
    gone = set(old) - set(ok)
    if gone:
        raise SystemExit(f"Lost earlier matches: {sorted(gone)}")


def is_copy(game, funcs, name, base):
    """The game has some standard library functions twice, once for the engine and once for the
    game code. Accept a second address only if this file's own copy of the function matches there."""
    return project.library_name(name) and name in funcs and MAIN[0] <= base < MAIN[1] and not compare(game, funcs[name], base)


def fix_extent(game, index, base, size):
    """Correct the function list where a proven match shows a wrong boundary."""
    if index.get(base, (0,))[0] == size:
        return
    for a in [a for a in index if base < a < base + size]:
        del index[a]
    starts = sorted(index)
    limit = next_start(starts, base)
    if len(game.extent(base, limit)) > size:  # another function follows that the list missed
        n = base + size
        while game.read(n, n + 1) == b"\xcc":
            n += 1
        fp = fingerprint_game(game, n, limit)
        if fp:
            index[n] = fp
        limit = n
    index[base] = fingerprint_game(game, base, limit)


def locate(game, f):
    """Address of the only place in the game with these bytes, or None."""
    holes = sorted(r.offset for r in f.refs)
    best, pos = (0, 0), 0
    for h in holes + [len(f.code)]:
        best, pos = max(best, (h - pos, pos)), h + 4
    if len(f.code) - 4 * len(holes) < 24:
        return None
    needle = f.code[best[1]:best[1] + best[0]]
    lo, hi, hits = MAIN[0] - game.text_va, MAIN[1] - game.text_va, []
    k = game.text.find(needle, lo, hi)
    while k >= 0 and len(hits) < 2:
        a = k - best[1] + game.text_va
        if not compare(game, f, a):
            hits.append(a)
        k = game.text.find(needle, k + 1, hi)
    return hits[0] if len(hits) == 1 else None


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(required=True)
    c = s.add_parser("index"); c.add_argument("file"); c.set_defaults(run=cmd_index)
    c = s.add_parser("show"); c.add_argument("address"); c.set_defaults(run=cmd_show)
    c = s.add_parser("next"); c.set_defaults(run=cmd_next)
    c.add_argument("--min", type=int, default=16); c.add_argument("--max", type=int, default=256)
    c.add_argument("--count", type=int, default=20)
    c = s.add_parser("try"); c.set_defaults(run=cmd_try)
    c.add_argument("source"); c.add_argument("name"); c.add_argument("address"); c.add_argument("--profile")
    c = s.add_parser("add"); c.set_defaults(run=cmd_add)
    c.add_argument("source"); c.add_argument("names", nargs="*"); c.add_argument("--profile")
    c.add_argument("--include", action="append"); c.add_argument("--category", choices=["game", "library"])
    c.add_argument("--locate", action="store_true", help="also search for functions with unique bytes")
    a = p.parse_args()
    a.run(a)


if __name__ == "__main__":
    main()
