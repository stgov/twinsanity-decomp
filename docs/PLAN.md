# Plan de decompilación — Crash Twinsanity (PS2, SLUS_209.09)

Marca `[x]` al completar. Cada tarea trae su **criterio de aceptación (CA)**.
Las fases 0–7 (entorno, build desde asm, compilador, herramientas, segmentación, base de
funciones, bucle de agentes, CI) están cerradas y archivadas en
[`docs/history/PLAN-fases-0-7.md`](history/PLAN-fases-0-7.md). No hace falta leerlas para trabajar.

**Fase activa: 9.** El ciclo de trabajo está en `docs/AGENT_LOOP.md`.

## Fase 8 — Después del matching

- [ ] 8.1 Datos: `.data`, `.rodata`, `.sdata` con tipos y nombres.
- [ ] 8.2 Código VU (`textbin`): desensamblador VU y documentación.
- [ ] 8.3 Estructuras del juego (headers en `include/`).
- [ ] 8.4 Decidir qué hacer con el proyecto (mods, parches, etc.).

## Fase 9 — Matching por bytes (fase activa)

Métrica (desde 2026-12-09): % de código del juego igualado según objdiff (`make report`, categoría
`game`; el SDK se mide aparte). Antes se usaba el % de todo `.text`. Punto de partida
(2026-12-02): 13,9 % de bytes (269 KB de 1,94 MB), 45 % de funciones; 2026-12-08: 15,02 % de `.text` = 18,49 % del juego. El 77 % de lo
pendiente está en funciones de 256 B a 4 KB. El ciclo está en `docs/AGENT_LOOP.md`.

- [x] 9.1 Flujo: documentación con una sola fuente (`docs/AGENT_LOOP.md`) y verificación
  por lote. CA: `AGENTS.md`, este plan y la skill `match-function` enlazan al ciclo único.
- [x] 9.2 Registro de intentos versionado (`config/attempts.tsv`): `stuck` y `best_score`
  sobreviven a `make clean` y se comparten entre clones. CA: `fn_db.py sync` lo importa.
- [ ] 9.3 Selección priorizada por bytes × similitud (`fn_db.py next --by bytes`,
  `next_task.sh --auto`). CA: no propone stuck ni reclamadas.
- [x] 9.4 ~~Cola de permuter desatendida~~: descartada (2026-12-07). En la práctica no rindió;
  el permuter se usa solo a mano con `tools/permute_fn.py`.
- [x] 9.10 Métrica oficial con objdiff: `objdiff.json` con objetos target y categorías
  (`game`, `sdk`, `crt0`), `make report`, `status.py` y dashboard la leen.
  CA: el % de `game` coincide con el cálculo por `nm` (323 124 / 1 747 720 B).
- [x] 9.11 Casi-matches versionados: bloques `#ifdef NON_MATCHING` (`fn_try.py keep`),
  `make nonmatching` con fuzzy % por función y columnas `fuzzy_pct`/`scratch` en `attempts.tsv`.
  CA: un bloque NON_MATCHING deja `make verify` en OK y aparece con su fuzzy % en el reporte.
- [x] 9.12 `docs/CONTRIBUTING.md` (inglés) y hook de clang-format solo en `.c`/`.h` nuevos y bloques
  `NON_MATCHING` (`tools/clang_format_hook.py`, clang-format 19 desde uv).
- [ ] 9.13 Formateo masivo de `src/` con clang-format en un único commit coordinado, cuando no haya
  ramas `agent/match-*` abiertas. CA: `make verify` idéntico antes y después (probado en
  `src/cod/000100.c`: la ROM no cambia).
- [x] 9.14 Coordinación obligatoria: reclamos exigidos por hooks, `agent_push.sh`, `fn_try.py` y
  `apply_batch.py` (`tools/guard_claims.py`, `claims.py require`); commits solo en el contenedor
  (`tools/guard_container.py`).
- [ ] 9.5 Hito: 20 % del código del juego igualado.
- [ ] 9.6 Desbloqueo: `.rodata` por archivo para funciones con jumptable (adelanta 8.1).
  CA: una función con `switch` igualada y `make verify` OK.
- [ ] 9.7 Desbloqueo: partir las unidades de compilación grandes en sus límites originales
  (empezar por `src/cod/151170.c`). CA: `make verify` OK y build incremental más rápido.
- [ ] 9.8 Hito: 30 % del código del juego igualado.
- [ ] 9.9 Hito: 50 % del código del juego igualado.

## Riesgos conocidos

- **Legal:** el asm generado es código derivado del juego. Úsalo con modelos externos
  (OpenRouter, Molab, etc.) sabiendo que envías fragmentos a terceros. Mantén el repo privado y no
  publiques binarios, `asm/` ni assets; el proyecto publicado solo debe pedir al usuario su
  propio ELF.
- Un `.text` de ~1.9 MB en un solo segmento: no pedir al agente que lo lea entero.
- Candidatos de modelos que igualan aislados pero no en el TU completo (reubicaciones
  enmascaradas, `extern` duplicados): el único juez es `make verify`.
