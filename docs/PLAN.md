# Plan de decompilación — Crash Twinsanity (PS2, SLUS_209.09)

Marca `[x]` al completar. Cada tarea trae su **criterio de aceptación (CA)**.
No avances de fase sin cumplir el hito de la anterior. Versión revisada tras montar el
entorno (devcontainer, uv, pre-commit, ruff en `pyproject.toml`, `.vscode/settings.json`).

## Estado de partida

**Verificado** (se vio la salida real):

- Entorno: devcontainer Ubuntu 24.04, uv, binutils `mipsel-linux-gnu-`, splat 0.50.1.
- `config/SLUS_209.09.yaml` (generado con `create_config`) y `splat split` corrió sin
  errores: `asm/` (~32 MB), `build/SLUS_209.09.ld` y `build/SLUS_209.09.d` existen,
  `unknown: 0 B`. Rutas explícitas: `asm`, `src`, `build`, `assets`.
- Segmento único `cod`: `.text` en `0x000000` (vram `0x00100000`), VU code (`textbin`) en
  `0x1D9A10`, `.data` `0x1E6B80`, `.vudata` (`databin`) `0x1EBFA8`, `.rodata` `0x1EC080`,
  `.sdata` `0x209500`, `.sbss` vram `0x0030A100`, `.bss` vram `0x0030A980`
  (`bss_size 0xD0D58`), fin del archivo `0x20A0B8`. `gp_value 0x003114F0`.
- Compilador declarado en splat: `EEGCC` (versión exacta **sin identificar**).
- pre-commit funciona en el contenedor (los hooks corrieron y corrigieron archivos).
- Hashes verificados (ver `docs/NOTES.md`):
  - `extern/SLUS_209.09.rom` → `87610adfac9955e5987c611083e4db4a7d0a9738` (campo `sha1` del YAML).
  - `extern/SLUS_209.09` (ELF original) → `9637769b520f137a2225eb1a24b35d602ca2c79d` (`config/SLUS_209.09.sha1`).
- `config/linker_script_extra.ld` contiene `ENTRY(_start);` y se pasa explícitamente con `-T` al linker.
- `assets/cod/` contiene `1D9A10.textbin.bin` y `1EBFA8.databin.bin`, incluidos vía `.incbin` por `splat`.

**Por verificar** (no se ha comprobado; no asumir):

- Que existan símbolos, cadenas `GCC:` o rutas fuente en el ELF (`make info` en Fase 2).

---

## Fase 0 — Higiene del repo y andamiaje para agentes

- [x] 0.0 **Verificar hashes.** Ejecutar:
  `sha1sum extern/SLUS_209.09.rom`, `grep sha1 config/SLUS_209.09.yaml`,
  `cat config/SLUS_209.09.sha1`. Anotar el resultado en `docs/NOTES.md`.
  CA: queda documentado qué archivo corresponde a cada hash.
- [x] 0.1 pre-commit y ruff instalados (config de ruff en `[tool.ruff]` de `pyproject.toml`).
- [x] 0.2 `.gitignore` contiene: `*.rom`, `assets/`, `tools/compilers/`, `tools/decomp-permuter/`.
  CA: `git check-ignore -v extern/SLUS_209.09.rom assets build asm` muestra una regla en cada ruta.
- [x] 0.3 Auto-files de splat en `build/` (el YAML ya apunta ahí): `make clean && make split`.
  CA: `ls build/` incluye `undefined_funcs_auto.txt` y `undefined_syms_auto.txt`, y no hay
  archivos `undefined_*` en la raíz.
- [x] 0.4 Borrar `src/twinsanity_decomp/` (resto de `uv init`).
  CA: `src/` solo contiene `.gitkeep`.
- [x] 0.5 Nombres correctos de los archivos de configuración: `.gitattributes`,
  `.pre-commit-config.yaml`, `AGENTS.md`.
- [x] 0.6 Devcontainer: `postCreateCommand` ejecuta `uv sync` y `uv run pre-commit install`;
  `Dockerfile` define `ENV LANG=C.UTF-8 LC_ALL=C.UTF-8` (elimina el warning de locale).
