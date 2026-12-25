"""Batch work for several people or agents at once. Needs your own plain copy of the game.

  packet CLASS [--max BYTES] [--limit N]   write work/CLASS.md: open functions of one class
  classes [--count N]                      list classes with the most small open functions
  test MANIFEST                            compile and compare; changes no project file
  integrate MANIFEST..                     record what matches (one person at a time)

Class tables come from work/vtables.json: {address: [type name, offset, [functions]]}.
A manifest is [{"source": path, "profile": name, "functions": {decorated name: address}}].
"""
import argparse
import collections
import itertools
import json
import re
import struct
import types

import capstone

import project
import ts2
from coff import functions, literals
from game import Game

WORK = project.ROOT / "work"
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def owners():
    """Map each virtual function to the class that most likely defines it: of all classes that
    have it in a table, the one the others derive from."""
    game, tables = Game(), json.loads((WORK / "vtables.json").read_text())
    seen, lineage = collections.defaultdict(list), {}
    for raw, off, fs in tables.values():
        for slot, f in enumerate(fs):
            seen[f].append((len(fs), raw[4:].rstrip("@"), slot, off))
    hierarchies = {raw[4:].rstrip("@"): va for va, (raw, _, _) in tables.items()}

    def ancestors(cls):
        if cls not in lineage:
            lineage[cls] = {re.sub(r" (at|\().*", "", b).strip() for b in bases(game, cls, hierarchies)}
        return lineage[cls]

    out = {}
    for f, uses in seen.items():
        if len({u[2] for u in uses}) == 1:  # one slot everywhere, so not a merged duplicate
            names = {u[1] for u in uses}
            if len(names) > 1:
                rank = {n: sum(n in ancestors(m) for m in names if m != n) for n in names}
                best = max(rank.values())
                uses = [u for u in uses if rank[u[1]] == best]
            _, name, slot, off = min(uses)
            out[f] = (name, slot, off)
    return out


def open_functions():
    done = {int(a, 16) for u in project.load("units.json").values() for a in u["functions"].values()}
    index = project.load_index()
    by = collections.defaultdict(list)
    for f, (name, slot, off) in owners().items():
        if f in index and f not in done:
            by[name].append((off, slot, f, index[f][0]))
    return by


def describe(game, va, names, operand):
    """Known name, string or float constant at an address."""
    if va in names:
        return names[va]
    if game.text_va <= va < game.text_va + len(game.text):
        return None
    text = game.string_at(va)
    if text and len(text) > 1:
        return json.dumps(text)
    raw = game.data_at(va, 8)
    if "xmm" in operand and len(raw) == 8:
        return "double %r" % struct.unpack("<d", raw) if "qword" in operand else "float %.9g" % struct.unpack("<f", raw[:4])
    return None


def listing(game, a, size, names):
    code = game.read(a, a + size)
    refs = {a + o: t for o, _, t in game.refs(a, code)}
    for i in MD.disasm(code, a):
        note = next((describe(game, t, names, i.op_str) for p, t in refs.items() if i.address <= p < i.address + i.size), None)
        yield f"{i.address - a:3x}  {i.mnemonic} {i.op_str}" + (f"   ; {note}" if note else "")


def cmd_classes(args):
    by = open_functions()
    rows = sorted(((sum(1 for x in v if 16 < x[3] <= args.max), k) for k, v in by.items() if re.match(args.prefix + r"\w+$", k)), reverse=True)
    print("\n".join(f"{n:4} {k}" for n, k in rows[:args.count]))


def bases(game, cls, hierarchies=None):
    """Direct and indirect bases of a class, as recorded in the game's type information."""
    def u32(va):
        return struct.unpack("<I", game.data_at(va, 4))[0]

    def name(descriptor):
        return re.sub(r"^\.\?A[VU]|@@$", "", game.string_at(descriptor + 8) or "?")

    if hierarchies is None:
        hierarchies = {raw[4:].rstrip("@"): va for va, (raw, _, _) in json.loads((WORK / "vtables.json").read_text()).items()}
    for va in [hierarchies[cls]] if cls in hierarchies else []:
        hierarchy = u32(u32(int(va, 16) - 4) + 16)
        count, array = u32(hierarchy + 8), u32(hierarchy + 12)
        out, stack = [], []
        for k in range(count):
            b = u32(array + 4 * k)
            contained, offset, vbase = struct.unpack("<Iii", game.data_at(b + 4, 12))
            stack = [n - 1 for n in stack if n > 0]
            if k:
                out.append("  " * len(stack) + name(u32(b)) + (" (virtual)" if vbase >= 0 else f" at +{offset:#x}"))
            stack.append(contained)
        return out
    return []


