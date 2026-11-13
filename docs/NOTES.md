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
- 2026-10-16 — Inspección ELF y strings del compilador / librerías SCE (tarea 2.1) —
  - `make info` ejecuta `tools/elf_info.sh extern/SLUS_209.09`.
  - Flags ELF: `0x20924001` (`noreorder, 5900, eabi64, mips3`). Arquitectura: MIPS R3000 / R5900 little-endian.
  - Entry point: `0x100008` (rutina `_start` en `asm/cod/000000.s`, que inicializa BSS hasta `0x003DAE80` y llama a `SetupThread` en syscall `0x3C` con `gp=0x003114F0`, `sp=0x70004000`).
  - Librerías SCE identificadas por cabeceras embebidas `PsIIlib*`:
    - `PsIIlibipu  3000`, `PsIIlibgraph3000`, `PsIIlibdma  3000`, `PsIIlibcdvd 3000`
    - `PsIIlibsdr  3000`, `PsIIlibscf  3000`, `PsIIlibkernl3000`
    - `PsIIlibpad  3010`, `PsIIlibmc   3010`
    Esto confirma el uso de **Sony SCE SDK 3.0.x** (probablemente 3.0.0 o 3.0.2, año 2003–2004).
  - Cadenas de compilador: el ELF fue enlazado sin sección `.comment` ni `.mdebug` (versión final de lanzamiento en disco comercial, con `NDEBUG` activo ya que no hay asserts con rutas `.c`).
  - Hipótesis de compilador para Fase 2:
    - En SCE SDK 3.0.x, el compilador oficial estándar de Sony fue **EE GCC 2.9-991111-01** (con flags `-O2 -G8` o `-G0`).
    - Candidatos a descargar en tarea 2.2 desde `decompme/compilers`: `ee-gcc2.9-991111-01` y `ee-gcc2.9-991111`.
- 2026-10-16 — Candidatos de compilador EEGCC y soporte i386 (tarea 2.2) —
  - Se habilitó la arquitectura `i386` en `Dockerfile` instalando `libc6:i386` y `libstdc++6:i386`.
  - Se descargaron 4 candidatos oficiales de EEGCC desde `github.com/decompme/compilers/releases` en `tools/compilers/`:
    1. `tools/compilers/ee-gcc2.9-991111-01/bin/ee-gcc`: versión `2.9-ee-991111-01` (Sony SCE SDK 3.0.x estándar).
    2. `tools/compilers/ee-gcc2.9-991111/bin/ee-gcc`: versión `2.9-ee-991111` (revisión base de 1999).
    3. `tools/compilers/ee-gcc3.2-040921/bin/ee-gcc`: versión `3.2-ee-040921` (GCC 3.2 de septiembre 2004).
    4. `tools/compilers/ee-gcc2.96/bin/ee-gcc`: versión `2.96-ee-001003-1`.
  - Los 4 ejecutables se probaron dentro del contenedor con `--version` y funcionan correctamente.
- 2026-10-16 — Identificación definitiva del compilador y flags (tareas 2.3 y 2.4) —
  - Se instaló la versión real de `m2c` (`mips_to_c` de `matt-kempster`) vía uv git dependency.
  - Se evaluaron 5 funciones hoja (`func_00101538`, `func_00101558`, `func_001014B8`, `func_00101540`, `func_00101710`).
  - Resultado: `ee-gcc2.9-991111-01` con banderas `-O2 -G8` coincide **5 de 5 (100% byte a byte)** contra los bytes del ROM original.
  - `-O1` no programa adecuadamente los branch delay slots (solo 2/5).
  - `-G8` es coherente con la presencia de `.sdata` y `.sbss` y las referencias `$gp_rel(...)` en el binario.
  - Documentación detallada con el código C de las 5 funciones registrada en `docs/COMPILER.md`.
- 2026-10-16 — Integración de comparador con asm-differ (tarea 3.1) —
  - Se instaló `asm-differ` (git `simonlindholm/asm-differ`) y sus dependencias (`rapidfuzz`, `cxxfilt`, etc.).
  - Se configuró `diff_settings.py` con `arch: mipsee` (MIPS R5900 little-endian) y `mapfile: build/SLUS_209.09.map`.
  - Como el mapa generado por GNU `ld` ya especifica `.cod load address 0x00000000`, `diff.py` calcula el offset ROM automáticamente (`ram_to_rom = -0x00100000`), por lo que `map_address_offset = 0`.
  - Se creó el wrapper `tools/diff_fn.py <func>` que inyecta automáticamente `--stop-at-ret` y `--no-pager` cuando no corre en terminal interactivo.
