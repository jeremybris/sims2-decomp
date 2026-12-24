# Contributing

A function counts only when it compiles to exactly the same bytes as the game and refers to the same addresses.

## Set up

1. `python -m pip install -r requirements.txt`
2. `python tools/get_compiler.py`
3. Create `local.json` (ignored by git): `{"exe": "C:/path/to/your/plain/Sims2EP9.exe"}`

If the compiler reports that a path is too long, add `"toolchain": "C:/ts2-toolchain"` to `local.json` and fetch it again.

## Match a function

1. Find one: `python tools/ts2.py next --max 128`
2. Open a "Claim a function" issue so two people don't do the same work.
3. Read it: `python tools/ts2.py show a0123450`
4. Write it in `src/`, then compare: `python tools/ts2.py try src/file.cpp FunctionName a0123450`
5. Record it, using the compiler's decorated name that `try` prints: `python tools/ts2.py add src/file.cpp "?Name@@YAXXZ=a0123450"`

   Choose the settings with `--profile`. A function that starts on an address ending in 0 usually needs `cpp`. Any other address, or `pop ecx` used to clean up after a call, means `cpp_size`.
6. Run `python tools/check.py`, then open a pull request.

## Rules

- Never commit or post game files, machine code or disassembly.
- No leaked source or confidential material, and no code copied from projects whose licence doesn't allow it. Names from public symbol lists are fine; say where they came from.
- No inline assembly, raw bytes or tricks to steer the compiler.
- Put shared types in `include/`; don't redefine them per file.
- Mark guessed names with `// guess`.
- `tools/`, `.github/`, the fingerprints, compiler settings and progress files are changed by maintainers. If `add` corrects a function boundary in `config/fingerprints.csv`, open an issue with the address.
