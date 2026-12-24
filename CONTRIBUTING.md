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

   Choose the settings with `--profile`:

   | What you see | Profile |
   |---|---|
   | Starts on an address ending in 0 | `cpp`, or `cpp_noeh` for engine classes (`cGZ*`, `cRZ*`) |
   | Any other address, or `pop ecx` used to clean up after a call | `cpp_size`, or `cpp_size_noeh` for engine classes |
   | Web or sound class where even tiny functions start with `push ebp; mov ebp, esp` | `cpp_size_noeh_fp` |

   If the function uses `fs:[0]`, it handles exceptions, so it needs `cpp` or `cpp_size` whatever its class.
6. Run `python tools/check.py`, then open a pull request.

Stuck on a few bytes? See [docs/matching-notes.md](docs/matching-notes.md).

## Match several functions at once

List them in a manifest, for example `work/cTSFoo.json` (`work/` is ignored by git):

```json
[{"source": "src/TS/cTSFoo.cpp", "profile": "cpp", "functions": {"?Name@cTSFoo@@UAEXXZ": "a0123450"}}]
```

- `python tools/work.py test work/cTSFoo.json` compiles and compares them without changing the project.
- `python tools/work.py integrate work/cTSFoo.json` records the ones that match.

The `classes` and `packet` commands of `work.py` need tables extracted from the game that aren't in this repository, and there is no tool here to make them yet. You don't need them to contribute.

## How pull requests are merged

A pull request is merged automatically when all of these are true:

- GitHub's check passes.
- It only adds or changes files in `src/`, `include/`, `config/units.json` and `config/symbols.json`.
- It adds matches, loses none and doesn't change names that are already recorded.
- Every box in the pull request text is ticked.
- A review finds no sign of copied source, invented helpers or unrelated changes. An AI agent (Claude) does this for the maintainer.

Anything else waits for the maintainer, and that's fine: fixes to tools, docs or existing names are welcome too. Keep a pull request under 3,000 added lines, in plain ASCII. The review isn't constant, so it can take a day or more. If you are new here, GitHub also holds your first check until it's approved.

## Licence

By opening a pull request you dedicate your own contribution to the public domain under [CC0 1.0](LICENSE), and confirm that you are allowed to. CC0 gives no rights in the game itself; see the Legal section of the [README](README.md).

## Rules

- Never commit or post game files, machine code or disassembly.
- No leaked source or confidential material, and no code copied from projects whose licence doesn't allow it. Names, types and method order from public sources are fine; say where they came from.
- No inline assembly, raw bytes or tricks to steer the compiler: no `volatile`, `noexcept`, `goto`, pragmas or `noinline` added just to make bytes match.
- No invented functions. If a function only matches when the file has a helper that the game doesn't, it isn't matched yet. An empty constructor marked `// guess` is fine when it only makes the compiler emit a class's tables.
- Real functions that don't match yet may stay in the source with a `// Not matching yet` comment. Don't record them.
- Use the shared types in `include/` where they exist, and never copy the string class into a source file. Many existing files still declare their own interfaces; moving those into shared headers is welcome.
- Mark guessed names with `// guess`.
- `tools/`, `.github/`, the fingerprints, compiler settings and progress files are changed by maintainers. If `add` corrects a function boundary in `config/fingerprints.csv`, open an issue with the address.
