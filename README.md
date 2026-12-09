# Crash Twinsanity (PS2) Decompilation

A *matching* (byte-for-byte) decompilation of **Crash Twinsanity** for the PlayStation 2 (NTSC-U release, executable `SLUS_209.09`).

The goal is to rebuild C (C89) source code that, when compiled with the original Emotion Engine compiler (SN Systems ProDG `ee-gcc 2.95.3`, build 1.36), produces a binary identical to Sony's original.

---

## Project Status

- **Target executable**: `SLUS_209.09` (PlayStation 2, NTSC-U)
- **Expected SHA1**: `87610adfac9955e5987c611083e4db4a7d0a9738` (rebuilt `SLUS_209.09.rom`)
- **Compiler**: SN Systems ProDG `ee-gcc 2.95.3` build 1.36 (`cc1` through `wibo`), flags `-O2 -G8 -fopt-stack -mno-check-zero-division`; driver and assembler from `ee-gcc 2.9-991111`. Details in `docs/COMPILER.md`.
- **Matching asm build**: 100% OK (reassembled and continuously verified with `make verify`)
- **C progress**: 18.5% of the game's code and 4,729 / 8,875 game functions (2026-12-09), measured by
  [objdiff](https://github.com/encounter/objdiff) (`make report`). Sony's SDK (172 KB) is tracked as a separate
  category and does not dilute the game figure. Summary: `make status` or `docs/progress.json`.

---

## Requirements

The project is meant to run inside the included **Devcontainer** (`.devcontainer/Dockerfile`), which ships every tool preinstalled (Python 3.12, `uv`, little-endian MIPS toolchain, Ninja and the EE GCC compiler).

### Host requirements
- [Docker](https://www.docker.com/) and Docker Compose (or VS Code with the Dev Containers extension).
- A legally owned copy of Crash Twinsanity (PS2, NTSC-U) to extract `SLUS_209.09` from.

---

## Quick Start

### 1. Clone the repository
```bash
git clone https://github.com/<user>/twinsanity-decomp.git
cd twinsanity-decomp
```

### 2. Start the environment (Devcontainer)
Open the folder in VS Code and choose **"Reopen in Container"**, or start the container manually:
```bash
docker compose up -d
docker exec -it twinsanity-decomp-dev-1 bash
```

### 3. Initial setup
Inside the container:
```bash
make setup
```
This syncs the Python dependencies with `uv` and installs the `pre-commit` hooks.

### 4. Provide the original executable
Copy your `SLUS_209.09` executable into `extern/`:
```bash
# Check the hash before going on:
sha1sum extern/SLUS_209.09
# 9637769b520f137a2225eb1a24b35d602ca2c79d  extern/SLUS_209.09
```
> **Legal note**: never share or upload files that come from the game (`extern/`, `*.elf`, `*.rom`, `*.iso`). The repository has pre-commit guards to keep them from being added by mistake.

### 5. Disassemble and split the binary (`split`)
```bash
make split
```
Uses [splat](https://github.com/ethteck/splat) with `config/SLUS_209.09.yaml` to generate the assembly files in `asm/` and the function database.

### 6. Build
```bash
make build
```
Produces `build/SLUS_209.09.elf` and the raw image `build/SLUS_209.09.rom`.

### 7. Verify the byte-exact match
```bash
make verify
```
It must print:
```text
OK: 87610adfac9955e5987c611083e4db4a7d0a9738 (SLUS_209.09.rom)
```

### 8. Check progress
```bash
make status
```
Generates the objdiff report and shows matched game code per category (`game`, `sdk`, `crt0`), plan progress and `build/functions.db` statistics.

---

## Make Targets

| Command | Description |
|---|---|
| `make setup` | Installs dependencies with `uv`, git hooks, and syncs the agent skills |
| `make split` | Disassembles `extern/SLUS_209.09` with splat |
| `make build` | Builds the C and asm sources with Ninja |
| `make nonmatching` | Compiles the `#ifdef NON_MATCHING` blocks (near-matches) and writes their fuzzy % to `build/report-nonmatching.json` |
| `make verify` | Compares the rebuilt binary's SHA1 against the original and checks the map |
| `make report` | objdiff report (`build/report.json`): matched code per unit and category — the official metric |
| `make status` | Runs `make report`, prints the summary and updates `docs/progress.json` |
| `make dashboard` | Live web dashboard (`main` history, `agent/*` branches, claims) |
| `make doctor` | Environment diagnostics |
| `make info` | Inspects the original ELF |
| `make test` | Runs the unit test suite (`pytest`) |
| `make lint` / `make fmt` | Style check / auto-fix with `ruff` |
| `make check` | `lint`, pre-commit, `test`, skill sync and symbol format checks |
| `make clean` | Removes `build/`, `asm/` and `build.ninja` |

---

## Contributing

See [`docs/CONTRIBUTING.md`](docs/CONTRIBUTING.md): setup, the per-function matching loop, `NON_MATCHING` blocks, conventions and how progress is measured.

---

## Repository Layout

- `config/`: splat config (`SLUS_209.09.yaml`), symbols (`symbol_addrs.txt`), name hints from the PAL
  release (`pal_names.tsv`) and a per-function attempt log shared across clones (`attempts.tsv`).
- `src/`: reconstructed C code; functions that do not match yet stay as `INCLUDE_ASM`.
- `include/`: C headers (`common.h`, `include_asm.h`, `decls.h`...).
- `tools/`: automation (index in [`tools/README.md`](tools/README.md)): build and verification,
  function database (`fn_db.py`), per-function loop (`fn_try.py`, `asm_index.py`, `m2c_fn.sh`,
  `permute_fn.py`), agent branch/claim workflow, notes (`notes.py`).
- `docs/` (in Spanish):
  - `PLAN.md`: active phase and open tasks (closed phases in `docs/history/`).
  - `AGENT_LOOP.md`: the matcher agent's work loop (single source of truth).
  - `WORKFLOW.md`: `agent/*` branches, claims and promotion to `main`.
  - `COMPILER.md`: compiler, flags and evidence.
  - `notes/`: one file per finding (`tools/notes.py search`); `NOTES.md` explains where each kind of note goes.
- `AGENTS.md` (loaded by `CLAUDE.md` and `GEMINI.md`) and `.agents/skills/` (copied to `.claude/skills/`):
  rules and skills for coding agents.

---

## License

The original work in this repository (tools, scripts, configuration, documentation and reconstructed C code) is released under the **MIT** license (see [`LICENSE`](LICENSE)): you may use, modify and redistribute it freely as long as you keep the copyright notice and credit this project.

This project is for educational and historical preservation purposes. Crash Twinsanity is a trademark of its respective owners; the license does not cover the game, its executable or its assets, none of which are included in this repository.
