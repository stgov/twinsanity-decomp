# AGENT_LOOP.md — Guía y protocolo para agentes matcher

Este documento es la **única** definición del ciclo y del prompt del agente matcher para
Crash Twinsanity (C compatible byte a byte con SN ProDG `ee-gcc 2.95.3` build 1.36, `-O2 -G8`;
ver `docs/COMPILER.md`).
`AGENTS.md` fija las reglas; `docs/WORKFLOW.md`, ramas y reclamos; la skill `match-function` y su
`references/patrones.md`, los trucos de C. Si cambias el ciclo, cámbialo solo en este archivo.

---

## Prioridad: bytes, no número de funciones

La métrica principal es el % de código del juego igualado según objdiff (`make status`, categoría
`game` de `build/report.json`). Las funciones pequeñas que
quedan valen poco (las ~1.300 de menos de 64 B suman unos 29 KB); el grueso pendiente está
en funciones de 256 B a 4 KB. Elige en este orden:

1. Familias completas (`tools/fn_db.py families`, `tools/asm_index.py twins`): una plantilla
   cierra muchos bytes.
2. Funciones de 256 B o más con una vecina igualada de forma parecida
   (`tools/asm_index.py query`, score ≥ 0.5).
3. Lo demás. Las triviales solo en lote (skill `bulk-trivial`), nunca una por una.

---

## Prompt base para el agente matcher

```text
Eres un agente de decompilación para Crash Twinsanity (PS2, NTSC-U, SLUS_209.09).
Lee AGENTS.md y docs/AGENT_LOOP.md. Meta: convertir funciones a C que reproduzcan el
ensamblado original byte a byte, priorizando bytes (familias y funciones medianas).

1. Reclama el objetivo: `tools/next_task.sh --family <nombre>` o `--target <func|0xLO-0xHI>`
   (crea la rama agent/<slug> y el reclamo compartido). Es obligatorio: `fn_try.py apply|keep`,
   `apply_batch.py`, el hook `pre-commit` y `agent_push.sh` rechazan funciones fuera de tus
   reclamos o reclamadas por otro (`tools/guard_claims.py`), y commits fuera del contenedor.
2. Busca vecinas igualadas: `tools/asm_index.py query <func>`. Si hay `← MISMA FORMA`,
   copia su C y adáptalo. Si no, borrador con `tools/m2c_fn.sh <func> --valid-syntax`.
3. Ciclo interno, sin build completo: `tools/fn_try.py try <func> borrador.c`
   (máximo 5 ciclos; si queda cerca, `from fn_try import search` o `tools/permute_fn.py`).
4. Si coincide: `tools/fn_try.py apply <func> borrador.c` (o junta varias y usa
   `tools/apply_batch.py lote.json`).
5. Al cerrar un lote (no después de cada función): `make build && make verify` (OK)
   y `make check`. Luego `tools/mark_done.sh` por función y commit `match(<archivo>): ...`.
6. Si tras 5 ciclos no coincide: **siempre** `tools/mark_stuck.sh <func> "<qué probaste>"` (queda en
   `config/attempts.tsv` para el resto de agentes). Si el C quedó cerca (diff de pocas instrucciones),
   no lo tires: `tools/fn_try.py keep <func> borrador.c [--scratch URL]` lo guarda como bloque
   `#ifdef NON_MATCHING` (el build normal sigue con el asm) y `make nonmatching` +
   `tools/fn_db.py fuzzy-sync` registran su fuzzy % en el TSV. Si no, `git restore` del C. Si aprendiste algo general, `tools/notes.py add`; si ya se repitió en 2+ funciones,
   añádelo a `.agents/skills/match-function/references/patrones.md`.

Reglas críticas:
- "MATCH" de fn_try es una pista; la verdad es `make verify`. Nunca done sin verify OK.
- Si `make verify` falla tras aplicar un lote, bisecta el lote y quita la función culpable.
- NUNCA toques extern/, asm/ ni build/. C89: declaraciones al inicio de cada bloque.
```

---

## Flujo de trabajo detallado

```mermaid
flowchart TD
    A["tools/next_task.sh (reclamo + rama)"] --> B["tools/asm_index.py query / m2c_fn.sh"]
    B --> C["tools/fn_try.py try &lt;func&gt; borrador.c"]
    C -- "MATCH" --> D["fn_try.py apply / apply_batch.py"]
    C -- "diff (ciclos &lt; 5)" --> H["Ajustar C, search() o permute_fn.py"]
    H --> C
    C -- "ciclos >= 5" --> J["mark_stuck.sh + notes.py add"]
    D -- "¿lote completo?" --> E["make build && make verify"]
    E -- "OK" --> F["make check, mark_done.sh, commit match(...)"]
    E -- "falla" --> K["bisectar el lote"]
    K --> D
```

---

## Herramientas disponibles

| Script | Descripción | Ejemplo de uso |
|---|---|---|
| `tools/next_task.sh` | Punto de entrada: reclama en `claims.py`, crea rama `agent/<slug>` y bitácora | `tools/next_task.sh --family dtor --slug match-dtor` |
| `tools/fn_try.py try/apply` | Ciclo interno: compila solo la función y compara palabras; `apply` reemplaza el `INCLUDE_ASM` (exige reclamo) | `tools/fn_try.py try func_001014B8 borrador.c` |
| `tools/asm_index.py twins <func>` | Pendientes con la misma forma (familia por cerrar) | `tools/asm_index.py twins func_0011B298` |
| `tools/next_function.sh` | Siguiente función pendiente de la DB local (no reclama: reclama tú antes de `apply`) | `tools/next_function.sh [--json]` |
| `tools/asm_index.py query <func>` | Funciones ya igualadas con asm más parecido, con su C (`build` primero) | `tools/asm_index.py query func_0011B298` |
| `tools/m2c_fn.sh <func>` | Genera borrador C usando `m2c` | `tools/m2c_fn.sh func_001014B8` |
| `tools/diff_fn.sh <func>` | Muestra diff de ensamblado con resaltado | `tools/diff_fn.sh func_001014B8` |
| `tools/permute_fn.py <func>` | Configura y opcionalmente corre `decomp-permuter` | `uv run python tools/permute_fn.py func_001014B8 --src borrador.c --run --timeout 45` |
| `tools/fn_db.py families` | Agrupa pendientes por `(tamaño, jals)` ordenadas por bytes totales | `uv run python tools/fn_db.py families --min-size 120 --max-size 800` |
| `tools/fn_db.py sync` | Reconcilia `build/functions.db` contra `INCLUDE_ASM` reales en `src/` | `uv run python tools/fn_db.py sync` |
| `tools/apply_batch.py <lote.json>` | Aplica candidatos en lote evitando `extern` duplicados y verifica `.o` + ROM | `uv run python tools/apply_batch.py lote.json` |
| `tools/mark_done.sh <func>` | Marca la función como `matched` en `build/functions.db` | `tools/mark_done.sh func_001014B8` |
| `tools/mark_stuck.sh <func> [nota]` | Marca como `stuck` con nota de lo probado | `tools/mark_stuck.sh func_001014D0 "residuo 4B"` |

---

---

## Conocimiento acumulado

- Trucos de C que cambian el asm y callejones sin salida: skill `match-function`,
  `references/patrones.md` (léelo cuando el diff no cierre, no antes).
- Hallazgos puntuales: `tools/notes.py search "<palabras>"`; intentos previos por función:
  `grep func_X config/attempts.tsv`.
- Candidatos generados por modelos (harness `twinsanity_finetune`): se integran con
  `tools/apply_batch.py` como cualquier lote; ver `docs/WORKFLOW.md`.
