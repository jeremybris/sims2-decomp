"""Rank available functions from checked-in fingerprints, symbols and units."""
from collections import defaultdict
from dataclasses import dataclass
import hashlib
from pathlib import PurePosixPath
import re

import project


TIERS = ("easy", "medium", "hard")
EMPTY_REFS = hashlib.sha256(b"").hexdigest()[:24]
BATCH_LIMIT = 20  # At most 20 reservations can fit in one contribution.

# An ordinary x86 MSVC function name or a constructor, destructor or operator.
# Collect simple scopes only. Template encodings and compiler helpers need more
# context than these names provide, and data symbols have a numeric type code.
IDENTIFIER = r"[A-Za-z_][A-Za-z_0-9]*"
FUNCTION = re.compile(
    rf"\?(?:{IDENTIFIER}(?P<scope>(?:@{IDENTIFIER})*)|"
    rf"\?[0-9A-Z](?P<special>{IDENTIFIER}(?:@{IDENTIFIER})*))@@(?P<kind>[A-Z])"
)


@dataclass(frozen=True)
class Target:
    address: str
    size: int
    name: str
    class_name: str
    tier: str
    reason: str


def function_scope(name):
    match = FUNCTION.match(name)
    if match is None or project.library_name(name):
        return None
    scope = match["special"] or match["scope"].lstrip("@")
    # Y and Z encode non-member functions, including namespace functions.
    if not scope or match["kind"] in ("Y", "Z"):
        return ""
    return "::".join(reversed(scope.split("@")))


def rank(free, class_name=None, tier=None):
    """Group the supplied unreserved addresses by class, then rank each group."""
    if tier is not None and tier not in TIERS:
        raise ValueError(f"Unknown target tier: {tier}")
    index = {f"{address:08x}": row for address, row in project.load_index().items()}
    units = project.load("units.json")
    symbols = set(project.load("symbols.json").items())
    done = set()
    existing = {PurePosixPath(path).stem for path in units}
    for unit in units.values():
        done.update(unit["functions"].values())
        symbols.update(unit["functions"].items())
        existing.update(scope for name in unit["functions"] if (scope := function_scope(name)))

    known = defaultdict(set)
    aliases = defaultdict(list)
    for name, address in symbols:
        scope = function_scope(name)
        if scope is None or address not in index:
            continue
        known[scope].add(address)
        if address in free and address not in done and (class_name is None or scope == class_name):
            aliases[address].append((scope, name))

    matched = {scope: len(addresses & done) for scope, addresses in known.items()}
    coverage = {scope: matched[scope] / len(addresses) for scope, addresses in known.items()}

    buckets = defaultdict(list)
    for address, names in aliases.items():
        size, _, refs = index[address]
        if size < 16:
            continue
        band = "easy" if size <= 64 else "medium" if size <= 256 else "hard"
        if tier is not None and band != tier:
            continue

        # A shared address can have several named aliases. Prefer one in an
        # existing class with more context and list the address only once.
        scope, name = min(names, key=lambda pair: (
            not pair[0], pair[0] not in existing, -coverage[pair[0]], pair,
        ))
        has_refs = refs != EMPTY_REFS
        reason = f"{size} candidate bytes"
        if not has_refs:
            reason += ", no address refs"
        if scope in existing:
            reason += f", {matched[scope]}/{len(known[scope])} named methods matched"
        buckets[scope].append((has_refs, Target(address, size, name, scope, band, reason)))

    for bucket in buckets.values():
        # Prioritize simpler tiers and functions with fewer address constraints,
        # then use fingerprint size to break ties in favor of potential coverage.
        bucket.sort(key=lambda entry: (TIERS.index(entry[1].tier), entry[0],
                                       -entry[1].size, entry[1].address))

    def group_key(scope):
        batch_bytes = sum(target.size for _, target in buckets[scope][:BATCH_LIMIT])
        # Give batches with more matched neighbors a bounded advantage while
        # still favoring classes that can contribute substantially more bytes.
        score = batch_bytes * (1 + coverage[scope])
        return (not scope, scope not in existing, -score, -batch_bytes, scope)

    return [target for scope in sorted(buckets, key=group_key) for _, target in buckets[scope]]