- 2026-10-18 — Herramientas de matching: decomp-permuter, m2c aislado y compilación C (tareas 3.2, 3.3, 3.4) —
  - `tools/decomp-permuter`: clonado en `tools/decomp-permuter/`. `tools/permute_fn.py` ensambla `target.s` a `target.o`, genera `compile.sh` y `settings.toml`, y extrae el C inicial con `m2c`. Probado con `func_00101538` con `score = 0`. Symlink `/usr/local/bin/mips-linux-gnu-objdump -> /usr/bin/mipsel-linux-gnu-objdump` para compatibilidad con permuter.
  - `tools/m2c_fn.py`: extrae el bloque asm aislado de una función (`glabel ... endlabel`) antes de invocar `m2c`. Esto reduce el tiempo de ejecución de >30s a <0.3s y evita fallos con instrucciones de kernel en el asm completo.
  - Inodo 64-bit y EOVERFLOW en `ee-gcc` (cc1): `cc1` fue compilado en 1999 como x86 de 32 bits sin soporte para inodos de 64 bits. En montajes WSL2/Docker, `stat()` falla con `EOVERFLOW`. Se resolvió con `tools/libinode64.c` (`gcc -m32 -shared -fPIC -ldl`), inyectado vía `tools/ee-gcc` con `LD_PRELOAD`.
  - `.symtab` `sh_info` en objetos de `ee-gcc`: el gas antiguo de Sony genera `sh_info` menor que el índice del primer símbolo global debido a las etiquetas locales del compilador (`gcc2_compiled.`, `__gnu_compiled_c`), lo que provocaba `bad value` en `mipsel-linux-gnu-ld`. `tools/ee-gcc` normaliza `sh_info` con `mipsel-linux-gnu-objcopy` tras la compilación.
  - Primera función en C (`src/cod/1538.c` con `func_00101538`): compilada con `ee-gcc 2.9-991111-01 -O2 -G8` y enlazada en el binario; `make verify` confirma `OK: 87610adfac9955e5987c611083e4db4a7d0a9738`.
- 2026-10-18 — Segmentación de `.text`, `.rodata`, `.data` y `.sdata` y nombrado de símbolos SDK (Fase 4: tareas 4.1, 4.2, 4.3, 4.4) —
  - Se creó `tools/analyze_boundaries.py` para detectar fronteras de unidades de traducción (TUs) por alineación/padding (`>=2 nops`), progresión monótona de `.rodata` (strings y jump tables), vtables de C++ y firmas `PsIIlib*`.
  - Se identificó la estructura de regiones de `.text` (`9,267` funciones en total):
    - `0x00100000..0x00100100`: `crt0.s` (`_start`, `_exit`, `_root`). `_start` llama a `_InitSys` (`0x002D5030`), `FlushCache` (`0x002CF560`), `main` (`0x0017CE50`) y `Exit` (`0x002D5240`).
    - `0x00100100..0x00111038`: primeras 5 TUs completas del juego convertidas a segmentos `c` (`src/cod/000100.c`, `src/cod/0017C8.c`, `src/cod/008E00.c`, `src/cod/00A778.c`, `src/cod/00CB68.c`), seguidas por 14 bloques `asm` del juego alineados a fronteras de TU (`0x00111038..0x002AF280`, con `cod/07CE50` iniciando en `main`).
    - `0x002AF280..0x002D9A10`: librerías del SDK de Sony PS2, Newlib `libc`/`libm` y runtime de C++ separadas en `sdk/libipu`, `sdk/libmpeg`, `sdk/libpad`, `sdk/libcdvd`, `sdk/libsdr`, `sdk/libmc`, `sdk/libscf`, `sdk/libc`, `sdk/libkernl_kcall` (138 wrappers de syscalls EE en `0x002CEEC0..0x002CF760`), `sdk/libkernl` y `sdk/libgcc`.
  - Se emparejaron 27 subsegmentos de `.rodata` (`cod/rodata_*` y `sdk/rodata_*`), 2 de `.data` (`cod/1E6B80` y `sdk/data_sdk`) y 2 de `.sdata` (`cod/sdata_000100` y `cod/209550`).
  - Se nombraron 66 funciones verificadas del entrypoint, `libpad`, `libcdvd`, `libsdr`, `libmc`, `libc` y `libkernl` (syscalls y runtime) en `config/symbol_addrs.txt`.
  - Compatibilidad de `INCLUDE_ASM` con el ensamblador original (`ee/bin/as`):
    - El `as` de 1999 no soporta la directiva `%gp_rel(sym)($28)` emitida por `spimdisasm`, e inserta `nop`s adicionales en loops cortos de R5900 (`<= 4` instrucciones antes del branch) incluso bajo `.set noreorder`.
    - Se creó `tools/ee_as_filter.py` (invocado automáticamente por `tools/ee-gcc` al compilar con `-c`) que expande los `.include "asm/nonmatchings/..."`, transforma `%gp_rel` en `.extern sym, 1` + `.set macro; la/op ...; .set nomacro`, y emite las instrucciones sin relocación de bloques `INCLUDE_ASM` como `.word` exactos.
    - Además, se cambió `jlabel` a `visibility=global` en `include/labels.inc` para que las tablas de salto en objetos `.rodata` separados resuelvan los destinos `.L*`, y se fijó alineación de sección de 8 bytes (`--set-section-alignment .text=8 ...`) en `configure.py` para igualar la alineación de sección de `ee/bin/as`.
