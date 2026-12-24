"""Read-only access to your own plain copy of the game executable."""
import bisect
import os
import struct

from coff import ABS32, REL32
from project import local

# Build of 2025-04-07 (Steam build 18015495). Checked before anything else runs.
TIMESTAMP = 0x67F41BFE
MAIN = (0xA0140F40, 0xA0D18A20)  # compiled C and C++; libraries, startup and EH code lie outside


def exe_path():
    p = os.environ.get("TS2_EXE") or local("exe")
    if not p:
        raise SystemExit('Set TS2_EXE, or write local.json: {"exe": "C:/path/to/plain/Sims2EP9.exe"}')
    return p


class Game:
    def __init__(self):
        d = self.data = open(exe_path(), "rb").read()
        pe = struct.unpack_from("<I", d, 0x3C)[0]
        nsec, stamp = struct.unpack_from("<HI", d, pe + 6)
        opt = struct.unpack_from("<H", d, pe + 20)[0]
        self.base = struct.unpack_from("<I", d, pe + 24 + 28)[0]
        self.stamp = stamp
        self.sections = [struct.unpack_from("<IIII", d, pe + 24 + opt + 40 * i + 8) for i in range(nsec)]
        if stamp != TIMESTAMP:
            raise SystemExit(f"Wrong game build (timestamp {stamp:#x}, expected {TIMESTAMP:#x}).")
        vs, va, _, raw = self.sections[0]
        self.text, self.text_va = d[raw:raw + vs], self.base + va
        if self.text.count(b"\xcc" * 4) < 1000:  # padding between functions is invisible when encrypted
            raise SystemExit("This executable's code is encrypted; a plain copy is needed.")
        rva, size = struct.unpack_from("<II", d, pe + 24 + 96 + 40)
        p = self._off(rva)
        end, rel = p + size, []
        while p < end:
            page, block = struct.unpack_from("<II", d, p)
            if not block:
                break
            for (w,) in struct.iter_unpack("<H", d[p + 8:p + block]):
                if w >> 12 == 3 and page < va + vs:
                    rel.append(self.base + page + (w & 0xFFF))
            p += block
        self.relocs = sorted(rel)

    def _off(self, rva):
        for vs, va, rs, rp in self.sections:
            if va <= rva < va + rs:
                return rva - va + rp
        raise ValueError(hex(rva))

    def read(self, start, end):
        return self.text[start - self.text_va:end - self.text_va]

    def data_at(self, va, size):
        """Bytes from any section, or b"" if the address isn't stored in the file."""
        try:
            o = self._off(va - self.base)
        except ValueError:
            return b""
        return self.data[o:o + size]

    def string_at(self, va):
        """The printable C string at an address, or None."""
        t = self.data_at(va, 400).split(b"\0")[0]
        return t.decode("ascii") if t and all(c in b"\t\r\n" or 32 <= c < 127 for c in t) else None

    def u32(self, va):
        return struct.unpack_from("<I", self.text, va - self.text_va)[0]

    def extent(self, start, limit):
        """Bytes from start up to limit without the padding after the function."""
        return self.read(start, limit).rstrip(b"\xcc")

    def refs(self, start, code):
        import capstone
        end = start + len(code)
        r = self.relocs
        absolute = {x - start for x in r[bisect.bisect_left(r, start):bisect.bisect_left(r, end - 3)]}
        out = [(o, ABS32, struct.unpack_from("<I", code, o)[0]) for o in absolute]
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        pos = 0
        while pos < len(code):
            stop = False
            last = pos
            for a, n, m, ops in md.disasm_lite(code[pos:], start + pos):
                o = a - start
                if o in absolute:  # a jump table: only data follows
                    stop = True
                    break
                last = o + n
                b = code[o]
                near = n == 5 and b in (0xE8, 0xE9) or n == 6 and b == 0x0F and code[o + 1] & 0xF0 == 0x80
                if near:
                    f = o + n - 4
                    t = (a + n + struct.unpack_from("<i", code, f)[0]) & 0xFFFFFFFF
                    if b == 0xE8 or not start <= t < end:
                        out.append((f, REL32, t))
            if stop or last >= len(code):
                break
            pos = last + 1 if last == pos else last
            if last in absolute:
                break
        return out