- [x] 0.7 Mover `linker_script_extra.ld` a `config/` si sigue en la raíz, comprobando antes
  `grep -rn linker_script_extra . --exclude-dir=.venv --exclude-dir=asm`.
  CA: ninguna referencia queda rota.
- [x] 0.8 Primer commit.
  CA: `make hooks` en verde, `git status` limpio y sin binarios en el historial
  (`git log --stat | grep -Ei 'rom|elf|iso|\.bin'` vacío).
- [x] 0.9 Flujo de repo de servicio para agentes (`agent`, `promote.sh`, hook `commit-msg`).
  CA: ver `docs/WORKFLOW.md`; `agent/f0-workflow` promovida a `main`.

## Fase 1 — Build reproducible desde asm (HITO CRÍTICO)

Objetivo: `make build && make verify` reconstruye el binario y el SHA1 coincide.

- [x] 1.1 Inspeccionar qué espera el linker y cómo se referencian los datos binarios:
  - `head -40 build/SLUS_209.09.ld` y `grep -n "\.o" build/SLUS_209.09.ld | head -30`
    (nombres exactos de los objetos que debe producir `ninja`; `o_as_suffix: True`
    afecta cómo se nombran).
  - `build/SLUS_209.09.d` (dependencias de splat).
  - `head -20 asm/data/cod/1D9A10.s` y `ls assets/` (cómo se incluyen `textbin`/`databin`).
  - Si el `.ld` referencia `linker_script_extra.ld` y para qué sirve.
  CA: nota en `docs/NOTES.md` con la lista de objetos esperados y el origen de los `.bin`.
- [x] 1.2 Escribir `configure.py` (usa `ninja_syntax`) que genere `build.ninja` con reglas:
  - `as`: `mipsel-linux-gnu-as -march=r5900 -EL -G0 -Iinclude -mabi=eabi -no-pad-sections -MD $out.d`.
  - `ld`: `mipsel-linux-gnu-ld -EL -T config/linker_script_extra.ld -T build/SLUS_209.09.ld`
    con los scripts de símbolos (`build/undefined_funcs_auto.txt`, `build/undefined_syms_auto.txt`),
    más `-Map build/SLUS_209.09.map`.
  - `objcopy -O binary`: de `build/SLUS_209.09.elf` a `build/SLUS_209.09.rom`.
  - Usar depfiles (`.d`) donde corresponda.
  CA: `ninja` termina sin errores de ensamblado ni de link.
- [x] 1.3 `tools/verify.py`: lee el `sha1` de `config/SLUS_209.09.yaml`, calcula el de
  `build/SLUS_209.09.rom`, imprime `OK` o `FAIL` con ambos hashes y código de salida.
  Debe usar el archivo correcto según lo determinado en 0.0.
  CA: probado con un archivo alterado (debe dar FAIL).
- [x] 1.4 Si el hash no coincide, depurar en este orden:
  1. Tamaño: `stat -c %s` del `.rom` generado frente al original (`0x20A0B8` bytes).
  2. Primer byte distinto: `cmp -l build/SLUS_209.09.rom extern/SLUS_209.09.rom | head`.
  3. Secciones y direcciones: `mipsel-linux-gnu-readelf -SW` y el `.map` frente a los del original.
  4. Flags del ensamblador (`-EL`, `-march=r5900`, `-G0`, `-mabi`), `gp_value`, orden
     de secciones, relocaciones en `.sdata`/`.sbss`, alineaciones y padding entre segmentos.
  CA: SHA1 idéntico (`87610adfac9955e5987c611083e4db4a7d0a9738`).
- [x] 1.5 Reemplazar los placeholders `build` y `verify` del Makefile por los reales.
- [x] 1.6 Seguimiento de progreso del proyecto (`tools/status.py` y `make status`):
  - Reporta en consola y guarda en `docs/progress.json` (sin datos propietarios del binario):
    1. Progreso de fases y tareas de `docs/PLAN.md` (`completed/total` y porcentaje por fase).
    2. Estado de verificación del binario (`OK`/`FAIL`/`MISSING`).
    3. Métricas de decompilación: total de funciones y bytes en `.text`, funciones convertidas a C
       (`matched` vs `nonmatching`), segmentos divididos.
  CA: `make status` muestra el resumen y actualiza `docs/progress.json`; `make check` en verde.