- 2026-10-18 — Implementación de base de datos de funciones y seguimiento de progreso (Fase 5: tareas 5.1, 5.2, 5.3) —
  - `tools/fn_db.py`: Base de datos SQLite (`build/functions.db`) para coordinar el trabajo de decompilación entre agentes concurrentes o secuenciales sin colisiones.
  - Esquema: `functions(addr INTEGER PRIMARY KEY, name TEXT UNIQUE, size INTEGER, file TEXT, status TEXT, attempts INTEGER, best_score REAL, claimed_by TEXT, claimed_at TEXT, notes TEXT)` con índices en `status`, `file` y `size`. Estados: `pending`, `claimed`, `matched`, `stuck`, `skipped`.
  - Subcomandos: `init`, `import`, `next` (reclamo atómico con expiración por timeout configurable, por defecto 30 min), `claim`, `release`, `done`, `stuck`, `skip`, `stats`.
  - Extracción e importación rápida desde el ELF (`mipsel-linux-gnu-nm -S build/SLUS_209.09.elf`) cruzando con archivos `.s` en `asm/` y `.NON_MATCHING` en `.symtab`: 9,193 funciones totales registradas en `.text` (7 `matched`, 9,186 `pending`).
  - Integración en `tools/status.py` (`make status`) y `docs/progress.json` reportando métricas de la base de datos junto con métricas de splat.
- 2026-10-18 — Bucle de agente por función, resolución de hazards COP1 y matching de lote inicial (Fase 6: tareas 6.1, 6.2, 6.3, 6.4) —
  - `docs/AGENT_LOOP.md`: documento normativo con el prompt base del agente matcher, diagrama de flujo, presupuesto por función (máx. 5 intentos), directrices de modelos (flash para hojas/getters/setters $\le 64$B, pro para funciones complejas) y catálogo de patrones recurrentes.
  - Scripts wrapper creados: `tools/next_function.sh`, `tools/mark_done.sh`, `tools/mark_stuck.sh`, `tools/diff_fn.sh`.
  - Filtro y reclamo inteligente en `tools/fn_db.py`: `next_function.sh` prioriza funciones en `src/` de tamaño $\ge 8$ bytes (ignorando residuos menores a 8 bytes sin `jr $ra`) con reclamo atómico y lease configurable.
  - Resolución de hazards COP1 en `tools/ee_as_filter.py`: `cc1` emite `#nop` (comentado) en lugar de `nop` por su Haifa scheduler; para operaciones con Coprocesador 1 (`mtc1`, `mfc1`, `li.s`, `l.s`, `lwc1`), el filtro lo convierte en `nop` real, permitiendo exactitud byte a byte en funciones de punto flotante (p. ej. conversión de colores RGBA).
  - Supresión de tail-calls en C++: métodos que en C++ ejecutan destructores al salir se modelan fielmente con `__asm__ volatile ("");` al final de la función para inhibir el salto `j` y forzar `jal`.
- 2026-10-19 — Calidad, automatización, CI y documentación (Fase 7: tareas 7.1, 7.2, 7.3) —
  - `tools/tests/`: Suite de pruebas unitarias con pytest (30 pruebas que pasan en <1s) cubriendo:
    - `test_verify.py`: verificación de integridad SHA1 de ROMs, detección de errores por archivos inexistentes o hash faltante.
    - `test_fn_db.py`: inicialización de base de datos SQLite, reclamo atómico por tamaño (`cmd_next`), expiración de leases, transiciones de estado (`claim`, `release`, `done`, `stuck`, `skip`) y estadísticas agregadas (`cmd_stats`).
    - `test_ee_as_filter.py`: conversión hex a `.word`, transformación de directivas `%gp_rel` a `.extern` + `la`, y reemplazo de `#nop` a `nop` para operaciones COP1 de punto flotante.
    - `test_guard_no_binaries.py`: hook de pre-commit bloqueando binarios propietarios (`.rom`, `.elf`, `.iso`, etc.), rutas reservadas y archivos con cabecera mágica ELF (`\x7fELF`).
    - `test_guard_commit_msg.py`: validación de formato convencional de commits (`tipo(ámbito): resumen`).
    - `test_status.py`: análisis sintáctico del plan (`parse_plan`) y chequeo de estado de verificación del build (`check_build_status`).
  - Configuración de pytest: agregados `pythonpath = ["."]` y `norecursedirs = ["tools/decomp-permuter", "extern", "build", "asm", ".venv"]` en `pyproject.toml` para evitar importar submódulos no relacionados.
  - Makefile: incorporado target `test` (`uv run pytest`) y vinculado dentro de `make check` (`lint hooks test`).
  - CI (GitHub Actions) en `.github/workflows/ci.yml`: ejecuta en cada push y PR hacia `main` la instalación con `uv`, verificación de linters (`ruff check`, `ruff format --check`), guardas y ganchos de `pre-commit`, y la suite de pruebas unitarias sin requerir el binario propietario del juego ni herramientas propietarias de Sony.
  - `README.md`: guía completa para colaboradores externos con requisitos, flujo de trabajo en Devcontainer, comandos (`split`, `build`, `verify`, `status`), verificación SHA1 del ejecutable `SLUS_209.09` y estructura del repositorio.
