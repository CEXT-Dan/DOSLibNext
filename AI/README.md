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

### Test runner (to build in `AI/Tools/`)

A **Python script** that launches a CAD application and runs a test script in
batch mode. Example (AutoCAD 2027):

```
"C:\Program Files\Autodesk\AutoCAD 2027\acad.exe" "\Tests\Media\06457.dwg" /b "\Tests\unittest.scr"
```

- Opens a DWT/DWG from `Tests/Media/`.
- `/b` runs the `.scr` (AutoLISP) script and then exits.
- Test scripts and their media live under `Tests/`.
- **Logs** are written by the LISP functions to `Tests/Logs/`.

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

### Deferred

- The 4 deprecated registry functions (`regdel`, `regget`, `regkey`, `regset`)
  are **deferred** for now — not yet decided if they're useful.

## Still to discuss

- How to organize/structure tests in `Tests/` (file layout, naming).
- What the Python test-runner in `AI/Tools/` should be called, and how it
  reports results (pass/fail, log format).
- How to capture/verify results from the CAD script run.
