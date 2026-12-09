# Contributing

Thanks for helping decompile Crash Twinsanity (PS2, NTSC-U, `SLUS_209.09`). This guide covers what
you need, how to match a function and how progress is measured. Most internal docs are in Spanish;
this file and the [README](../README.md) are the English entry points.

## Ground rules

- **Never commit game data.** No executables, disc images, `asm/`, `build/`, `extern/` or `assets/`.
  A pre-commit hook blocks the usual suspects, but double-check `git status`.
- **A function is matched only when a script says so**: `make verify` (SHA1 of the whole ROM) or the
  per-function diff of `tools/fn_try.py`. Visual inspection does not count.
- **Do not copy code from other decompilations.** The PAL community port
  ([Crash-Twinsanity-Windows](https://github.com/GioPixelGH/Crash-Twinsanity-Windows), based on
  Smartkin's C++) is mostly unlicensed: read it to understand a function, then write your own C.
  Its names live in `config/pal_names.tsv` as hypotheses (`tools/pal_name.py func_X`).

## Setup

1. Get your own copy of the game and extract `SLUS_209.09` from the disc into `extern/`
   (SHA1 `9637769b520f137a2225eb1a24b35d602ca2c79d`).
2. Open the repository in the devcontainer (`.devcontainer/`). It ships the MIPS binutils, the
   retail compiler run through `wibo`, `uv`, Ninja and objdiff-cli.
3. Inside it: `make setup && make split && make build && make verify`. The last step must print
   `OK` for both the ROM and the map.

## Matching a function

1. Pick a function and claim it so nobody else works on it: `tools/claims.py add func_XXXXXXXX`
   (or a range, `0xLO-0xHI`). Claims are enforced: `fn_try.py apply|keep`, `apply_batch.py`, the
   pre-commit hook and `tools/agent_push.sh` refuse to touch functions your branch has not claimed
   or that someone else holds. Each commit renews your claims for 6 hours.
   `tools/fn_db.py next` suggests one; `tools/asm_index.py query func_X` shows already-matched
   functions with similar asm and their C.
2. Draft C, e.g. with m2c: `tools/m2c_fn.sh func_X > draft.c`.
3. Iterate without a full build: `uv run python tools/fn_try.py try func_X draft.c` compiles it with
   the retail compiler and prints the instruction diff.
   [decomp.me](https://decomp.me) works too (PS2 preset `ee-gcc2.9-991111b-r4`, flags `-O2 -G8`);
   if it disagrees with `fn_try.py`, trust `fn_try.py` (the retail compiler is SN ProDG
   `ee-gcc 2.95.3` build 1.36, see `docs/COMPILER.md`).
4. When it matches: `uv run python tools/fn_try.py apply func_X draft.c`, then `make verify`.
5. **Close but not matching?** Don't throw it away:
   `uv run python tools/fn_try.py keep func_X draft.c --scratch https://decomp.me/scratch/...`
   stores it as

   ```c
   #ifdef NON_MATCHING
   /* decomp.me: https://decomp.me/scratch/... */
   s32 func_XXXXXXXX(...) { ... }
   #else
   INCLUDE_ASM("asm/nonmatchings/cod/<unit>", func_XXXXXXXX);
   #endif
   ```

   The normal build still uses the asm, so `make verify` keeps passing. `make nonmatching` compiles
   these blocks and writes their per-function fuzzy match % to `build/report-nonmatching.json`.
   Record the attempt with `tools/fn_db.py stuck func_X --notes "what you tried"`; the shared
   `config/attempts.tsv` keeps the best fuzzy % and the scratch link for the next person.

## Code conventions

- **C89 as GCC 2.95 accepts it**: declarations at the top of a block, `/* */` comments, no C99
  features. Types come from `include/common.h` (`s32`, `u8`, `f32`...).
- **Names**: `func_XXXXXXXX` / `D_XXXXXXXX` (the address) until there is evidence for a real name;
  known names go in `config/symbol_addrs.txt`.
- **Formatting**: `.clang-format` (LLVM style, 4 spaces, 100 columns). The pre-commit hook formats
  new `.c`/`.h` files and `NON_MATCHING` blocks only; the existing `src/cod/*.c` will be formatted in
  a single coordinated commit later, so please don't reformat them by hand.
- **Where to commit**: inside the devcontainer. A hook rejects commits made on the host
  (`tools/guard_container.py`); maintainers can override it with `ALLOW_HOST=1`.
- **Commits**: `type(scope): summary` with `feat`, `fix`, `build`, `docs`, `chore` or `match`
  (a function converted to C). Run `make check` and `make verify` before committing.

## Measuring progress

[objdiff](https://github.com/encounter/objdiff) is the official metric. `make report` builds a
target object per unit from the original asm and writes `build/report.json`; `make status` prints
the summary and updates `docs/progress.json`. Progress is reported per category:

| Category | What it is |
|---|---|
| `game` | The game's own code: the headline number |
| `sdk` | Sony's SDK and libc, out of scope for now |
| `crt0` | Startup code |

## Where things are

- `docs/PLAN.md`: open tasks. `docs/AGENT_LOOP.md`: the matching loop in detail (Spanish).
- `docs/notes/`: one file per finding; search with `tools/notes.py search <term>`.
- `tools/README.md`: index of every tool.
