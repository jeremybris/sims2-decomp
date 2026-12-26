"""Minimal reader for 32-bit x86 COFF object files."""
import collections
import struct

ABS32, REL32 = 0x06, 0x14
SECREL = 0x0B  # offset of a thread-local variable: a plain number, not an address
Ref = collections.namedtuple("Ref", "offset kind key local fixed addend")
Func = collections.namedtuple("Func", "name code refs problem")


def functions(path):
    """Return every function in the object file.

    A Ref is one relocated field. `fixed` is an offset inside the function for
    references to itself (jump tables, recursion); otherwise `key` names a symbol,
    and `local` says whether that name only has meaning inside this file.
    """
    d = open(path, "rb").read()
    _, nsec, _, symoff, nsym, opt, _ = struct.unpack_from("<HHIIIHH", d, 0)
    strings = symoff + 18 * nsym

    def name_of(raw):
        if raw[:4] == b"\0" * 4:
            o = strings + struct.unpack("<I", raw[4:])[0]
            return d[o:d.index(b"\0", o)].decode("latin1")
        return raw.rstrip(b"\0").decode("latin1")

    syms, i = {}, 0
    while i < nsym:
        e = d[symoff + 18 * i:symoff + 18 * i + 18]
        value, sec, typ, cls, aux = struct.unpack_from("<IhHBB", e, 8)
        syms[i] = (name_of(e[:8]), value, sec, typ, cls)
        i += 1 + aux
    dup = collections.Counter(s[0] for s in syms.values() if s[4] != 2)

    out = []
    for k in range(nsec):
        o = 20 + opt + 40 * k
        raw = d[o:o + 8].rstrip(b"\0").decode("latin1")
        if raw not in (".text", ".text$mn"):
            continue
        size, ptr, relptr, _, nrel, _, _ = struct.unpack_from("<IIIIHHI", d, o + 16)
        here = [s for s in syms.values() if s[2] == k + 1 and s[3] == 0x20]
        # A catch block is compiled as a funclet inside its function's section.
        here = [s for s in here if not (s[1] > 0 and s[4] != 2 and s[0].startswith("__catch$"))]
        if len(here) != 1 or here[0][1] != 0:
            continue  # one function per section (/Gy) is required
        code, refs, problem = bytearray(d[ptr:ptr + size]), [], None
        for q in range(nrel):
            off, si, kind = struct.unpack_from("<IIH", d, relptr + 10 * q)
            name, value, sec, _, cls = syms[si]
            addend = struct.unpack_from("<i", code, off)[0]
            if kind not in (ABS32, REL32, SECREL):
                problem = f"relocation type {kind:#x} is not supported"
                continue
            if name == "__tls_array":  # defined by the linker as this constant
                sec, value = -1, 0x2C
            if sec == -1:  # absolute symbol such as __except_list: a plain constant
                struct.pack_into("<I", code, off, (value + addend) & 0xFFFFFFFF)
                continue
            fixed = value if sec == k + 1 else None
            local = cls != 2
            key = name if not local or dup[name] == 1 else f"{name}@{sec}+{value:x}"
            refs.append(Ref(off, kind, key, local, fixed, addend))
        code = bytes(code).rstrip(b"\xcc")
        out.append(Func(here[0][0], code, refs, problem))
    return out


def literals(path):
    """Map each string literal symbol in the object file to its bytes."""
    d = open(path, "rb").read()
    _, _, _, symoff, nsym, opt, _ = struct.unpack_from("<HHIIIHH", d, 0)
    strings, out, i = symoff + 18 * nsym, {}, 0
    while i < nsym:
        o = symoff + 18 * i
        value, sec, _, _, aux = struct.unpack_from("<IhHBB", d, o + 8)
        if d[o:o + 4] == b"\0" * 4 and sec > 0:
            n = strings + struct.unpack_from("<I", d, o + 4)[0]
            name = d[n:d.index(b"\0", n)].decode("latin1")
            if name.startswith("??_C@"):
                size, ptr = struct.unpack_from("<II", d, 20 + opt + 40 * (sec - 1) + 16)
                out[name] = d[ptr + value:ptr + size]
        i += 1 + aux
    return out
