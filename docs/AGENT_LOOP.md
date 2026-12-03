# AGENT_LOOP.md — Guía y protocolo para agentes matcher

Este documento es la **única** definición del ciclo y del prompt del agente matcher para
Crash Twinsanity (C compatible byte a byte con `ee-gcc 2.9-ee-991111-01 -O2 -G8`).
`AGENTS.md` fija las reglas y el flujo de ramas; `docs/PLAN.md` y la skill `match-function`
enlazan aquí en vez de repetir el ciclo. Si cambias el ciclo, cámbialo solo en este archivo.

---

## Prioridad: bytes, no número de funciones

La métrica principal es `matched_bytes_percent` (`make status`). Las funciones pequeñas que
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
   (crea la rama agent/<slug> y el reclamo compartido).
2. Busca vecinas igualadas: `tools/asm_index.py query <func>`. Si hay `← MISMA FORMA`,
   copia su C y adáptalo. Si no, borrador con `tools/m2c_fn.sh <func> --valid-syntax`.
3. Ciclo interno, sin build completo: `tools/fn_try.py try <func> borrador.c`
   (máximo 5 ciclos; si queda cerca, `from fn_try import search` o `tools/permute_fn.py`).
4. Si coincide: `tools/fn_try.py apply <func> borrador.c` (o junta varias y usa
   `tools/apply_batch.py lote.json`).
5. Al cerrar un lote (no después de cada función): `make build && make verify` (OK)
   y `make check`. Luego `tools/mark_done.sh` por función y commit `match(<archivo>): ...`.
6. Si tras 5 ciclos no coincide: `git restore` del C y
   `tools/mark_stuck.sh <func> "<qué probaste>"`; si aprendiste algo, `tools/notes.py add`.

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
| `tools/fn_try.py try/apply` | Ciclo interno: compila solo la función y compara palabras; `apply` reemplaza el `INCLUDE_ASM` | `tools/fn_try.py try func_001014B8 borrador.c` |
| `tools/asm_index.py twins <func>` | Pendientes con la misma forma (familia por cerrar) | `tools/asm_index.py twins func_0011B298` |
| `tools/next_function.sh` | Siguiente función pendiente de la DB local (no usa el reclamo compartido) | `tools/next_function.sh [--json]` |
| `tools/asm_index.py query <func>` | Funciones ya igualadas con asm más parecido, con su C (`build` primero) | `tools/asm_index.py query func_0011B298` |
| `tools/m2c_fn.sh <func>` | Genera borrador C usando `m2c` | `tools/m2c_fn.sh func_001014B8` |
| `tools/diff_fn.sh <func>` | Muestra diff de ensamblado con resaltado | `tools/diff_fn.sh func_001014B8` |
| `tools/permute_fn.py <func>` | Configura y opcionalmente corre `decomp-permuter` | `uv run python tools/permute_fn.py func_001014B8 --src borrador.c --run --timeout 45` |
| `tools/fn_db.py families` | Agrupa pendientes por `(tamaño, jals)` ordenadas por bytes totales | `uv run python tools/fn_db.py families --min-size 120 --max-size 800` |
| `tools/fn_db.py sync` | Reconcilia `build/functions.db` contra `INCLUDE_ASM` reales en `src/` | `uv run python tools/fn_db.py sync` |
| `tools/apply_batch.py <lote.json>` | Aplica candidatos en lote evitando `extern` duplicados y verifica `.o` + ROM | `uv run python tools/apply_batch.py lote.json` |
| `tools/mark_done.sh <func>` | Marca la función como `matched` en `build/functions.db` | `tools/mark_done.sh func_001014B8` |
| `tools/mark_stuck.sh <func> [nota]` | Marca como `stuck` con nota de lo probado | `tools/mark_stuck.sh func_001014D0 "residuo 4B"` |
| `tools/permute_queue.py` | Cola compartida de permuter: encolar de día, worker de noche | ver abajo |

---

## Cola nocturna de permuter (`tools/permute_queue.py`)

El permuter es CPU puro y no necesita agente. En vez de correrlo dentro del ciclo de 5 intentos,
**encola** y sigue con otra función. La cola vive en `claims.db` (tabla `permute_jobs`), la ven
todos los clones, y guarda el borrador y el mejor resultado como texto.

**De día (agentes), encolar en masa:**

- Al rendirse con una función casi igualada: `tools/permute_queue.py add func_X borrador.c --note "residuo 2 regs"`
  (además de `mark_stuck.sh`).
- Una familia entera: genera los borradores (p. ej. con `tools/gen_family.py`) en un directorio y
  `tools/permute_queue.py add-dir borradores/`.
- Todas las stuck cercanas del registro: `tools/permute_queue.py add-stuck --max-score 100 [--drafts-dir DIR]`.
  Sin borrador usa m2c, que a menudo no compila (queda `failed`); con borrador rinde mucho más.

