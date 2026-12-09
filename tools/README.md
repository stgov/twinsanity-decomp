# Índice de herramientas (`tools/`)

## Flujo multi-agente y Git
- `next_task.sh`: entrada atómica (`claims add` + `agent_start.sh`).
- `agent_start.sh` / `agent_push.sh` / `promote.sh`: ciclo de ramas `agent/*` y promoción a `main`.
- `claims.py`: reclamos compartidos entre clones (`func_XXXXXXXX`, `0xLO-0xHI`, `family:NOMBRE`).
- `cleanup_branches.sh`: limpieza segura (dry-run por defecto) de ramas ya archivadas en `archive/*`.
- `guard_commit_msg.py` / `guard_no_binaries.py` / `agent_guard.py`: hooks de validación.
- `guard_claims.py` / `guard_container.py`: hooks de coordinación (funciones tocadas con reclamo
  vigente; commits solo en el devcontainer). También los corre `agent_push.sh`.
- `clang_format_hook.py`: hook de pre-commit; clang-format solo en `.c`/`.h` nuevos y en bloques `NON_MATCHING`.
- `sync_skills.py`: sincroniza `.agents/skills/` → `.claude/skills/`.

## Base de datos, notas y diagnóstico
- `fn_db.py`: base local `build/functions.db` (`next`, `done`, `stuck`, `stats`, `sync`, `families`).
  `stuck` y `done` también escriben `config/attempts.tsv` (versionado: `addr name status best_score
  attempts last_date branch note_slug fuzzy_pct scratch`, ordenado por dirección; `--note-slug` enlaza
  `docs/notes/`, `--fuzzy`/`--scratch` guardan el % de objdiff y el scratch de decomp.me);
  `fuzzy-sync` copia el fuzzy % de `build/report-nonmatching.json` (`make nonmatching`);
  `sync` lo reimporta, así `stuck`/`best_score` sobreviven a `make clean` y viajan entre clones.
  Commitea los cambios del TSV en tu rama `agent/*`; `check_symbols.py` valida su formato.
- `notes.py`: notas por archivo en `docs/notes/` con búsqueda FTS5. Es el único camino para crear
  notas (`notes.py add`, nombre `AAAA-MM-DD-slug.md`). Las notas antiguas con número
  (`AAAA-MM-DD-NN-...`) se dejan como están para no romper enlaces.
- `status.py`: resumen de progreso (`make status`, `docs/progress.json`); lee `build/report.json` de
  objdiff (`make report`; objetos target en `build/target/`, generados por `configure.py`).
- `bin/objdiff-cli`: copia local opcional de objdiff-cli (gitignored); la imagen lo trae en `/usr/local/bin`.
- `dashboard.py`: dashboard web en vivo (historial de `main`, ramas `agent/*`, reclamos); `python tools/dashboard.py`.
- `estado.py`: foto rápida sin build (progreso de `agent/main` y Δ, ramas sin promover vía trailer
  `Agent-Tip`, clones `../twinsanity-*`, reclamos, contenedores y sus procesos, logs recientes).
  Solo stdlib; corre en el host. La usa el slash command `/estado` (`.claude/commands/estado.md`).
- `doctor.py`: diagnóstico de entorno (`make doctor`).
- `docker_cleanup.sh`: limpieza selectiva de recursos Docker de `twinsanity-*` (dry-run por defecto).

## Decompilación y matching
- `next_function.sh` / `mark_done.sh` / `mark_stuck.sh`: wrappers rápidos de `fn_db.py`.
- `m2c_fn.py` / `m2c_fn.sh`: borrador inicial con `m2c`.
- `diff_fn.py` / `diff_fn.sh`: diff por función con `asm-differ`.
- `fn_try.py` / `apply_batch.py`: compilación aislada rápida, aplicación de lotes y `fn_try.py keep`
  para guardar casi-matches como bloques `#ifdef NON_MATCHING` (`apply` reemplaza el bloque entero).
- `permute_fn.py` / `permute_fn.sh`: preparación y ejecución de `decomp-permuter`.
- `asm_index.py` / `asm_patterns.py` / `gen_family.py` / `gen_trivial.py`: búsqueda de gemelas y generación masiva.

## Build, verificación y pistas PAL
- `ee-gcc` / `ee_as_filter.py` / `libinode64.c`: cadena de compilación EE GCC 2.95.3.
- `verify.py` / `elf_info.sh`: verificación SHA1 (`make verify`) e inspección del ELF (`make info`).
- `align_pal.py` / `pal_name.py` / `rename_pal.py`: alineación y consulta de nombres PAL.
- `analyze_boundaries.py`: detección de fronteras de unidades de traducción.
