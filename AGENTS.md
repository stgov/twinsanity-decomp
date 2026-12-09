# AGENTS.md — Guía para agentes de código

Reglas y mapa del repo para cualquier agente (Claude, Gemini, opencode, aider...). Léelo completo
antes de tocar nada. Lee **solo lo que tu tarea necesita** del resto:

| Necesito...                                   | Dónde                                     |
|-----------------------------------------------|-------------------------------------------|
| Igualar funciones (el ciclo)                  | `docs/AGENT_LOOP.md` (única fuente)        |
| Patrones de C que cambian el asm              | skill `match-function` → `references/patrones.md` |
| Qué tarea toca                                | sección "Fase activa" de `docs/PLAN.md`   |
| Ramas, promoción y reclamos                   | `docs/WORKFLOW.md`                        |
| Compilador y flags                            | `docs/COMPILER.md`                        |
| Hallazgos previos                             | `tools/notes.py search "<palabras>"`      |

## Proyecto

Decompilación *matching* de **Crash Twinsanity (PS2, NTSC-U, `SLUS_209.09`)**: C89 que, compilado
con SN ProDG `ee-gcc 2.95.3` (`-O2 -G8`), reproduce el binario byte a byte. Las funciones no
igualadas se mantienen como `INCLUDE_ASM`. Métrica principal: % del código del juego igualado según
objdiff (`make report` / `make status`, categoría `game`; el SDK va aparte).

## Entorno

- Todo corre dentro del devcontainer (Ubuntu 24.04, usuario `dev`, repo en `/workspace`).
  No instales nada en el host.
- Python con **uv**: `uv sync`, `uv run <cmd>`. Nunca `pip install` suelto.
- Binutils MIPS little-endian: prefijo **`mipsel-linux-gnu-`**. splat 0.50.1
  (`config/SLUS_209.09.yaml`, símbolos en `config/symbol_addrs.txt`).
- Ghidra y PCSX2 son herramientas del humano, no del agente.

## Reglas inviolables

1. **Nunca commitear contenido del juego**: `extern/`, `*.rom`, `*.elf`, `*.iso`, `*.bin`,
   `*.o`, `assets/`. `asm/` y `build/` son generados y tampoco se commitean.
2. **`extern/` es solo lectura.** No lo modifiques, muevas ni borres.
3. **No edites `asm/` ni `build/` a mano**: se regeneran con `make split`.
4. **No imprimas archivos enormes.** `asm/cod/000000.s` (decenas de MB),
   `config/symbol_addrs.txt` (~370 KB), `config/pal_names.tsv`, `uv.lock`. Usa `grep -n`,
   `sed -n 'A,Bp'`, `head`, `wc -l`. Nunca `cat` sobre `asm/`.
5. **No uses `splat create_config`**: sobrescribiría la configuración actual.
6. **Nada de `--no-verify`**, ni desactivar hooks, ni `git push --force`.
7. **Una función "matched" solo si un script lo verifica** (`make verify`). Jamás por inspección visual.
8. **No inventes**: si no conoces una dirección, un nombre o una versión de compilador,
   regístralo con `tools/notes.py add --kind hypothesis ...` y sigue con otra tarea.
9. **Solo commiteas en `agent/*`** y solo haces push al remote `agent` (`tools/agent_push.sh`).
   A `main` promueve un humano con `tools/promote.sh`. Antes de empezar, reclama
   (`tools/next_task.sh`, ver `docs/WORKFLOW.md`). Los hooks, `agent_push.sh`, `fn_try.py` y
   `apply_batch.py` rechazan tocar funciones sin reclamo vigente y commitear fuera del contenedor.

## Comandos

| Comando        | Qué hace                                                          |
|----------------|-------------------------------------------------------------------|
| `make setup`   | `uv sync` e instala los git hooks                                 |
| `make split`   | Ejecuta splat con `config/SLUS_209.09.yaml`                       |
| `make build`   | `configure.py` + `ninja`: reconstruye la ROM                      |
| `make verify`  | `build` + SHA1 de la ROM + `check_map` (la única prueba de match) |
| `make check`   | lint + pre-commit + pytest + skills/símbolos (antes de cada commit) |
| `make report`  | Reporte de objdiff (`build/report.json`), la métrica oficial      |
| `make status`  | `make report` + resumen y `docs/progress.json`                    |
| `make fmt`     | Corrige formato y lint                                            |

Herramientas por función (`fn_try.py`, `asm_index.py`, `m2c_fn.sh`...): `docs/AGENT_LOOP.md`.
Índice completo: `tools/README.md`.

## Tareas que no son de matching

1. Inicia con `tools/agent_start.sh <slug>` (crea `agent/<slug>` y `docs/agent-log/<slug>.md`).
2. Cambio mínimo que cumpla el criterio de aceptación; `make check` y `make verify` en verde.
3. Commits atómicos `tipo(ámbito): resumen` (`feat`, `fix`, `build`, `docs`, `chore`, `match`).
4. Marca la casilla en `docs/PLAN.md`; hallazgos con `tools/notes.py add`; intentos fallidos en la bitácora.
5. Una fase por rama. Push con `tools/agent_push.sh`; al terminar, `tools/claims.py release --mine`.

## Convenciones de código

- **C**: C89 compatible con GCC 2.9x. Declaraciones al inicio del bloque, comentarios `/* */`.
  No uses `clangd` para "arreglar" el código.
- **Nombres**: `func_XXXXXXXX` hasta que haya evidencia del nombre real (skill `pal-names`).
  Los símbolos conocidos van en `config/symbol_addrs.txt` (formato de splat).
- **Python**: ruff (`[tool.ruff]` de `pyproject.toml`), tipado simple, sin dependencias nuevas sin
  justificar en el commit. **Shell**: `set -euo pipefail`.

## Cuando te atascas

- Máximo **5 ciclos** por función; luego `tools/mark_stuck.sh <func> "<qué probaste>"` (siempre:
  alimenta `config/attempts.tsv`, que comparten todos los clones) y pasa a otra.
- Si el build deja de coincidir tras tu cambio, **revierte** antes de seguir.
- Ante un error de herramienta que no entiendes, regístralo con
  `tools/notes.py add --kind gotcha` (mensaje completo) y detén esa tarea en vez de improvisar.

## Al final de cada sesión

Rama limpia, `make check` en verde, reclamos liberados y ningún archivo del juego en `git status`.