- 2026-10-28 — Filtro de literales flotantes `li.s`, `sym+offset` en `.sbss`/`.sdata` y `func_00101198` —
  - `tools/ee_as_filter.py`: Al compilar con `-G8`, GCC emite constantes `float` no nulas mediante `li.s $fN, <val>`, las cuales el ensamblador `ee/bin/as` enviaba a una sección `.lit4` no mapeada por el linker script, descartándola. Se añadió filtro de expansión de `li.s` a `lui`/`mtc1` (y `ori` si la mitad baja no es cero) en asm, previniendo la generación de `.lit4` y generando el código máquina exacto del binario original.
  - Expansión de `sym+offset` en accesos a memoria (`SYM_OFFSET_MEM_RE` en `tools/ee_as_filter.py`): en la cadena de herramientas original, `cc1`/`cc1plus` emite `s.s $f2, sym` para offset 0 y `s.s $f2, sym+4` para campos desplazados dentro de estructuras en `.sbss`/`.sdata`. El ensamblador original solo genera `%gp_rel(sym)($gp)` cuando el desplazamiento es 0; ante cualquier `sym+offset` no nulo, expande la macro a `lui $1, %hi(sym+offset); <op> $reg, %lo(sym+offset)($1)`. Se replicó este comportamiento en `ee_as_filter.py` con cobertura en `test_ee_as_filter.py`.
  - Match de `func_00101198` (`0x00101198`, 124 B, `src/cod/000100.c`): función `__static_initialization_and_destruction_0(int __initialize_p, int __priority)` que inicializa los 4 objetos estáticos de cabecera matemática/color de cada unidad de traducción (`Vec4(0,1,0,1)` en `.bss`, `Ptr(0)` en `.sbss`, `Vec2(0.01f, 0.01f)` en `.sbss` y `Color(0,0,0,0.5f)` mediante `func_00101218`). Logrado 100% byte a byte (`diff_fn.py` score 0).
  - Identificación definitiva de la cadena de herramientas retail: SN Systems ProDG PS2 `ee-gcc 2.95.3-136` con banderas `-O2 -G8 -fopt-stack`.
    - `-fopt-stack` empaqueta callee-saved GPRs a 8 bytes y restaura en orden ascendente GPRs y descendente FPRs, resolviendo con exactitud el 100% de los stack frames complejos en el binario sin alterar las funciones hoja.
    - Se integró `wibo` + `cc1.exe` en `tools/ee-gcc` con preprocess (`-E`) en Linux y compilación nativa SN Systems.
    - Se identificó que `ee-gcc2.9-991111/ee/bin/as` gestiona correctamente los hazards COP1 en `.set reorder` insertando automáticamente `nop` tras `mtc1` cuando la instrucción siguiente lee el FPR de destino.
  - Match de `func_00101218` (`0x00101218`, 108 B, `src/cod/000100.c`): setter de color RGBA con supresión de tail call. Score 0.
  - Match de `func_0010DF88` (`0x0010DF88`, 188 B, `src/cod/00CB68.c`): bucle iterador de componentes con llamadas virtuales y comprobación desacoplada. Score 0.
  - Match de `func_0010A6B8` (`0x0010A6B8`, 188 B, `src/cod/008E00.c`): constructor de clase derivada invocando constructor base `func_0023C9C0` que retorna `this` en `$v0`, fijando vtable `D_002EDD48` e inicializando subobjetos `Vec4` y bitfields. Score 0.
  - Match de `func_00101288` (`0x00101288`, 112 B, `src/cod/000100.c`): cálculo cuadrático y división flotante con interlocks COP1 y multiplicación 3-operandos. Score 0.
  - Match de `func_0010CB68` (`0x0010CB68`, 200 B, `src/cod/00CB68.c`): método iterador modificando flags `c` y `e` según `Item.id` (0 o 1). Score 0.
  - Match de `func_0010CE60` (`0x0010CE60`, 200 B, `src/cod/00CB68.c`): método iterador con sentencia `switch (item->id)` para alternar el bit 0 de `u.flags`. Score 0.
