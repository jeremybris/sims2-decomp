"""Fetch the pinned compiler from Microsoft into toolchain/ (nothing is installed).

Using it is subject to Microsoft's Visual Studio Build Tools licence terms.
"""
import hashlib
import io
import urllib.parse
import urllib.request
import zipfile

from project import TOOLCHAIN, load


def main():
    root = TOOLCHAIN.resolve()
    for p in load("toolchain.json")["packages"]:
        if not p["url"].startswith("https://download.visualstudio.microsoft.com/"):
            raise SystemExit("Refusing a package that is not hosted by Microsoft")
        mark = root / (p["sha256"] + ".ok")
        if mark.exists():
            continue
        print("fetching", p["id"])
        data = urllib.request.urlopen(p["url"], timeout=120).read()
        if hashlib.sha256(data).hexdigest() != p["sha256"]:
            raise SystemExit("Hash mismatch: " + p["id"])
        with zipfile.ZipFile(io.BytesIO(data)) as z:
            for n in z.namelist():
                if n.startswith("Contents/") and not n.endswith("/"):
                    t = (root / urllib.parse.unquote(n[9:])).resolve()
                    if root not in t.parents:
                        raise SystemExit("Unsafe path in package")
                    t.parent.mkdir(parents=True, exist_ok=True)
                    t.write_bytes(z.read(n))
        mark.touch()
    print("compiler ready")


if __name__ == "__main__":
    main()