**HITO F1:** `make build && make verify` imprime `OK`. Etiquetar el commit `checkpoint-green`.

## Fase 2 — Identificar el compilador

- [x] 2.1 Implementar `tools/elf_info.sh` y ejecutar `make info`; revisar cabeceras ELF y strings
  (`GCC:`, versión, rutas de fuentes, nombres de librerías SCE). Anotar hallazgos en `docs/NOTES.md`.
- [x] 2.2 Conseguir candidatos de EEGCC (p. ej. los que ofrece decomp.me) en
  `tools/compilers/` (gitignored). Activar soporte `i386` en `Dockerfile`. Documentar origen y versión.
  CA: al menos 2 candidatos ejecutables en el contenedor.
- [x] 2.3 Elegir 5 funciones hoja pequeñas, escribir C inicial con `m2c` y probar cada
  candidato y banco de flags (`-O2`, `-G0`, etc.) hasta igualar el asm.
  CA: ≥3 funciones coinciden con una única combinación compilador+flags.
- [x] 2.4 Registrar en `docs/COMPILER.md` versión, flags y evidencia.

## Fase 3 — Herramientas de matching

- [x] 3.1 Integrar un comparador (objdiff o asm-differ). CA: `tools/diff_fn.py <func>`
  muestra el diff de una función.
- [x] 3.2 Clonar `decomp-permuter` en `tools/decomp-permuter/` y escribir
  `tools/permute_fn.sh <func>` que prepare el directorio base con el C y el asm objetivo.
- [x] 3.3 `tools/m2c_fn.sh <func>`: genera C inicial con `m2c` para una función.
- [x] 3.4 Integrar compilación de `src/*.c` en `configure.py`, reemplazando el asm de cada
  función convertida y manteniendo `INCLUDE_ASM` para las demás.
  CA: convertir una función trivial a C mantiene `make verify` en `OK`.

## Fase 4 — Segmentar `.text` en archivos fuente

- [x] 4.1 Detectar fronteras de archivo (hoy `find_file_boundaries: False`): rutas en
  strings, cambios de librería SCE, agrupación por grafo de llamadas, alineaciones.
- [x] 4.2 Dividir el segmento en subsegmentos `[addr, c, nombre]` en el YAML, de a pocos.
  CA: tras cada ampliación `make split && make build && make verify` da `OK`.
- [x] 4.3 Unir `.rodata`/`.data`/`.sdata` con su archivo (splat sugirió, p. ej.,
  `cod/1EC080` ↔ `func_00100100`).
- [x] 4.4 Identificar funciones de librería (libc, SCE) y nombrarlas en `config/symbol_addrs.txt`.

## Fase 5 — Base de datos de funciones

- [x] 5.1 `tools/fn_db.py` con SQLite (`build/functions.db`, no se commitea):
  `functions(addr, name, size, file, status, attempts, best_score, claimed_by, claimed_at, notes)`
  con `status ∈ {pending, claimed, matched, stuck, skipped}`.
- [x] 5.2 Subcomandos: `init`, `import` (parsea los `glabel`/`func_` y tamaños desde `asm/`),
  `next` (menor tamaño pendiente), `claim`, `release`, `done`, `stuck`, `stats`.
  Claim atómico con expiración (p. ej. 30 min).
- [x] 5.3 Conectar `fn_db.py stats` con `tools/status.py` y `docs/progress.json`.
  CA: `fn_db.py stats` y `make status` muestran pendientes/matched/stuck y porcentaje por bytes.

## Fase 6 — Bucle de agente por función

- [x] 6.1 `docs/AGENT_LOOP.md`: prompt base del agente matcher (ver abajo).
- [x] 6.2 Herramientas expuestas como scripts: `next_function`, `m2c_fn`, `diff_fn`,
  `permute_fn`, `mark_done`, `mark_stuck`. Salida corta y determinista.
