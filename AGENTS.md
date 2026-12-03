# AGENTS.md — Guía para agentes de código

Este archivo es la fuente de verdad para cualquier agente (Antigravity, opencode,
aider, etc.). Léelo completo antes de tocar nada. El plan de trabajo está en
`docs/PLAN.md`; las notas y hallazgos, en `docs/NOTES.md`.


## Proyecto

Decompilación de **Crash Twinsanity (PS2, NTSC-U, `SLUS_209.09`)**. Meta: código C que,
compilado con el compilador original (GCC de la Emotion Engine, `EEGCC` en splat),
reproduzca el binario **byte a byte**. Primero un build que reensambla el binario solo con
asm (checkpoint verde); luego se convierte función por función a C.

## Entorno

- Todo corre dentro del devcontainer (Ubuntu 24.04, usuario `dev`, repo en `/workspace`).
  No instales nada en el host.
- Python con **uv**: `uv sync`, `uv run <cmd>`. Nunca `pip install` suelto.
- Binutils MIPS little-endian: prefijo **`mipsel-linux-gnu-`** (`as`, `ld`, `objcopy`,
  `objdump`, `readelf`). La EE es little-endian y `-march=r5900`.
- splat 0.50.1. Config: `config/SLUS_209.09.yaml`. Símbolos: `config/symbol_addrs.txt`.
- Ghidra y PCSX2 son herramientas del humano, no del agente.

## Reglas inviolables

1. **Nunca commitear contenido del juego**: `extern/`, `*.rom`, `*.elf`, `*.iso`, `*.bin`,
   `*.o`, `assets/`. `asm/` y `build/` son generados y tampoco se commitean.
2. **`extern/` es solo lectura.** No lo modifiques, muevas ni borres.
3. **No edites `asm/` ni `build/` a mano**: se regeneran con `make split`.
4. **No imprimas archivos enormes.** `asm/cod/000000.s` pesa decenas de MB. Usa
   `grep -n`, `sed -n 'A,Bp'`, `head`, `wc -l`. Nunca `cat` sobre `asm/`.
5. **No uses `splat create_config`**: sobrescribiría la configuración actual.
6. **Nada de `--no-verify`**, ni desactivar hooks, ni `git push --force`.
7. **Una función "matched" solo si un script lo verifica** (`make verify` o el diff por
   función). Jamás por inspección visual.
8. **No inventes**: si no conoces una dirección, un nombre o una versión de compilador,
   regístralo como hipótesis con `tools/notes.py add --kind hypothesis ...` (`docs/notes/`) y sigue con otra tarea.

## Comandos

| Comando        | Qué hace                                                          |
|----------------|-------------------------------------------------------------------|
| `make setup`   | `uv sync` e instala los git hooks                                 |
| `make split`   | Ejecuta splat con `config/SLUS_209.09.yaml`                       |
| `make lint`    | ruff check + ruff format --check                                  |
| `make fmt`     | Corrige formato y lint                                            |
| `make hooks`   | Corre pre-commit sobre todos los archivos                         |
| `make check`   | `lint` + `hooks` + `test` + skills/símbolos (antes de cada commit) |
| `make info`    | Inspecciona el ELF (`tools/elf_info.sh`)                          |
| `make build`   | `configure.py` + `ninja`: reconstruye la ROM                      |
| `make verify`  | `build` + SHA1 de la ROM + `check_map` (la única prueba de match) |
| `make status`  | Progreso (métrica principal: % de bytes) y `docs/progress.json`   |
| `tools/fn_try.py try <func> <c>` | Ciclo interno por función, sin build completo   |
| `tools/asm_index.py query <func>` | Vecinas ya igualadas con asm parecido y su C   |

El ciclo del agente matcher (qué elegir, en qué orden, cuándo verificar) está definido
**solo** en `docs/AGENT_LOOP.md`.

## Flujo de trabajo por tarea

