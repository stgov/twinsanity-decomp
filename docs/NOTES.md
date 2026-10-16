# Notas y hallazgos

Formato: fecha — tema — hallazgo/hipótesis — evidencia. Mantener corto.

- 2026-10-14 — Hashes (tarea 0.0) — Dos archivos, dos hashes:
  - `extern/SLUS_209.09.rom` → `87610adfac9955e5987c611083e4db4a7d0a9738` = campo `sha1:` de
    `config/SLUS_209.09.yaml` (el YAML usa `target_path: extern/SLUS_209.09.rom`).
  - `extern/SLUS_209.09` → `9637769b520f137a2225eb1a24b35d602ca2c79d` =
    contenido de `config/SLUS_209.09.sha1`.
  - Decisión para `tools/verify.py` (Fase 1): comparar contra el `sha1` del YAML, es decir
    contra el `.rom`. Evidencia: `sha1sum` dentro del contenedor.
- 2026-10-14 — `linker_script_extra.ld` — Ya está en `config/`. Solo contiene `ENTRY(_start);`.
  Ninguna referencia en `build/*.ld` ni en el resto del repo (`grep -rn`). Hipótesis: es el
  complemento que sugiere splat para el linker; la Fase 1 decide si se pasa con `-T`.
- 2026-10-14 — Flujo de agentes — repo de servicio en `D:\git-auxiliares` (remote `agent`),
  promoción con `tools/promote.sh`. `chmod` no funciona en el montaje desde Windows:
  usar `git update-index --chmod=+x` y `bash tools/x.sh`. Ver `docs/WORKFLOW.md`.
- 2026-10-14 — Bootstrap de `promote.sh` — la primera promoción se hizo copiando el script de la
  rama (`git show agent/f0-workflow:tools/promote.sh`), porque `main` aún no lo tenía.
- 2026-10-14 — Linker y objetos (tarea 1.1) — `build/SLUS_209.09.ld` y `.d` esperan 8 objetos:
  1. `build/asm/cod/000000.o` (de `asm/cod/000000.s`)
  2. `build/asm/data/cod/1D9A10.o` (de `asm/data/cod/1D9A10.s`, incluye `.incbin "assets/cod/1D9A10.textbin.bin"`)
  3. `build/asm/data/cod/1E6B80.data.o` (de `asm/data/cod/1E6B80.data.s`)
  4. `build/asm/data/cod/1EBFA8.o` (de `asm/data/cod/1EBFA8.s`, incluye `.incbin "assets/cod/1EBFA8.databin.bin"`)
  5. `build/asm/data/cod/1EC080.rodata.o` (de `asm/data/cod/1EC080.rodata.s`)
  6. `build/asm/data/cod/209500.sdata.o` (de `asm/data/cod/209500.sdata.s`)
  7. `build/asm/data/cod/0030A100.sbss.o` (de `asm/data/cod/0030A100.sbss.s`)
  8. `build/asm/data/cod/0030A980.bss.o` (de `asm/data/cod/0030A980.bss.s`)
  Los `.bin` de `textbin` y `databin` son extraídos por splat en `assets/cod/` y referenciados con `.incbin`
  en los envoltorios asm correspondientes. `build/SLUS_209.09.ld` no referencia `config/linker_script_extra.ld`
  ni `build/undefined_*_auto.txt`; ambos deben suministrarse con `-T` al invocar `mipsel-linux-gnu-ld`.
- 2026-10-14 — Flags de ensamblador y linker (tarea 1.2) — Para ensamblar el asm de la EE:
  - `as`: `mipsel-linux-gnu-as -march=r5900 -EL -G0 -Iinclude -mabi=eabi -no-pad-sections`
    Nota: `-mabi=eabi` es indispensable para que instrucciones 64-bit del R5900 (`ld`, `sd`)
    se ensamblen como instrucciones nativas y no expandan como macros en `$at` causando error con `.set noat`.
    `-Iinclude` es necesario para encontrar `macro.inc`.
  - `ld`: `mipsel-linux-gnu-ld -EL -T config/linker_script_extra.ld -T build/SLUS_209.09.ld -T build/undefined_funcs_auto.txt -T build/undefined_syms_auto.txt -Map build/SLUS_209.09.map -o build/SLUS_209.09.elf`
  - `objcopy`: `mipsel-linux-gnu-objcopy -O binary build/SLUS_209.09.elf build/SLUS_209.09.rom`
- 2026-10-16 — Secciones del ELF original y desfase `-0x40` en `.cod_bss` (tarea 1.4) —
  - `readelf -SW extern/SLUS_209.09` muestra 19 secciones: `.text` (`0x00100000`, size `0x1d9a08`, Al 64),
    `.vutext` (`0x002d9a10`, size `0x00d140`, Al 16), `.data` (`0x002e6b80`, size `0x005428`, Al 64),
    `.vudata` (`0x002ebfa8`, size `0x00008a`, Al 1), `.rodata` (`0x002ec080`, size `0x01d458`, Al 16),
    `.sdata` (`0x00309500`, size `0x000bb8`, Al 8), `.sbss` (`0x0030a100`, size `0x000858`, Al 8),
    `.bss` (`0x0030a980`, size `0x0d0500`, Al 128), `.vubss` (`0x003dae80`, size 0, Al 1), más secciones
    `.reginfo` y `.DVP.overlay*`.
  - Causa del mismatch inicial (`6d69c3ce...` vs `87610adf...`, 4,948 bytes distintos con tamaño idéntico
    `0x20A0B8`): `.sdata` termina en `0x0030A0B8`. Sin alineación de `0x80` (128 bytes) en `.cod_bss`, GNU `ld`
    coloca `.cod_bss` (`cod_SBSS_START`) en `0x0030A0C0` en lugar de `0x0030A100`, desplazando todos los
    símbolos de `.sbss` y `.bss` en `-0x40` bytes (p. ej. `D_0030A100`, `D_0030A980`, `D_003114F0` en `_start`).
  - Además, el fin real de `.bss` en el ELF es `0x003DAE80` (`D_3DAE80`), por lo que el rango NOLOAD desde
    `0x0030A0B8` hasta `0x003DAE80` abarca `0xD0DC8` bytes (`0xD0D58` de tamaños netos + `0x70` de alineación).
- 2026-10-16 — Persistencia de alineación y splat options (tarea 1.4) —
  - `include/macro.inc` define la macro `dlabel`. Añadiendo `.balign 128` condicional para `D_0030A100` y `D_0030A980`
    dentro de `dlabel`, el ensamblador asigna alineación 128 a `.sbss` y `.bss`, haciendo que `ld` coloque
    `.cod_bss` exactamente en `0x0030A100` y `.bss` en `0x0030A980`.
  - Para evitar que `splat split` sobrescriba `include/macro.inc` con su plantilla por defecto, se configuró
    `generate_asm_macros_files: False` bajo `options:` en `config/SLUS_209.09.yaml`. Esto garantiza que
    `make clean && make split && make build && make verify` sea 100% reproducible e idempotente.