- [x] 6.3 Presupuesto: tope de intentos por función (5) y de tokens; modelo barato para
  funciones pequeñas, modelo fuerte para las difíciles.
- [x] 6.4 Ejecución paralela: un clon separado por worker (ver `docs/WORKFLOW.md`), una rama
  `agent/*` por función/lote, promoción solo si `make verify` da `OK` y `make check` pasa.
  CA: 10 funciones pequeñas convertidas de forma autónoma con 0 regresiones.

## Fase 7 — Calidad y automatización

- [x] 7.1 CI (GitHub Actions) solo con lint y tests de las herramientas: **el CI no puede
  tener el binario del juego**, así que no verifica el hash.
- [x] 7.2 Tests de `tools/` con pytest (parser de `fn_db`, `verify.py`); ya existe el
  grupo `dev` y `testpaths = ["tools/tests"]`.
- [x] 7.3 `README.md` con instrucciones para que un tercero aporte su propio ELF
  (hash esperado, comandos).

## Fase 8 — Después del matching

- [ ] 8.1 Datos: `.data`, `.rodata`, `.sdata` con tipos y nombres.
- [ ] 8.2 Código VU (`textbin`): desensamblador VU y documentación.
- [ ] 8.3 Estructuras del juego (headers en `include/`).
- [ ] 8.4 Decidir qué hacer con el proyecto (mods, parches, etc.).

## Fase 9 — Matching por bytes (fase activa)

Métrica: `matched_bytes_percent` de `make status` / `docs/progress.json`. Punto de partida
(2026-12-02): 13,9 % de bytes (269 KB de 1,94 MB), 45 % de funciones. El 77 % de lo
pendiente está en funciones de 256 B a 4 KB. El ciclo está en `docs/AGENT_LOOP.md`.

- [x] 9.1 Flujo: documentación con una sola fuente (`docs/AGENT_LOOP.md`) y verificación
  por lote. CA: `AGENTS.md`, este plan y la skill `match-function` enlazan al ciclo único.
- [x] 9.2 Registro de intentos versionado (`config/attempts.tsv`): `stuck` y `best_score`
  sobreviven a `make clean` y se comparten entre clones. CA: `fn_db.py sync` lo importa.
- [ ] 9.3 Selección priorizada por bytes × similitud (`fn_db.py next --by bytes`,
  `next_task.sh --auto`). CA: no propone stuck ni reclamadas.
- [x] 9.4 ~~Cola de permuter desatendida~~: descartada (2026-12-07). En la práctica no rindió;
  el permuter se usa solo a mano con `tools/permute_fn.py`.
- [ ] 9.5 Hito: 20 % de bytes igualados.
- [ ] 9.6 Desbloqueo: `.rodata` por archivo para funciones con jumptable (adelanta 8.1).
  CA: una función con `switch` igualada y `make verify` OK.
- [ ] 9.7 Desbloqueo: partir las unidades de compilación grandes en sus límites originales
  (empezar por `src/cod/151170.c`). CA: `make verify` OK y build incremental más rápido.
- [ ] 9.8 Hito: 30 % de bytes igualados.
- [ ] 9.9 Hito: 50 % de bytes igualados.

---

## Prompt base para el agente matcher

Vive solo en [`docs/AGENT_LOOP.md`](AGENT_LOOP.md#prompt-base-para-el-agente-matcher).
No lo copies aquí.

## Riesgos conocidos

- **Legal:** el asm generado es código derivado del juego. Úsalo con modelos externos
  (OpenRouter, etc.) sabiendo que envías fragmentos a terceros. Mantén el repo privado y no
  publiques binarios, `asm/` ni assets; el proyecto publicado solo debe pedir al usuario su
  propio ELF.
- Compilador incorrecto → ningún match. Resolver la Fase 2 antes de escalar agentes.
- Hash de referencia equivocado → la Fase 1 nunca cerraría. Resolver 0.0 primero.
- Un `.text` de ~1.9 MB en un solo segmento: no pedir al agente que lo lea entero.