- 2026-11-04 — Padding de loops cortos de R5900 en `ee_as_filter.py` y matching de `func_0010CC30`, `func_0010C1F0`, `func_0010C120` —
  - `tools/ee_as_filter.py`: En el binario retail, los saltos condicionales hacia atrás a etiquetas locales (`$L<num>`) con `N < 4` instrucciones en el cuerpo del bucle insertan `4 - N` `nop`s antes del salto para mitigar el bug de bucle corto del R5900 (garantizando al menos 6 instrucciones contando el salto y el delay slot). Se añadió soporte automático en `process_s_file` junto con `test_process_s_file_short_loop_padding`.
  - División de símbolos en `config/symbol_addrs.txt`: `0x0010C110` contenía dos residuos linkonce de 8B (`func_0010C110`, `func_0010C118`) seguidos del método virtual real `func_0010C120` referenciado por la vtable `D_002EDD48`.
  - Match de `func_0010CC30` (`0x0010CC30`, 216 B, `src/cod/00CB68.c`): método iterador con carga adelantada `float val = item->v.f;` antes de `switch (item->type)` (casos `0x211..0x214`, `0x57`). Score 0.
  - Match de `func_0010C1F0` (`0x0010C1F0`, 220 B, `src/cod/00A778.c`): inicialización de arreglo `Vec4 v[5]` con bucle de constructor vacío (`N=0` -> 4 `nop`s) e invocación a `func_001FBD40`. Score 0.
  - Match de `func_0010C120` (`0x0010C120`, 208 B, `src/cod/00A778.c`): método de despacho de comando `0x100` con limpieza de bit 1 en entero sin signo (`flags_88 &= ~2`, que genera `lui/ori 0xfffffffd` a diferencia de bitfields que usan `li -3`). Score 0.
  - Match de `func_0010A328` (`0x0010A328`, 232 B, `src/cod/008E00.c`): despacho de comando `0x100` con getter inline de 64 bits (`unsigned long x = s->flags; return (x >> 4) & 1;` para emitir `lw` + `dsrl 4` + `andi 1`) e invocación a `func_00108EF8`. Score 0.
  - Match de `func_0010DA70` (`0x0010DA70`, 232 B, `src/cod/00CB68.c`): método iterador con `switch (item->type)` (`0x1C`, `0x6E`, `0xB2`) y variable `int v` compartida entre bloques (`REG_BLOCK_GLOBAL` en `global-alloc`, evitando colisión de `fake_birth` en `local-alloc` y `cross_jump`). Score 0.
  - Match de `func_001015D0` (`0x001015D0`, 240 B, `src/cod/000100.c`): constructor/inicializador por línea de comandos (`argc`, `argv`) que aloja `0x104` bytes con `func_00181560`, construye con `func_00100360` e itera `argv[1..argc-1]` consultando `D_00309540` y `D_00309548`. Score 0.
  - Match de `func_0010B820` (`0x0010B820`, 240 B, `src/cod/00A778.c`): actualización de objetivo y transformación con copia de 128 bits (`lq`/`sq` sobre `struct Vec4 __attribute__((aligned(16)))`) y banderas de 64 bits (`unsigned long flags_60`). Score 0.
  - Match de `func_00108E00` (`0x00108E00`, 244 B, `src/cod/008E00.c`): precomputación de tabla de 48 matrices `D_0030AB20` con paso angular `0x555` y escalado por `0.125f`. Score 0.
- 2026-11-05 — Familia `dtor-multi` (33 funciones idénticas: `func_001D8B10`, `func_001D8BD0`, `func_001D8C90`, ...; 132 B cada una) — atascada a 1 instrucción —
  - Lógica reconstruida: `*(void **)(self + 0x6C) = D_002FAF58; func_002045E8(func_00181620(self), self->w58); if (self->w14) func_001C0A40(self->w14); if (self->w68) func_00298DD0(self->w68, 3); if (flags & 1) func_00181590(self);`. Las 33 copias tienen asm idéntico (mismas llamadas y offsets).
  - Con ese C el resultado difiere en una sola posición: el original coloca `daddu $16,$4,$0` (copia de `self` a `s0`) antes de `sd $17,8($29)`; el compilador lo deja después. Mismo número de instrucciones.
  - Probado sin éxito: tipos de `flags` (`int`, `unsigned`, `long`, `unsigned char`), formas del store de la vtable, variable temporal para el valor de `func_00181620`, `!= 0` explícito, bloques con punteros locales y `decomp-permuter` (base score 60, sin mejora en 7 min con 8 hilos). Hipótesis pendiente: el scheduler da otra prioridad por alguna dependencia temprana de `s0` que no hemos reproducido. Resolverla daría 33 funciones (~4,3 KB).
  - Relacionado: familias de prólogo parecido `func_001BFB58` (9, resuelta como `dtor_arr`), `func_001C3820` (9), `func_0017A898` (7).
  - Reintento con `__asm__("move ...")` para copiar `self` (todas las combinaciones de uso de `self`/copia): peor, añade un registro (`s2`) y 4 instrucciones. Descartado. Hipótesis: en gcc 2.95 el `move s0,a0` tiene mayor prioridad en `sched2` si `s0` alimenta una cadena más larga antes de la primera llamada; no hemos encontrado qué fuente la genera.
