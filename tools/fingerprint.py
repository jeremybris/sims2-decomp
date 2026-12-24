"""Function fingerprints: hashes that prove a match without containing game code.

code hash: the function's bytes with every address field zeroed.
refs hash: where each address field is, what kind it is and which address it reaches.
"""
import hashlib
import struct

from coff import ABS32, REL32


def _h(b):
    return hashlib.sha256(b).hexdigest()[:24]


def digest(code, refs):
    """refs: iterable of (offset, kind, target address)."""
    masked, blob = bytearray(code), b""
    for off, kind, target in sorted(refs):
        masked[off:off + 4] = b"\0\0\0\0"
        blob += struct.pack("<IBI", off, kind, target & 0xFFFFFFFF)
    return _h(bytes(masked)), _h(blob)


def from_object(func, base, lookup):
    """Fingerprint a compiled function as if linked at `base`. Returns (hashes, missing names)."""
    refs, missing = [], []
    for r in func.refs:
        target = base + r.fixed if r.fixed is not None else lookup(r)
        if target is None:
            missing.append(r.key)
            continue
        refs.append((r.offset, r.kind, target + r.addend))
    return (None if missing else digest(func.code, refs)), missing
