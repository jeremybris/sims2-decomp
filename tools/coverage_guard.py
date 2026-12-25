"""Compare rebuilt addresses with a trusted revision, independent of net growth."""
import json
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def git(*args):
    return subprocess.check_output(["git", *args], cwd=ROOT)


def units_at(ref):
    oid = git("rev-parse", "--verify", "--end-of-options", ref + "^{commit}").decode().strip()
    if not re.fullmatch("[0-9a-f]{40}", oid):
        raise ValueError("Invalid baseline")
    return json.loads(git("show", oid + ":config/units.json"))


def addresses(units):
    return {int(a, 16) for u in units.values() for a in u["functions"].values()}


def losses(previous, verified):
    return [f"lost match {a:08x} ({src}, {name})"
            for src, u in previous.items() for name, at in u["functions"].items()
            if (a := int(at, 16)) not in verified]