def argument_bytes(signature):
    """Stack bytes a method with this signature removes when it returns."""
    params = signature[signature.index("(") + 1:signature.rindex(")")].strip()
    total = 0
    for p in re.split(r",(?![^<]*>)", params) if params not in ("", "void") else []:
        wide = re.search(r"\b(double|u?int64_t|long long)\b", p) and not re.search(r"[*&]", p)
        total += 8 if wide else 4
    return total


def returned_bytes(game, index, va):
    """N of the function's first `ret N`, or None if it has none (a jump to another function)."""
    if va in index:
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        for i in md.disasm(game.read(va, va + index[va][0]), va):
            if i.mnemonic == "ret":
                return int(i.op_str, 16) if i.op_str else 0
    return None


def align(want, have):
    """{table slot: method number}: line up two method orders by argument size, allowing for
    methods that were added or removed between the games."""
    n, m = len(want), len(have)
    same = lambda i, j: 0 if have[j] is None else (2 if want[i] == have[j] else -3)
    best = [[-2 * i if j == 0 else -j if i == 0 else 0 for j in range(m + 1)] for i in range(n + 1)]
    for i in range(1, n + 1):
        for j in range(1, m + 1):
            best[i][j] = max(best[i - 1][j - 1] + same(i - 1, j - 1), best[i - 1][j] - 2, best[i][j - 1] - 1)
    i, j, out = n, m, {}
    while i and j:
        if best[i][j] == best[i - 1][j - 1] + same(i - 1, j - 1):
            i, j = i - 1, j - 1
            out[j] = i
        elif best[i][j] == best[i][j - 1] - 1:
            j -= 1
        else:
            i -= 1
    return out


def known_methods(game, cls):
    """{(table offset, slot): signature} from work/sc4.json, if you have made one: published
    interface headers of an older game on the same engine. Evidence, not proof."""
    path = WORK / "sc4.json"
    if not path.exists():
        return {}
    known, out, index = json.loads(path.read_text()), {}, project.load_index()
    tables = {off: fs for raw, off, fs in json.loads((WORK / "vtables.json").read_text()).values()
              if raw[4:].rstrip("@") == cls}
    for line in bases(game, cls):
        m = re.match(r"\s*(\w+) at \+(0x[0-9a-f]+)", line)
        if not m or m[1] not in known or int(m[2], 16) not in tables:
            continue
        off, sigs = int(m[2], 16), known[m[1]]
        want, have = [argument_bytes(s) for s in sigs], [returned_bytes(game, index, f) for f in tables[off]]
        if len(have) < len(want) * 3 // 4:  # longer is fine: classes add methods of their own
            continue
        for slot, k in align(want, have).items():
            fits = "argument size fits" if have[slot] == want[k] else "ARGUMENT SIZE DIFFERS" if have[slot] is not None else "argument size unknown"
            moved = "" if slot == k else f", moved from slot {k}"
            out.setdefault((off, slot), f"{m[1]}: {sigs[k]}  [{fits}{moved}]")
    return out


def is_thunk(game, a, size):
    """A compiler-made stub that only adjusts `this` and jumps on."""
    code = game.read(a, a + size)
    return size <= 20 and code[:2] in (b"\x83\xe9", b"\x81\xe9", b"\x2b\x49")


def cmd_packet(args):
    game, by = Game(), open_functions()
    names = {int(v, 16): k for k, v in project.load("symbols.json").items()}
    rows = [r for r in sorted(by[args.cls]) if 5 < r[3] <= args.max and not is_thunk(game, r[2], r[3])][:args.limit]
    hints = known_methods(game, args.cls)
    mac = sorted({m for m in re.findall(r"_ZNK?%d%s(\d+\w+)" % (len(args.cls), args.cls), (WORK / "mac.sym").read_text(errors="replace"))})
    out = [f"# {args.cls}", "", "Method names in the Mac version (order unknown): " + (", ".join(mac) or "none"), "",
           "Base classes, in declaration order (from the game itself, not a guess; indented = base of the base):",
           "```", *bases(game, args.cls), "```", ""]
    for off, slot, a, size in rows:
        out += [f"## {a:08x}  {size} bytes, vtable at offset {off}, slot {slot}, profile "
                + ("cpp_size" if a % 16 else "cpp (or cpp_size)"), *([f"Likely name (SimCity 4 interface): {hints[off, slot]}"] if (off, slot) in hints else []),
                "```", *listing(game, a, size, names), "```", ""]
    WORK.mkdir(exist_ok=True)
    (WORK / f"{args.cls}.md").write_text("\n".join(out), encoding="utf8")
    print(f"work/{args.cls}.md: {len(rows)} functions, {sum(r[3] for r in rows)} bytes")