- 2026-11-05 — Familias grandes de plantilla (200–900 B): 60 familias, 202 funciones, ~75 KB; las mayores: 10×744 B (`func_001CE490`), 8×600 B (`func_001C1E18`), 9×500 B (`func_001A2F30`), 9×384 B (`func_001A0CD8`, mapa ordenado con búsqueda binaria), 9×204 B (`func_001A1358`) —
  - `func_001A1358` (9 copias): destructor con bucle de llamadas virtuales sobre un array. Lógica reconstruida desde m2c y a 3–4 instrucciones de coincidir: `*(void**)self = VT_A; o = self->w4; if (o->wC) { if (*o->wC) { i = 0; off = 4; do { vt = o->w14; i++; vt->fn2C(o + vt->s28, o->wC + off); off += 4; } while (i < *o->wC); } o->wC = 0; } *(void**)self = VT_B; if (flags & 1) F(self);`.
  - Bloqueo: asignación de registros invertida (`i`↔`off`, `flags`↔`lui`) y el orden de `li s2,4` respecto al `beqz`. Probado: orden/ámbito de declaración de `i` y `off`, inicialización dentro/fuera del `if`, forma con índice `arr[i+1]` (no activa la reducción de fuerza; da `sll`), `for`/`while`. Pendiente: encontrar la forma que haga a gcc reducir `i*4` a `off` y asignar `i` antes que `off`.
- 2026-11-05 — Mapa ordenado (`func_001C1BA0` = `find`, 51 instr, 9 copias de 204 B; `func_001A0CD8` = `insert`, 96 instr, 9 copias de 384 B) — atascada tras 4 ciclos —
  - Estructura: `{ Entry *data (+0); u16 count (+4); u16 cap (+6); u16 init_cap (+8) }`, `Entry { int val; u32 key }` (8 B, orden por `key`). `find(self, &key)` devuelve `val` o 0. `insert(self, &val, key)`: si `count==0` reserva `n*8+0x10` con `func_001815C0` (cabecera de 16 B con `n`, bucle vacío de constructores) y escribe la primera entrada; si no, búsqueda binaria y `func_001A5428(self, pos, &val, key)` si no existe, o sobrescribe `val` si ya existe.
  - Hallazgos: la clave se copia a una variable de pila cuya dirección se toma (el bucle la relee con `lw $2,0($sp-copia)` en cada iteración; reproducible con `unsigned tmp = key; volatile unsigned *pk = &tmp;` y `unsigned k2 = *pk;` por iteración, usada en los dos compares). Los centinelas `prev`/`found` deben ser `int` (`li -1`; con `unsigned` sale `lui/ori`). Búsqueda: `hi=count; lo=0; mid=hi>>1; if (d[mid].key >= k) lo=mid; else hi=mid;` (orden descendente respecto a lo esperado), siguiente `mid=((int)(hi-lo))/2+lo`, corte si `prev==mid`.
  - Con eso `find` queda con 51 instrucciones (las mismas que el original) pero con el orden de las constantes `-1` y varios `move` distinto (el original calcula `-1` dentro del bucle, mi versión lo saca al preheader). Reconstrucción completa guardada en el historial de esta sesión; pendiente retomarla con el permuter.
- 2026-11-05 — Pistas de nombres PAL (`config/pal_names.tsv`, `tools/align_pal.py`, `tools/pal_name.py`) —
  - Fuente: `symbol_addrs.txt` del repo comunitario PAL (nombres de Ghidra), emparejado con nuestras funciones por secuencia de tamaños (difflib). 681 pistas: 314 `alta`, 331 `media`, 36 `baja`.
  - Decisión inicial: no renombrar sin coordinar (rompe el enlace si solo se cambia `symbol_addrs.txt`). Resuelto después con `tools/rename_pal.py`, que cambia a la vez `config/symbol_addrs.txt` y todas las referencias en `src/`/`include/`.
- 2026-11-05 — Renombrado de las 314 funciones de confianza `alta` a su nombre PAL —
  - `tools/rename_pal.py --apply`: añade `Nombre = 0xADDR; // type:func size:0xN` a `config/symbol_addrs.txt` (sección final) y sustituye `func_XXXXXXXX` por `Nombre` en `src/` e `include/` (314 referencias, una por función). Comprobaciones previas: sin duplicados, sin colisiones con identificadores existentes, nombres válidos en C.
  - Verificado: tras `rm -rf asm/nonmatchings && make split && make build`, `make verify` da el mismo SHA1 (`87610adf...`) y `fn_db` sigue en 2.268 igualadas. El renombrado no altera el binario.
  - Otros agentes: deben hacer `git rebase` sobre el nuevo `main`, `rm -rf asm/nonmatchings` y `make split`. Los conflictos en `src/cod/*.c` serán líneas `INCLUDE_ASM(..., func_X)` donde la misma función aparece renombrada: quedarse con el nombre nuevo.
  - Las 367 `media` y 36 `baja` NO se renombran (más riesgo de falso positivo).
  - Ejemplos: `func_001017C8` ~ `BuildScriptCommand` (21.792 B, mismo tamaño exacto), `func_0010EC68`/`func_0010EE60` ~ `Cmd617_HitInstancesInBoxes_ParseTokens`/`_Execute`. Sin binario PAL no se pueden verificar por instrucciones; las de confianza `baja` son solo por tamaño.

