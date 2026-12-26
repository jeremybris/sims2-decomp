# Contributing

A function counts only when it compiles to exactly the same bytes as the game and refers to the same addresses.

**First time here?** Follow the [Windows walkthrough](docs/first-match.md) from fork to pull request.
For agent-assisted work, use the [starter prompt](README.md#start-here) and [agent instructions](AGENTS.md).

## Reservations

One open issue reserves one function for up to seven days from creation.
Each person can hold up to 20 at a time. Use a fresh checkout of upstream main.
With a recent GitHub CLI signed in to github.com, run:

```powershell
python tools/claim.py list
python tools/claim.py start
```

The first command suggests short named functions. The second checks your local game, chooses one
and opens a **public upstream issue**. To request a particular address, use `start ADDRESS` instead.
Only work once CONFIRMED. Use `python tools/claim.py status NUMBER` to resume the same task.

Without the CLI, [open a claim](https://github.com/mutterbutter123/sims2-decomp/issues/new?template=claim.yml)
with the exact title `Claim: ADDRESS` using eight hex digits. Wait for the workflow to apply **claim**.
The workflow processes pending issues in issue-number order and preserves existing reservations.
**duplicate** or **invalid** overrides claim. A request beyond your 20 gets **limit** and **invalid**:
finish or release another one, then open a new request. Close rejected issues. Do not rename, reopen or relabel claims.
If no label arrives, wait or ask a maintainer to rerun Function claims. Never start on a pending request.

Close the issue to release early. Link a PR with `Closes #NUMBER`. If seven days pass, stop and check
for new work or an open PR before requesting again. An old label alone does not extend a reservation.
This coordinates contributors who follow the workflow. It cannot lock files in private clones.

## Set up

1. `python -m pip install -r requirements.txt`
2. `python tools/get_compiler.py`
3. Create `local.json` (ignored by git): `{"exe": "C:/path/to/your/plain/Sims2EP9.exe"}`

If the compiler reports that a path is too long, add `"toolchain": "C:/ts2-toolchain"` to `local.json` and fetch it again.

## Match a function

1. Pick a candidate with `python tools/claim.py list`. The offline `ts2.py next` command ignores reservations.
2. Reserve it as described above. Replace the example address and symbols below with yours.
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

Stuck on a few bytes? See the [matching notes](docs/matching-notes.md) and
[shared knowledge base](docs/knowledge.md) for recorded examples and open questions.

## Plan and reserve a batch

Start with one function. After your first claim-linked PR merges, use a fresh branch at
upstream main and preview a related group. These commands open no issues.

```powershell
python tools/preflight.py
python tools/claim.py list --tier medium
python tools/claim.py list --class cRZFile
python tools/claim.py batch --class cRZFile --tier medium --count 5 --dry-run
```

| Tier | Candidate bytes | Suggested group for experienced contributors |
|---|---:|---:|
| easy | 16-64 | 10-20 |
| medium | 65-256 | 5-10 |
| hard | 257+ | 1-5 |

Tiers estimate effort from size. The ranked list groups named candidates by class, favoring
existing units, potential bytes and coverage of known methods. Within each class and tier it
prefers functions without recorded address references, then larger candidates. Some symbols
cannot be classified. The existing `list` and `start ADDRESS` commands remain available.

Adjust the class and count to fit the available work and your remaining slots.
**Removing `--dry-run` opens public issues** using the live candidate list. Availability can
change since the preview. Each issue goes through normal upstream approval. The seven-day
term and 20 open claims per account apply across all workers, including pending requests.
The command stops before posting if it cannot fill the requested group from its snapshot.

Opening several issues is not atomic. Keep the printed `work/claims-*.txt` receipt. Each
`request ADDRESS` precedes a public request and its `NUMBER ADDRESS` line records the response.
After a timeout or interruption, compare the receipt with your upstream issues, including
requests without a recorded response. Never repeat a batch blindly. Check each number with
`python tools/claim.py status NUMBER`. Start only on a CONFIRMED issue for the intended address.
Use the single-address command for missing requests once you have ruled out duplicates.

## Match several functions at once

List them in a manifest, for example `work/cTSFoo.json` (`work/` is ignored by git):

```json
[{"source": "src/TS/cTSFoo.cpp", "profile": "cpp", "functions": {"?Name@cTSFoo@@UAEXXZ": "a0123450"}}]
```

- `python tools/work.py test work/cTSFoo.json` compiles and compares them without changing the project.
- `python tools/work.py integrate work/cTSFoo.json` records the ones that match.

The `classes` and `packet` commands of `work.py` need tables extracted from the game that aren't in this repository, and there is no tool here to make them yet. You don't need them to contribute.

## Required checks for everyone

Run preflight before each matching batch, after an interruption or rejection and before submitting.
It fetches the canonical repository into `refs/remotes/sims2-upstream/main`, even if
`origin` is a fork. It leaves the current branch and working files alone. Read the current
guides it lists. If behind, preserve edits, merge that upstream ref and review any changed
instructions before continuing.

```powershell
python tools/preflight.py --resume 123 124
python tools/preflight.py --submit 123 124
python tools/preflight.py --submit 123 124 --pushed origin
```

Replace the example numbers with all claims for this task. Resume allows unfinished edits.
Submit requires a clean, committed branch and checks claim ownership, expiry, issue history,
added addresses, lost matches and allowed paths. It runs source rules and a full rebuild,
then prints the claim links for the PR. After pushing, specify your fork remote with
`--pushed` to also check the remote branch of the same name. GitHub checks still apply.

Start each new PR on a fresh branch from current upstream main. A claim number makes a
useful unique branch name, for example `claim/1234`. Keep using that branch for fixes to the same PR.
After pushing, compare `git rev-parse HEAD` with the first column of
`git ls-remote --exit-code FORK refs/heads/BRANCH` using your fork remote and branch name.
If the push failed, the branch is missing or the commits differ, stop and check the destination.
Check the files on GitHub's comparison page before opening the PR. An old branch can still
show files after a squash merge. CI rejects a linked function claim if merging adds no matches.

For manual checks, fetch upstream main and run `python tools/check_rules.py` and
`python tools/check.py --base UPSTREAM_MAIN` using that fetched revision.
CI compares the rebuilt addresses to the base commit. A net increase cannot offset a missing
address. Keep old matches working when refactoring. A duplicate registration may move as long
as its address still matches. There is no PR label or maintainer exemption for a lost address.

For match PRs, maintainers and contributors must both complete the template and link active
claims. Each reserved new address must belong to the author and be linked. Separately generated
progress and tooling changes without new matches need no function reservations.

The owner's AI agents also match large rounds in `claude/round-*` branches of this repository.
Those need no reservations, but CI rejects a round that includes a function anyone has reserved.
Every other check, the checklist and the size limits apply to rounds too.

Any PR adding at least 3,000 lines, changing more than 30 files or reaching 120,000 diff bytes
must be split or approved by a different human collaborator, member or owner on the current
head commit. After approval, rerun the failed check. A new commit needs fresh approval.
Large PRs remain manual merges. Protected project files still require maintainer handling.

## How pull requests are merged

A pull request that meets these rules is reviewed and merged automatically, with nobody stepping in. That works the same for people and AI agents.

1. Open a ready-for-review pull request (not a draft) from your fork against `main`, with "Allow edits by maintainers" on.
2. Put `Closes #NUMBER` on its own line for each of your confirmed, unexpired claims: 1 to 20 per pull request. Don't close any other issue.
3. Complete the template and tick every box that is true. All of them are needed.

The maintainer's reviewer looks every two minutes while its computer is online. It handles the oldest ready pull request first and merges when all of these are true:

- GitHub's match check passes, and no reviewer has requested changes.
- It only adds or changes files in `src/`, `include/`, `config/units.json` and `config/symbols.json`.
- It adds a match for every claim it closes, loses none and preserves recorded names, addresses, build settings and categories.
- Nobody else has reserved the functions it matches. Extra matches that recording adds beside yours are fine. The maintainer's own AI agents leave reserved functions alone too.
- Every box in the pull request text is ticked.
- It has under 3,000 added lines, at most 30 files and 120 KB of changes, in plain ASCII.
- Every function you write is either recorded or has `// Not matching yet` right before it.
- A review finds no sign of copied source, invented helpers or unrelated changes. An AI agent (Claude) does this for the maintainer.

The reviewer keeps the next merge for the oldest eligible PR while it updates or runs checks.
After 15 minutes on the same revision and base, a pending check can yield to other work.
Held or failed PRs do not block others. GitHub requires a current branch before merge.
Generated progress runs behind contribution reviews. The reviewer closes superseded, unchanged
progress PRs after verifying their author, ancestry and generated contents. It leaves their branches intact.

You don't have to keep up with `main`: the reviewer updates your branch when it's behind, unless there is a conflict. It also starts the check for first-time contributors when only the files above changed.

### When review asks for changes

The GitHub `match` job checks compiled output and policy. The separate
`maintainer/source-review` status reports the source review. A green build can still
have a source hold. Look for the `changes-requested` label and a comment naming the
reviewed commit. The reviewer updates that comment instead of repeating it on each scan.

Push a correction to the same branch. Keep active reservations open and list each claim
in the PR description. If a function cannot match without a trick, follow the attempt
limit, leave it out, release the reservation and update the PR description.
After a passing review the reviewer clears its label and updates the status and comment.
A maintainer's separate `hold` label remains in force. A pending or failed CI check, an
offline reviewer, a merge conflict or a human review objection can also delay merging.

Only the maintainer's agent branches in this repository under `claim/`, `claude/` and
`codex/` are eligible for automated source corrections. The reviewer may propose a bounded
edit to added C++ lines after a source hold. It checks the candidate before pushing.
The resulting commit must pass CI and review before merge. The reviewer does not push
source corrections to contributors' forks. Normal updates from main still apply.

Other allowed changes wait for the maintainer. Documentation and naming fixes are welcome. For tools or other maintainer-only files, open an issue first. CI rejects external pull requests touching those paths.

A successful main build publishes the live progress page. If the checked-in totals are stale, the maintainer agent opens a separate generated update and verifies its exact contents and checks before merging it. Leave the generated files out of contributor PRs.

## Licence

By opening a pull request you dedicate your own contribution to the public domain under [CC0 1.0](LICENSE), and confirm that you are allowed to. CC0 gives no rights in the game itself; see the Legal section of the [README](README.md).

## Rules

- Never commit or post game files, machine code or disassembly.
- No leaked source or confidential material, and no code copied from projects whose licence doesn't allow it. Names, types and method order from public sources are fine; say where they came from.
- No inline assembly, raw bytes or tricks to steer the compiler: no `volatile`, `noexcept`, `throw()`, `goto`, pragmas or `noinline`. The one exception is `throw()` on a destructor, when the game's destructor calls `__EH_prolog` and yours doesn't (see [matching notes](docs/matching-notes.md)). GitHub's check refuses the rest; test with `python tools/check_rules.py`.
- No invented functions. If a function only matches when the file has a helper that the game doesn't, it isn't matched yet. An empty constructor marked `// guess` is fine when it only makes the compiler emit a class's tables.
- Real functions that don't match yet may stay in the source with a `// Not matching yet` comment. Don't record them.
- Use the shared types in `include/` where they exist, and never copy the string class into a source file. Many existing files still declare their own interfaces; moving those into shared headers is welcome.
- Mark guessed names with `// guess`.
- `tools/`, `.github/`, the fingerprints, compiler settings and progress files are changed by maintainers. If `add` corrects a function boundary in `config/fingerprints.csv`, open an issue with the address.