def conflicts(game, f, base, symbols, text, built):
    """Names that this function would put at a second address. Learns new names as it goes."""
    actual = {o: t for o, _, t in game.refs(base, game.read(base, base + len(f.code)))}
    out = []
    for r in f.refs:
        if r.local or r.fixed is not None or r.offset not in actual:
            continue
        target = actual[r.offset] - r.addend
        mine = text.get(r.key)
        if mine is not None and game.data_at(target, len(mine)) != mine:
            out.append(f"string {mine[:60]!r} is {game.data_at(target, 80).split(bytes(1))[0]!r} in the game")
            continue
        if symbols.setdefault(r.key, target) != target and ts2.is_copy(game, built, r.key, target):
            symbols[r.key] = target
            out += conflicts(game, built[r.key], target, symbols, text, built)  # the copy must be right too
        elif symbols[r.key] != target:
            out.append(f"uses {r.key} for {target:08x}, but that name is {symbols[r.key]:08x}")
    return out


def complete(f, a, size):
    """True if this code, which equals the start of a longer list entry, is a whole function:
    it ends in a return or jump, so nothing in it can continue into the rest of the entry."""
    if not f.code or len(f.code) >= size:
        return False
    last = list(MD.disasm(f.code, a))[-1:]
    return bool(last) and last[0].address + last[0].size == a + len(f.code) and last[0].mnemonic in ("ret", "jmp")


def cmd_test(args):
    game, index = Game(), project.load_index()
    recorded = {k: int(v, 16) for k, v in project.load("symbols.json").items()}
    good = total = 0
    for unit in json.load(open(args.manifest)):
        symbols = dict(recorded)
        try:
            obj = project.compile_unit(unit["source"], unit)
            built, text = {f.name: f for f in functions(obj)}, literals(obj)
        except RuntimeError as e:
            print(str(e)[:1500])
            total += len(unit["functions"])
            continue
        for name, at in unit["functions"].items():
            total += 1
            a, f = int(at, 16), built.get(name)
            if not f:
                print(f"MISSING {name}; compiled: {[n for n in built if name[:12] in n] or list(built)[:12]}")
                continue
            if a not in index:
                print(f"DIFFERS {name} at {at}: the function list has no entry here (part of another entry; bytes "
                      + ("differ" if ts2.compare(game, f, a) else "MATCH, report it as a helper to add") + ")")
                continue
            if not ts2.compare(game, f, a) and (len(f.code) == index[a][0] or complete(f, a, index[a][0])):
                if len(f.code) != index[a][0]:
                    print(f"NOTE {name}: the list entry joins it with the next function; integrate will split it")
                clash = conflicts(game, f, a, symbols, text, built)
                good += not clash
                for c in clash:
                    print(f"CONFLICT {name}: {c}")
                continue
            print(f"DIFFERS {name} at {at}: yours {len(f.code)} bytes, game {index[a][0]}   (yours | game)")
            mine = [f"{i.mnemonic} {i.op_str}" for i in MD.disasm(f.code, a)]
            want = [f"{i.mnemonic} {i.op_str}" for i in MD.disasm(game.read(a, a + index[a][0]), a)]
            for x, y in itertools.zip_longest(mine, want, fillvalue=""):
                print(f"  {x:44} {' ' if x == y else '|'} {y}")
    print(f"{good} of {total} match")


def cmd_integrate(args):
    for m in args.manifests:
        for u in json.load(open(m)):
            ts2.cmd_add(types.SimpleNamespace(source=u["source"], names=[f"{n}={a}" for n, a in u["functions"].items()],
                                              profile=u["profile"], include=None, category="game", locate=False))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(required=True)
    c = s.add_parser("classes"); c.set_defaults(run=cmd_classes); c.add_argument("--count", type=int, default=30)
    c.add_argument("--prefix", default="c"); c.add_argument("--max", type=int, default=200)
    c = s.add_parser("packet"); c.set_defaults(run=cmd_packet); c.add_argument("cls")
    c.add_argument("--max", type=int, default=200); c.add_argument("--limit", type=int, default=25)
    c = s.add_parser("test"); c.set_defaults(run=cmd_test); c.add_argument("manifest")
    c = s.add_parser("integrate"); c.set_defaults(run=cmd_integrate); c.add_argument("manifests", nargs="+")
    a = p.parse_args()
    a.run(a)


if __name__ == "__main__":
    main()