## Aviso: fn_try no detecta relleno de alineacion

- func_00263238 (6 instrucciones + 2 nop finales, tamano 0x20) daba MATCH en fn_try pero rompia el SHA1: el C mide 0x18 y el siguiente INCLUDE_ASM no recupera el relleno. Se dejo con INCLUDE_ASM. Un __asm__(".align 4") no cambio nada. Verificar siempre con make verify (sin tuberia a tail: oculta el codigo de salida).
- 2026-11-13 — Doble comprobación de nulo antes de un bucle de lista (`func_001EF050` y 3 copias) —
  - Patrón asm: `lw a0,X(s0); beqz a0,L1; move s0,a0` seguido de `beqz s0,L2` (cabecera del bucle). gcc 2.95 elimina la segunda comprobación por *jump threading* si el C es `if (q) for (p = q; p; ...)` o `if (!q) return n;`.
  - Solución (hallada con decomp-permuter): guardar la condición en un entero, `empty = q == 0; if (empty) return n; for (p = q; p != 0; ...)`. Probable origen C++ (cast derivada→base con chequeo de nulo).
  - Tambien: `char *sub = self + 0x20; if (*(int *)sub) { n = 1; f(sub); }` adelanta el `addiu a0,s0,0x20` al prólogo.
  - `func_002012D0`/`func_002012F0` devuelven el `int` de su callee (antes estaban como `void`); se reescribieron con `int r = f(...); __asm__ volatile (""); return r;` sin cambiar el binario.
- `func_0018AE00` (3 nops de relleno al final): igualada con el relleno explícito (ver nota de relleno de fin de unidad).
- `func_001E7498`: la frontera de splat está mal (empieza con `addiu sp,0x20; nop` ×2, cola de la función anterior); la función real empieza en `0x001E74A8`.
- 2026-11-13 — `func_001EE4B0` (584 B, 146 instr) igualada: C++ con llamadas virtuales (vtable en `+0x44`, ajuste de `this` en `short` en `vt+off`, función en `vt+off+4`) que **inlinea** dos copias de `func_001EF050`/`func_001EF0F0` (prueba de que estas reciben un 3er argumento que pasan intacto en `a2`).
  - Claves: un único `return n` con `if/else` (con `return` tempranos gcc materializa `move v0,zero`); dentro del helper inline, `func(sub, ...); n = 1;` (llamada antes de la asignación) y `int n = 0;` antes de `char *sub = self + 0x20;`; la vtable de `other` (`+0x104`) en una variable de bloque propia (`char *ovt`) para que gcc use `v0/v1` como el original.
