# The Sims 2 decompilation

A matching decompilation of The Sims 2 Legacy Collection for Windows. The goal is C++ source that compiles to the same machine code as the game, function by function.

## Progress

<!-- progress -->
| | Matched | Total | Progress |
|---|---:|---:|---:|
| Code (bytes) | 241,856 | 12,185,624 | **1.98%** |
| Functions | 2,471 | 63,891 | 3.87% |

Sims 2 code written by contributors: 2,071 functions. Public library source: 400 functions.
<!-- /progress -->

These numbers update after every change to `main`. The full page is [docs/index.html](docs/index.html).

## Status

Early, but the compiler and its main settings are confirmed on real game code. The game mixes two styles, chosen per source file:

| Profile | Main option | Where |
|---|---|---|
| `cpp` | `/O2` (speed) | Much of the core game and graphics code |
| `cpp_size` | `/O1 /Oi` (size) | Most interface code, plus parts of audio and gameplay |

Both use Microsoft C++ 14.40 with `/GS- /EHsc`, SSE2 and C++14 sized deletes. Lua 5.0 is built from public source with the `c` profile.

## Target

- `EP9/TSBin/Sims2EP9.exe`, built 7 April 2025 (Steam build 18015495).
- One program contains every expansion and stuff pack; the pack folders only hold data.
- In scope: the compiled C and C++ code. DirectX, OpenSSL and zlib, startup code and exception-cleanup code are left out.

## What you need

1. Your own copy of the game. Matching reads a plain copy of its executable. **This project does not supply one, and does not provide or accept tools or instructions for bypassing copy protection.** Keep yours private.
2. Windows, Python 3.10 or newer, and the Windows 10 or 11 SDK.
3. The compiler: `python tools/get_compiler.py` fetches the pinned version from Microsoft. Microsoft's licence terms apply to it.

You do not need the game to run `python tools/check.py`, which is the same check GitHub runs.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). AI agents are welcome and should read [AGENTS.md](AGENTS.md).

## How matches are checked

`config/fingerprints.csv` holds a hash of each function's code and a hash of the addresses it refers to, never the code itself. GitHub compiles every source file and compares the hashes. Progress can only move when they agree.

## Layout

| Path | Contents |
|---|---|
| `src/`, `include/` | Decompiled game code |
| `third_party/` | Public library source, under its own licence |
| `config/units.json` | Each source file, its settings and the functions it matches |
| `config/symbols.json` | Known names and their addresses |
| `config/fingerprints.csv` | The function list and hashes |
| `tools/` | Commands and checks |

## Credits

- Function boundaries started from the list published by [pc_decomp_ts2](https://github.com/phys-winner/pc_decomp_ts2) and are corrected as functions match.
- [sims2_mac_decomp](https://github.com/ChrisNonyminus/sims2_mac_decomp) publishes original names from the Mac version, useful for naming.
- Lua 5.0 is copyright Tecgraf, PUC-Rio; see `third_party/lua-5.0/COPYRIGHT`.

## Legal

This is an unofficial fan project for research and preservation. It is not affiliated with or endorsed by Electronic Arts or Maxis; The Sims is their trademark. The repository contains no game files, assets or executables.