La cola se ordena por bytes × cercanía: una función de 600 B a score 20 va antes que una de 100 B
a score 200. Encola solo lo que está cerca: el permuter no arregla tipos, structs ni inlines.

**De noche (sin agente), un worker por máquina:**

- Desde el host Windows: `powershell -ExecutionPolicy Bypass -File tools\permute_night.ps1 -KeepAwake`
  (por defecto contenedor `twinsanity-w3-dev-1`, 7 procesos para 8 núcleos, hasta las 08:00, 45 min por trabajo).
- Dentro de un contenedor: `tools/permute_queue.py work --jobs 7 --until 08:00`.
- Corre una función por proceso (`-j 1` cada una): el paralelismo está entre funciones.
- Para cuando la cola se vacía o llega `--until`. Si lo cortas (`docker stop`, Ctrl+C, apagón),
  los trabajos vuelven a `queued` con su mejor resultado y el siguiente `work` sigue desde ahí.
- Solo un worker a la vez (comparten núcleos); `--allow-concurrent` lo permite a propósito.
- Para que avance de noche, Windows no debe suspenderse (`-KeepAwake` lo pide mientras trabaja)
  y Docker Desktop debe estar abierto.

**En la mañana (agentes), revisar:**

1. `tools/permute_queue.py status`: en 0, mejoradas, sin avance, fallidas.
2. `tools/permute_queue.py export borradores_ok/` escribe los score 0; prueba cada uno con
   `tools/fn_try.py try`, aplica con `fn_try.py apply` y cierra el lote con `make verify`.
3. `tools/permute_queue.py requeue --improved` vuelve a encolar las que mejoraron, desde su mejor
   fuente; las demás pasan a revisión manual. `remove --finished` limpia lo ya revisado.

El permuter nunca toca `src/` ni hace commits. Score 0 es una pista; la verdad es `make verify`.

---

## Patrones conocidos de la Emotion Engine y GCC 2.9

### 1. Tail calls y destructores de C++
- En C puro, GCC 2.9 optimiza llamadas terminales a funciones `void` (`f(); return;`) convirtiendo `jal f` en `j f`.
- Si el código original tiene `jal f; ld ra, 0(sp); jr ra`, suele deberse a que era un método C++ con un destructor de clase en el ámbito o retorno void con cleanup.
- **Solución:** Agregar `__asm__ volatile ("");` al final de la función para inhibir la optimización de tail call sin emitir instrucciones adicionales.

### 2. Operaciones Coprocesador 1 (FPU / floats)
- El compilador `ee-gcc 2.9` emite `#nop` tras instrucciones `li.s`, `mtc1`, `lwc1` debido al Haifa scheduler.
- El filtro `tools/ee_as_filter.py` convierte automáticamente `#nop` a `nop` cuando la instrucción anterior involucra COP1.
- Constantes flotantes comunes encontradas:
  * `0x43000000` = `128.0f`
  * `0x43400000` = `192.0f`

### 3. Punteros y variables globales vs `.sdata` (`-G8`)
- Con `-G8`, cualquier variable o puntero de tamaño $\le 8$ bytes se direcciona mediante `$gp_rel(sym)($28)`.
- Si un símbolo está en `.rodata` o `.data` fuera del rango de GP (p. ej. arrays o vtables globales), debe declararse como array:
  ```c
  extern char D_002EC158[];  /* Correcto: emite lui/addiu (%hi/%lo) */
  /* extern void *D_002EC158; -> Incorrecto: asume .sdata y causa error de enlace */
  ```

### 4. Estructuras de iterador
- En el código del juego (`src/cod/000100.c`), los iteradores siguen un patrón de 3 campos:
  * `self[0]`: puntero a vtable o tipo.
  * `self[1]`: puntero a contenedor (`cont[1]` es la capacidad o longitud).
  * `self[2]`: índice entero actual.
- `func_00101538`: `ptr[2] = 0;` (begin).
- `func_00101540`: `ptr[2] = self[1][1] - 1;` (end).
- `func_00101558`: `ptr[2]--;`
- `func_00101700`: `ptr[2]++;`
- `func_001016D0`: `return (idx < 0 || (u32)idx >= (u32)self[1][1]);` (comprobación de fin).

---

## Presupuesto y selección de modelos

- **Funciones pequeñas ($\le 64$ bytes, hojas, getters/setters, destructores simples):**
  Modelo rápido/económico (`flash` o equivalente). Suelen resolverse en 1 o 2 iteraciones.
- **Funciones medianas y complejas ($> 64$ bytes, loops, switches, llamadas múltiples):**
  Modelo de razonamiento (`pro` o superior).
- **Límite estricto de intentos:**
  5 intentos máximo por función. Si no hay convergencia, registrar hallazgos y marcar `stuck`.
