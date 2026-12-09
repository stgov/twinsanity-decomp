---
name: decompme-workflow
description: >-
  Decidir entre decomp.me y decomp-permuter para Crash Twinsanity (PS2, SLUS_209.09), preparar un
  scratch PS2 ee-gcc en decomp.me o exportar/correr decomp-permuter sobre funciones atascadas o
  plantillas de alto impacto que no igualaron en 5 ciclos manuales. El permuter se usa a mano; la cola
  nocturna desatendida se descartó.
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

- **Platform / Preset:** PS2 Emotion Engine (`ps2/ee-gcc2.9-991111b-r4` in `decompme/compilers`). The retail compiler is SN ProDG `ee-gcc 2.95.3` build 1.36 (`docs/COMPILER.md`); if decomp.me and the local `fn_try.py` disagree, trust the local one.
- **Flags:** `-O2 -G8` (matching `tools/ee-gcc` in `build.ninja`).
- **Context (`Context` tab):**
  - Include the minimal `common.h` typedefs (`s8`, `u8`, `s16`, `u16`, `s32`, `u32`, `f32`, `f64`).
  - **64-bit EE types:** In `ee-gcc`, `long` / `unsigned long` compile natively to 64-bit R5900 `ld`/`sd`/`dsll`/`dsrl`, whereas `long long` can trigger `unsupported wide integer operation` on shifts/masks.
  - **128-bit EE types:** Define `typedef int s128 __attribute__((mode(TI)));`.
  - Add `extern` declarations for any referenced `func_XXXXXXXX` and `D_XXXXXXXX` symbols (`extern u8 D_...[];` for byte-addressed globals).
- **Target Assembly (`Target assembly` tab):** Paste the function's `.s` body from `asm/nonmatchings/cod/<unit>/<func>.s` (strip `.align 3` / `nonmatching` / `endlabel` if needed by the scratch importer).

## Using `decomp-permuter` on Stuck Functions

1. Either export the scratch from `decomp.me` (`Export to permuter`) or run directly in the devcontainer from your best C draft:
   ```bash
   uv run python tools/permute_fn.py <func> --src <borrador.c> --run -j 16 --timeout 45
   ```
   `tools/permute_fn.py` generates `target.o`, `settings.toml`, `compile.sh` (`-O2 -G8 -fopt-stack`), and `base.c`, verifies `--debug`, and launches `tools/decomp-permuter/permuter.py` (patched for `mipsel-linux-gnu-objdump -drz`).
2. For repeated families, once one representative matches, generalize the winning C pattern and sweep all sibling functions locally with `tools/fn_try.py` + `tools/apply_batch.py <lote.json>`.

## Landing & Verification (Required)

After bringing a match back from `decomp.me` or `decomp-permuter`:

1. Apply single functions or batches via `uv run python tools/apply_batch.py <lote.json>` (automatically strips duplicate `extern` declarations, checks `ninja <.o>`, runs `make build verify`, and updates `fn_db`), or insert manually into `src/cod/<unit>.c` reusing existing `extern`/`struct` declarations.
2. Confirm:
   ```bash
   make build verify
   ```
   Confirm `OK: 87610adfac9955e5987c611083e4db4a7d0a9738 (SLUS_209.09.rom)`.
3. Run `make check` before committing.