1. Abre `docs/PLAN.md`, ve a la fase activa y toma la primera tarea sin marcar.
2. Inicia la tarea con `tools/next_task.sh --family <nombre>` o `tools/next_task.sh --target <obj>`
   (camino único de entrada: reclama en `claims.py` y crea `agent/<slug>` + bitácora;
   usa `tools/agent_start.sh <slug>` solo si el reclamo ya existe). Nunca commitees en `main`.
3. Implementa el cambio mínimo que cumpla el criterio de aceptación de la tarea.
4. Ejecuta `make check` y `make verify`. Deben pasar.
5. Commit pequeño y atómico. Formato: `tipo(ámbito): resumen` con tipos
   `feat`, `fix`, `build`, `docs`, `chore`, `match` (función convertida a C).
6. Marca la casilla en `docs/PLAN.md` y registra hallazgos nuevos con `tools/notes.py add` (`docs/notes/`).
7. Registra en `docs/agent-log/<slug>.md` lo que probaste y descartaste (incluye intentos
   fallidos). Esa bitácora vive solo en la rama del agente.
8. Sube con `tools/agent_push.sh` (solo empuja `agent/*` al remote `agent`).
9. No encadenes tareas de distintas fases en una misma rama.

### Repo de servicio y promoción

- Hay dos remotes: el repo real (este clon, `main`, limpio) y `agent`
  (`../git-auxiliares/twinsanity-agent.git`, bare; en el contenedor `/git-auxiliares`).
- Los agentes **solo** commitean en `agent/*` y solo hacen push a `agent`. Un hook
  `commit-msg` bloquea commits en `main` y valida el formato del mensaje.
- Solo un humano promueve a `main` con `tools/promote.sh <rama> -m "..."`: squash,
  `make check` + `make verify`, trailers `Agent-*`, tag `archive/<slug>`.
- Detalles en `docs/WORKFLOW.md`.

### Reclamos entre agentes (obligatorio antes de empezar)

`build/functions.db` es por clon: sus reclamos no los ve nadie más. Para no pisarse hay una base
**compartida solo de reclamos** en `/git-auxiliares/claims.db` (`tools/claims.py`):

- Antes de empezar: `tools/claims.py list` y luego `tools/claims.py add <objetivo> --note "..."`.
  El objetivo es `func_XXXXXXXX`, un rango `0xLO-0xHI` o `family:NOMBRE` (dtor, ctor2, vthunk...).
  Si choca con otro agente, falla: elige otra cosa.
- Los reclamos caducan a las 6 h (`--hours`); renuévalos con otro `add`.
- Al terminar o abandonar: `tools/claims.py release --mine`.
- El dueño es la rama git actual (`agent/<slug>`).

## Convenciones de código

- **C**: dialecto C89 compatible con GCC 2.9x. Declaraciones al inicio del bloque,
  comentarios `/* */`, sin features modernas. No uses `clangd` para "arreglar" el código.
- **Funciones no matcheadas**: se mantienen con `INCLUDE_ASM` (ver `include/include_asm.h`).
- **Nombres**: `func_XXXXXXXX` (dirección) hasta que haya evidencia del nombre real.
  Los símbolos conocidos se agregan en `config/symbol_addrs.txt` (formato de splat).
- **Python**: ruff (config en `[tool.ruff]` de `pyproject.toml`), tipado simple, sin dependencias nuevas sin
  justificar en el commit.
- **Shell**: `set -euo pipefail`.

## Protocolo cuando te atascas

- Máximo **5 ciclos** de compilar → diff → ajustar por función. Luego márcala `stuck`
  con una nota de qué probaste y pasa a otra.
- Si un build deja de coincidir tras tu cambio, **revierte** (`git restore` / `git revert`)
  antes de seguir. Nunca dejes el build en rojo en la rama principal.
- Ante un error de herramienta que no entiendes, copia el mensaje completo en
  `docs/NOTES.md` y detente en esa tarea en lugar de improvisar.

## Qué debe quedar al final de cada sesión

- Rama limpia, `make check` en verde, `docs/PLAN.md` y `docs/NOTES.md` actualizados.
- Ningún archivo del juego en `git status`.
