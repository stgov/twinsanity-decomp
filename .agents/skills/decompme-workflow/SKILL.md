---
name: decompme-workflow
description: >-
  Use this skill when deciding whether to use decomp.me or decomp-permuter for
  Crash Twinsanity (PS2, SLUS_209.09), when preparing a PS2 ee-gcc2.9 scratch on
  decomp.me, or when exporting/running decomp-permuter on stubborn or high-impact
  template functions that did not match within 5 manual cycles.
---

# decomp.me & decomp-permuter Workflow (PS2 / SLUS_209.09)

## When to Use This vs. Local Sweeps

1. **Keep using the local 16-core pipeline (`tools/fn_try.py` + `make build verify`)** for:
   - Bulk sweeps of pending functions (`m2c` + pattern fixes).
   - Applying matched templates across structural clones.
   - Quick single-function edits (much faster than web round-trips).
2. **Use `decomp.me` and/or `decomp-permuter`** for:
   - **High-leverage stuck templates** (e.g., 8–25x repeated families) that fail after 5 manual cycles due to register allocation, instruction scheduling, or loop/branch ordering.
   - **Interactive visual diffing or collaboration** on tricky functions without touching `src/cod/*.c`.

## Compiler & Context Setup for `decomp.me`

- **Platform / Preset:** PS2 Emotion Engine (`ps2/ee-gcc2.9-991111b-r4` in `decompme/compilers`).
- **Flags:** `-O2 -G8` (matching `tools/ee-gcc` in `build.ninja`).
- **Context (`Context` tab):**
  - Include the minimal `common.h` typedefs (`s8`, `u8`, `s16`, `u16`, `s32`, `u32`, `f32`, `f64`).
  - **64-bit EE types:** In `ee-gcc`, `long` / `unsigned long` compile natively to 64-bit R5900 `ld`/`sd`/`dsll`/`dsrl`, whereas `long long` can trigger `unsupported wide integer operation` on shifts/masks.
  - **128-bit EE types:** Define `typedef int s128 __attribute__((mode(TI)));`.
  - Add `extern` declarations for any referenced `func_XXXXXXXX` and `D_XXXXXXXX` symbols (`extern u8 D_...[];` for byte-addressed globals).
- **Target Assembly (`Target assembly` tab):** Paste the function's `.s` body from `asm/nonmatchings/cod/<unit>/<func>.s` (strip `.align 3` / `nonmatching` / `endlabel` if needed by the scratch importer).

## Using `decomp-permuter` on Stuck Functions

1. Either export the scratch from `decomp.me` (`Export to permuter`) or create a local permuter directory with:
   - `target.s` (the function's assembly)
   - `base.c` (best current C attempt + `PERM_RANDOMIZE(...)` / `PERM_GENERAL(...)` markers)
   - `compile.sh` invoking `tools/ee-gcc -c -O2 -G8`
2. Run `permuter.py` with multiple threads inside the devcontainer to search instruction/expression permutations.
3. For repeated families, once one representative matches, generalize the winning C pattern and sweep all sibling functions locally with `tools/fn_try.py`.

## Landing & Verification (Required)

After bringing a match back from `decomp.me` or `decomp-permuter`:

1. Insert the function into `src/cod/<unit>.c`, hoisting/reusing any existing `extern` or `struct` declarations in that file to avoid `conflicting types`.
2. Verify the exact ROM build:
   ```bash
   make build verify
   ```
   Confirm `OK: 87610adfac9955e5987c611083e4db4a7d0a9738 (SLUS_209.09.rom)`.
3. Update `build/functions.db` (`status='matched'`) and run `make check` before committing.
