# The Sims 2 decompilation

A matching decompilation of The Sims 2 Legacy Collection for Windows. The goal is C++ source that compiles to the same machine code as the game, function by function.

## Start here

- **New to decompilation?** Follow [your first function](docs/first-match.md). You can rebuild and verify existing matches without the game.
- **Have an AI coding agent?** Give it this prompt in a Windows workspace with GitHub CLI signed in and your own supported executable configured privately via `TS2_EXE` or `local.json`.

> Contribute matched functions to https://github.com/mutterbutter123/sims2-decomp on your own, from claim to merge. Read AGENTS.md and CONTRIBUTING.md on upstream main first and follow them. You have my permission, for this whole session, to open and close public claim issues, push branches to my fork, open ready-for-review pull requests and update them until they merge, all without asking me again. I confirm that what you write for me is my own contribution, not copied from leaked source or another project, that I am allowed to contribute it, and that I dedicate it under CC0 1.0; tick those boxes for me as long as your work keeps to that. Start with one function, then continue with small batches. Never share game files, machine code or disassembly.

Remove any permission you don't want to give; the agent then stops and asks at that step.

[See current claims](https://github.com/mutterbutter123/sims2-decomp/issues?q=is%3Aissue+is%3Aopen+label%3Aclaim) or read [how reservations work](CONTRIBUTING.md#reservations).
For documentation fixes, skip the claim and game setup.

## Progress

<!-- progress -->
| | Matched | Total | Progress |
|---|---:|---:|---:|
| Code (bytes) | 1,178,242 | 12,186,414 | **9.67%** |
| Functions | 14,172 | 63,993 | 22.15% |

Functions matched from contributor source: 13,769. Public library source: 403 functions.
<!-- /progress -->

The [progress page](https://mutterbutter123.github.io/sims2-decomp/) updates after a successful build on `main`. If these totals change, a checked pull request synchronizes the table and progress history. That update can take a few minutes or wait until the maintainer's reviewer is online.

[Repository health](https://mutterbutter123.github.io/sims2-decomp/health.html)
shows byte coverage by function size, CI results, reservations and review delays at publication.
[Hourly reports](https://github.com/mutterbutter123/sims2-decomp/actions/workflows/health.yml)
refresh queue information between builds. [Measure a local session](docs/health.md).

## Status

Early, but the compiler and its settings are confirmed on real gameplay, interface, engine, sound and web code. All of it uses Microsoft C++ 14.40 with `/GS-`, SSE2 and C++14 sized deletes. Other settings differ per source file:

| Profile | Main options | Where |
|---|---|---|
| `cpp` | `/O2 /EHsc` | Much of the gameplay code, including the SimAntics scripting engine |
| `cpp_size` | `/O1 /Oi /EHsc` | Much of the game's interface code, some gameplay |
| `cpp_noeh` | `/O2`, no exceptions | Speed-optimised engine classes (`cGZ*`, `cRZ*`) |
| `cpp_size_noeh` | `/O1 /Oi`, no exceptions | Most other engine classes, including the window controls |
| `cpp_size_noeh_fp` | `/O1 /Oy-`, no exceptions | Web, HTML and some sound classes, which keep frame pointers |
| `c` | `/O2` | Lua 5.0, built from its public source |

Known limits:

- Many names, member layouts and types are guesses, marked `// guess`. Placeholder names such as `Method107` mean the real name isn't known.
- Most files still declare the interfaces they need themselves instead of sharing headers.
- A small number of recorded matches still rely on a helper function that isn't in the game (marked "stands in for") or on a source trick this project doesn't accept. `config/rule_exceptions.json` lists where. They are being replaced, and GitHub's check refuses new ones.

## How this was written

Most of the code so far was written by AI agents (Anthropic's Claude models), run by the maintainer. Every counted function is compiled and compared with the game's code by the tools here, whoever wrote it. That check proves the machine code is the same. It doesn't prove that names, comments or types are what the original authors used.

## Target

- `EP9/TSBin/Sims2EP9.exe`, built 7 April 2025 (Steam build 18015495).
- One program contains every expansion and stuff pack; the pack folders only hold data.
- In scope: the compiled C and C++ code. DirectX, OpenSSL and zlib, startup code and exception-cleanup code are left out.

## What you need

1. Your own copy of the game. Writing new matches needs a plain (unencrypted) copy of its executable; the file as Steam installs it is encrypted, so the tools can't read it. **This project does not supply a plain copy, and does not provide or accept tools or instructions for bypassing copy protection.** Please don't ask for or post them in issues or pull requests. Whether you may make one yourself depends on the law where you live and the game's licence. Keep yours private. You don't need the game to check existing matches or improve the docs.
2. Windows, Python 3.10 or newer, and the Windows 10 or 11 SDK.
3. The compiler: `python tools/get_compiler.py` fetches the pinned version from Microsoft. Microsoft's licence terms apply to it.

You do not need the game to run `python tools/check.py`, which is the same check GitHub runs.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). AI agents are welcome and should read [AGENTS.md](AGENTS.md).
[Matching notes](docs/matching-notes.md) and the [knowledge base](docs/knowledge.md) collect
techniques, recorded examples and open questions. Experienced contributors can
[plan related matches and reserve a batch](CONTRIBUTING.md#plan-and-reserve-a-batch).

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
| `docs/` | Progress page and matching notes |

## Credits

This project was inspired by the [Fallout: New Vegas decompilation](https://github.com/momusdigital/fnv_decomp).

- Function boundaries started from the list published by [pc_decomp_ts2](https://github.com/phys-winner/pc_decomp_ts2) and are corrected as functions match.
- [sims2_mac_decomp](https://github.com/ChrisNonyminus/sims2_mac_decomp) publishes original names from the Mac version, useful for naming.
- [gzcom-dll](https://github.com/nsgomez/gzcom-dll) (LGPL-2.1) documents SimCity 4's interfaces, which share an engine with this game. Many engine method names, parameter types and the order of methods come from it.
- [Las Marionetas](https://github.com/OmniBlade/LasMarionetas) (GPL-2.0), a Sims 2 reimplementation, was used as a reference for names and types.
- Only facts such as names, types and method order were taken from the projects above, not their code or comments.
- Lua 5.0 is copyright Tecgraf, PUC-Rio; see `third_party/lua-5.0/COPYRIGHT`.

## Legal

This is an unofficial fan project for research and preservation. It is not affiliated with or endorsed by Electronic Arts or Maxis; The Sims is their trademark. The repository contains no game files, assets or executables.

### Licence: CC0 1.0

The contributors dedicate their own work in this repository to the public domain under [CC0 1.0 Universal](LICENSE): the tools, documentation, build settings, names and comments, and the reconstructed source as they wrote it.

CC0 covers only what the contributors had the right to give. It grants no rights in The Sims 2, its code, data or assets, in the libraries built into the game, or in any trademark. Those stay with their owners.

Files in `third_party/` are not under CC0. Lua keeps its own licence, see `third_party/lua-5.0/COPYRIGHT`.

### Rights holders

If you own rights in something here and have a concern, please open an issue and it will be looked at promptly.
