# AI — Agent Working Area

Working area for the AI assistant collaborating on **DOSLibNext**. This file is
primarily for the agent's own reference: it orients you to where things live and
where your generated artifacts should go. Keep it updated as conventions change.

## Purpose of this folder

- `AI/Data/` — data artifacts generated for the project (reports, lists, exports).
  - `AI/Data/DOSLib_Unit_Test_Checklist.md` — the master checklist of every function
    that needs a unit test. **Tick the checkbox as you add a test for a function.**
- `AI/Scripts/` — one-off / throwaway scripts created to get a specific job done.
- `AI/Tools/` — reusable Python tools. This is where we build tools for running and
  managing unit tests. Favor putting anything that will be reused here rather than in
  `Scripts/`.

## Project map (where things live)

| Path | What it is |
|---|---|
| `source/DOSLibApp.h` | Declares **all the main `ads_dos_*` functions** (the public ADS API). The authoritative list of what to test. |
| `source/` | Main C++ implementation. |
| `Tests/` | **Where unit tests are created.** Currently contains `Tests/dossmoketest.lsp` (AutoLISP smoke test). |
| `Tests/Media/` | DWT/DWG files opened by the test runs (e.g. `06457.dwg`). |
| `Tests/Logs/` | **Test logs**, written here by the LISP functions during a run. |
| `AI/Data/` | Generated data artifacts (see above). |

## Conventions

- DOSLib functions are `static` methods of `CDOSLibApp`, named `ads_dos_*`. When
  referring to a function in notes, use the name **without** the `ads_` prefix
  (e.g. `strfind`, `path`, `copy`).
- DOSLib is a **LISP-callable** function library; tests are written as AutoLISP
  (see `Tests/dossmoketest.lsp`).
- The public API is the set of `ads_dos_*` declarations in `source/DOSLibApp.h`.
  If that list changes, regenerate the checklist in `AI/Data/`.
- Reusable test tooling is Python and belongs in `AI/Tools/`.

## Test strategy

Tests are categorized by how they are verified:

- **Automated** — functions whose output can be checked programmatically
  (string, math, path, folder, file, configuration, ...). Run headlessly.
- **Manual** — UI/dialog functions where a person must view the dialog and confirm
  the result (the `Dialog functions` group, e.g. `msgbox`, `getstring`, `checklist`).

### Directory layout (`Tests/`)

Split into a shared harness, domain-grouped suites, and entry scripts — rather
than one monolithic `.lsp` (a single LISP error would otherwise abort the rest):

```
Tests/
├── harness.lsp             # assertions, logging, error trapping (vl-catch-all-apply)
├── run_automated.lsp       # master loader for all automated suites
├── run_manual.lsp          # interactive loader for UI/dialog tests
├── Suites/
│   ├── test_string.lsp     # strfind, strcase, strtokens, ...
│   ├── test_math.lsp       # clamp, lerp, gcd, ...
│   ├── test_path.lsp       # splitpath, makepath, fullpath, ...
│   ├── test_file_dir.lsp   # copy, mkdir, dir, ... (uses a temp sandbox)
│   └── test_dialogs.lsp    # manual UI tests (only loaded by run_manual.lsp)
├── Media/
│   └── 06457.dwg
└── Logs/                   # gitignored output directory
```

- **Domain suites** mirror the checklist groups, so the runner can run a single
  suite (e.g. `string`) while working on that area's C++ code.
- **Isolation**: `harness.lsp` wraps every test case in `(vl-catch-all-apply ...)`
  so a LISP-level exception (e.g. `acedFail`) logs a FAIL and the suite continues.
  Note: this only catches LISP errors — a native crash (access violation) kills
  the process and is caught by the runner instead (below).

### Test runner (`AI/Tools/run_tests.py`)

A Python CLI that drives CAD and reports results. Local CAD paths live in
`AI/Tools/cad_targets.json` (AutoCAD, BricsCAD, GstarCAD, ZwCAD executables).

> **The DOSLib ARX is autoloaded by CAD via the startup suite — the runner does
> not load it.** The ARX is named `DosLibNext_<PLATFORM><version>.<ext>`
> (e.g. `DosLibNext_ARX26.0.arx`), so it is already present in the running CAD
> when the test script starts. No `arxload` is needed in the script.

Responsibilities:
1. **Generate a `.scr` on the fly** right before launch: load `harness.lsp`, run
   the target suite(s) (`--suite` filter, default all automated), and end with a
   trailing `QUIT`. The DOSLib ARX is autoloaded via the startup suite, so the
   script does not load it.
2. **Launch CAD**, opening a `Tests/Media/` DWT/DWG. Example (AutoCAD 2027):
   ```
   "C:\Program Files\Autodesk\AutoCAD 2027\acad.exe" "\Tests\Media\06457.dwg" /b "<generated>.scr"
   ```
   Manual (`run_manual.lsp`) runs launch **without** `/b` so a person can
   interact with the dialogs.
3. **Timeout & crash detection**: use `subprocess.Popen` with a timeout and
   `proc.kill()` on expiry — `subprocess.run(timeout=...)` does **not** kill the
   child on Windows, so a hung `acad.exe` would otherwise leak. A non-zero exit
   or timeout marks the run as crashed.
4. **Report**: parse the new log in `Tests/Logs/`, print a colorized pass/fail
   summary to the console, and exit `0` (all passed) / `1` (any failed/crashed).

CLI examples:
```
python AI/Tools/run_tests.py --platform ARX
python AI/Tools/run_tests.py --platform BRX --suite path
```

### Log file naming

```
test_<PLATFORM>_<YYYY_MM_DD_HH_mm_ss>.log
```

- `<PLATFORM>` is the CAD platform code:
  - `ARX` — AutoCAD
  - `BRX` — BricsCAD
  - `GRX` — GstarCAD
  - `ZRX` — ZwCAD
- Timestamp is local time, e.g. `test_ARX_2026_11_27_17_04_49.log`.
- The platform code is available at runtime via `(dos_apiname)`, which returns `ARX`/`BRX`/`GRX`/`ZRX` based on the build target (`_ARXTARGET`/`_BRXTARGET`/`_GRXTARGET`/`_ZRXTARGET`). The LISP can therefore build the log filename itself.

### Log / result format

Structured, line-oriented (TAP-like) — human-readable and easy for
`run_tests.py` to parse. One result line per test case, `|`-delimited:
`RESULT | function | case | detail`

```
# DOSLIB TEST RUN
PLATFORM: ARX
CAD_VERSION: 27.0
TIMESTAMP: 2026-11-29 14:49:10
----------------------------------------
PASS | strfind | basic substring match
PASS | strfind | case-insensitive flag
FAIL | splitpath | UNC network path | expected=(...) | actual=(...)
ERROR | copy | read-only destination | LISP exception: ADS request error
----------------------------------------
SUMMARY: total=4 passed=2 failed=1 error=1
```

- `PASS` — matched expectation. `FAIL` — wrong result (include expected/actual).
  `ERROR` — a LISP exception was raised (include the message).
- The `SUMMARY:` line is what the runner greps for the final tally.

### Deferred

- The 4 deprecated registry functions (`regdel`, `regget`, `regkey`, `regset`)
  are **deferred** for now — not yet decided if they're useful.

## Next steps

- Scaffold `Tests/` (`harness.lsp`, `run_automated.lsp`, `run_manual.lsp`,
  `Suites/`) and `AI/Tools/` (`run_tests.py`, `cad_targets.json`).
- Write the first suite (`Suites/test_string.lsp`) as the reference pattern.
- Implement `harness.lsp` to emit the log/result format above.