- 2026-11-13 — Division sin chequeo de cero: el binario tiene 61 `div`/`divu` y ningun `break 7`, asi que el original se compilo con `-mno-check-zero-division`. Se anadio el flag a la llamada a `cc1` (2.95.3) en `tools/ee-gcc`; ninguna funcion igualada cambia (`make verify` OK) y permite igualar funciones con `/` y `%` (p. ej. `func_001E4038`, `(ch / 24) | ((ch % 24) << 1)`).
- 2026-11-13 — Familia "buffer de comandos" (`0CAC90.c`, ~45 funciones `lock (func_001E8268); begin(opcode); push...; flush (func_001E13B0); unlock (func_001E8270)`): cabecera de helpers `static __inline__` en `0CAC90.c` (`cmd_begin`, `cmd_push(short)`, `cmd_push32`, `cmd_push16_32`). Cada helper hace una sola comprobacion de `D_00309BD0 != 1`; cuando el asm agrupa varios valores bajo una comprobacion es un helper distinto (p. ej. `push32x3`). `func_001E73A0`, `func_001E7498` y `func_001E76F0` tienen la frontera de splat desplazada (empiezan con la cola de la anterior).
- 2026-11-13 — `ee_as_filter.py`: en la expansión de `sym+offset`, las cargas enteras (`lw/lh/lhu/lb/lbu`) usan su registro destino como temporal (`lui $4,%hi(X+4); lw $4,%lo(X+4)($4)`), como hace GAS; stores y cargas FP siguen usando `$at`. Visto en `func_001E2B40` (`D_00309B60[1]`). Sin cambios en el binario actual (`make verify` OK).
- `func_001E3E80` y `func_001E11E8` acceden a globales de `.sbss` a veces por `%gp_rel` y a veces por `lui $1` dentro de la misma función: el original usa `base+offset` (acceso a campo/índice constante de otro símbolo), que el ensamblador expande sin `$gp`. Para reproducirlo hay que escribir el acceso como `(&BASE)[k]`.
- 2026-11-13 — `func_001E1500` (0CAC90) y `func_00280C60`, `func_00281090`, `func_00281408` (17C550) guardan los registros con `sq`/`lq` (marco alineado a 16): es lo que emite cc1 2.95.3 **sin** `-fopt-stack`. Con el flag del proyecto salen `sd`/`ld`. Hipótesis: esas funciones vienen de unidades de compilación con otros flags; para igualarlas haría falta separarlas en su propio `.c` con flags propios. El C de `func_001E1500` está casi completo (ver bitácora de agent/match-cmdbuf).
- 2026-11-13 — Modo de direcciones (`-msplit-addresses`): en todo el asm hay 1074 cargas `lw $r,%lo(X)($r)` (registro destino como temporal) y 739 stores `sw $r,%lo(X)($1)` (`$at`), la firma de gcc **sin** dividir direcciones (`-mno-split-addresses`: gcc emite `sw $r,X` y el ensamblador lo expande). Aun así, ~300 accesos usan otro registro base, y activar `-mno-split-addresses` globalmente rompe el SHA1 (cambian 000100, 00CB68, 011038, 0A1328 y 0CAC90). Tampoco basta por archivo para `func_001E7DD0`/`func_001E3E80` (cambian las cargas de direcciones de arrays). Pendiente: entender qué decide el original por acceso (hipótesis: tamaño del objeto o si la declaración es completa).
- Gemelas: `func_001E3E80` = lock + cuerpo de `func_001E7DD0` (volumen L/R con tabla de pan) inlineado + 3 push. Ambas quedan a 5 instrucciones por la planificación del store a `D_0030A554`.
- 2026-11-13 — `func_001E7DD0`/`func_001E3E80` igualadas: el store a `D_0030A554` del original es la macro `sw $r,X` (expandida a `lui $at`) y gcc la cuenta como 2 instrucciones al planificar; con nuestro modo de direcciones no sale en C. Se usa `__asm__ volatile (".set noat; lui $1,%hi(X); sw %0,%lo(X)($1); .set at" : : "r"(v) : "memory")` colocado tras calcular los argumentos de la llamada siguiente. Es un truco (como el `move` de los dtors), no el código original. `func_001E3E80` = lock + `set_volume` (cuerpo de `func_001E7DD0`, inline) + 3 push.
- 2026-11-13 — `func_001E1500`: probado separarla en su propio segmento C (`[0x0E1500, c, cod/0E1500]` + `func_001E18E0` para 8 bytes muertos) compilada sin `-fopt-stack`. Sin el flag sí salen `sq`/`lq`, pero en orden descendente y con `ld ra`; el original guarda en orden **ascendente** con `lq ra` (patrón de `-fopt-stack`, pero a 16 bytes). Ningún flag de cc1 probado (`-mgp128`, `-mlong128`, …) lo reproduce. Hipótesis: `-fopt-stack` guarda a 16 bytes los registros usados en modo de 128 bits dentro de la función. Revertido.
- 2026-11-13 — `tools/asm_index.py`: índice asm→C para recuperar funciones igualadas parecidas (asm de `build/SLUS_209.09.elf` normalizado, n-gramas + callees + constantes, coseno TF-IDF; C extraído de `src/`). Leave-one-out sobre 400 matched: la vecina top-1 tiene la misma forma exacta en el 80 % (dominado por familias pequeñas); con ≥200 B baja al 34 % (mediana del score 0.69). Solo quedaban 15 pendientes con gemela matched de forma idéntica (las familias ya se barrieron), p. ej. `func_0011B298` ← `func_0010CE60`; ya están igualadas (ver abajo). 18 funciones salen `matched` en `functions.db` pero siguen con `INCLUDE_ASM` (p. ej. `func_00140148`): el estado por `nm` no es fiable para ellas.
- 2026-11-13 — **Relleno de `nop` al final de una unidad de compilación**: sí se puede reproducir desde C con un `__asm__(".set noreorder\nnop\nnop\n.set reorder");` de nivel superior justo después de la función, con tantos `nop` como falten (los que el asm tiene tras `endlabel` menos los que ya emite gcc). `.align 4` no sirve (nota de `func_00263238` más arriba). Así se igualaron `func_00263238`, `func_0019F878`, `func_001ACA58`, `func_001F60F0`, `func_00207BA8`, `func_002288D0`, `func_00229448`, `func_0026E600`, `func_00287968` y `func_00290F78`. Para calcular cuántos: tras `make build`, el primer símbolo desplazado (`nm` contra `functions.db`) da el déficit en bytes. `func_0018AE00` (longitud² de un vec3) salió con 2 `nop` explícitos: gcc ya emite uno al alinear a 8.
- 2026-11-13 — 15 gemelas de forma idéntica encontradas con `tools/asm_index.py` (rama `agent/tools-asm-index`), copiando el C de la matched y cambiando constantes (offsets, bit de `dsll32`, globales). Ojo: la forma abstrae el destino de los `jal`; `func_0019F878` llama a `func_00203BA8`, no al `func_00194D80` de su gemela. `func_00207C10` necesita definición K&R porque el archivo la llama con un solo argumento.
