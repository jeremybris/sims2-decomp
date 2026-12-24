# Your first function

The goal is to make the compiler produce the same bytes and references for one function.
Choose a short function with a known name so you have a clue what the code does.

## 1. Get a clean baseline

Fork [the upstream repository](https://github.com/mutterbutter123/sims2-decomp/fork).
On Windows, install Git, Python 3.10+, the Windows 10 or 11 SDK and a recent GitHub CLI
(with `gh api --slurp`). In PowerShell replace YOURNAME with your GitHub account.

```powershell
git clone https://github.com/YOURNAME/sims2-decomp.git
cd sims2-decomp
git remote add upstream https://github.com/mutterbutter123/sims2-decomp.git
git fetch upstream
git switch --no-track -c first-match upstream/main
python -m venv .venv
$env:Path = "$PWD\.venv\Scripts;$env:Path"
python -m pip install -r requirements.txt
python tools/get_compiler.py
python tools/check.py
```

The PATH line selects the virtual environment for this terminal. Repeat that line in a new
terminal from the repository root. The check should print matched function and byte totals.
No game or GitHub login is needed for the check. If the compiler path is too long, use a
short checkout path or set `$env:TS2_TOOLCHAIN = 'C:\ts2-toolchain'` and fetch again.

## 2. Pick one function

For new matches you need your own plain Sims2EP9.exe from the
[specified Windows build](../README.md#target). Use a private path outside the repository.
Never upload it. If your build is unsupported or encrypted, stop here. You can still
verify existing matches or improve the docs.

```powershell
$env:TS2_EXE = 'C:\your\private\path\Sims2EP9.exe'
gh auth login
python tools/claim.py list
python tools/claim.py start
```

Skip login if already authenticated. The list is read-only. **start opens a public issue**
on the upstream repo after checking the local game. To choose a specific available address,
append it to start instead of running start twice. Short functions can still be tricky.

Wait for **CONFIRMED**. Save your issue number and address. If pending, use
`python tools/claim.py status NUMBER`. If interrupted, find your issue on
[GitHub](https://github.com/mutterbutter123/sims2-decomp/issues) before retrying.
See [reservation rules](../CONTRIBUTING.md#reservations) for the browser option.

## 3. Compare, then record

Replace each capitalized placeholder with your own value. Use forward slashes in source paths.
For example, a symbol like `?GetPicker@cTSUserToolObject@@...` suggests a method named
`GetPicker` on class `cTSUserToolObject`. Search the class and its callers before declaring types.

```powershell
python tools/ts2.py show ADDRESS
git grep CLASSNAME -- include src
```

Keep disassembly local. Reuse shared headers, write the function in the appropriate source
file and mark uncertain names with `// guess`. Pick a [compiler profile](../CONTRIBUTING.md#match-a-function).
Use the same profile for both commands. For an existing file, omit --profile to keep its settings.

```powershell
python tools/ts2.py try src/TS/CLASSNAME.cpp METHOD ADDRESS --profile cpp
```

No output? Check the method spelling. Differences? Review the types and [matching notes](matching-notes.md).
When try prints MATCH, copy the entire decorated name before the colon. Single quotes keep
PowerShell from interpreting special characters.

```powershell
python tools/ts2.py add src/TS/CLASSNAME.cpp 'DECORATED_NAME=ADDRESS' --profile cpp
git diff -- config/units.json
git status --short
python tools/check.py
```

Check that **your address** appears in the added functions. A passing baseline alone proves
nothing about a new function. If fingerprints.csv changed, report the address to the maintainer
instead of submitting that file. If stuck, close your claim and leave a short note about the
approaches you tried without posting disassembly.

## 4. Submit

Fetch upstream main and check whether someone has already submitted this address.
Recheck `python tools/claim.py status NUMBER` and review the diff, including new files.
Stage only your intended source, headers and config changes. Commit on your branch,
push to your fork and open a ready-for-review pull request against upstream main, with edits by
maintainers allowed. Include `Closes #NUMBER` and complete the [PR checklist](../.github/pull_request_template.md).
It is then [reviewed and merged automatically](../CONTRIBUTING.md#how-pull-requests-are-merged).
After your first merge you can put up to 20 claimed functions in one pull request.
Read the [contribution terms](../CONTRIBUTING.md#licence) before submitting.
If you stop working or close the PR without merging, close the claim too.
