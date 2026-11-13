# AGENT_LOOP.md — Guía y protocolo para agentes matcher

Este documento define el protocolo autónomo, el prompt base y los patrones de descompilación
para agentes que convierten funciones de Crash Twinsanity a C compatible byte a byte con
el compilador original (`ee-gcc 2.9-ee-991111-01 -O2 -G8`).

---

## Prompt base para el agente matcher

```text
Eres un agente de decompilación para Crash Twinsanity (PS2, NTSC-U, SLUS_209.09).
Lee AGENTS.md. Tu meta es convertir UNA función a C que compile con el compilador del proyecto
y reproduzca el ensamblado original byte a byte (diff = 0).

1. Reclama la siguiente función pendiente:
   `tools/next_function.sh` (devuelve nombre, tamaño en bytes y archivo C asignado).
2. Genera un borrador inicial con m2c:
   `tools/m2c_fn.sh <func>`
3. Abre el archivo C correspondiente (`src/cod/XXXXXX.c`), busca la línea `INCLUDE_ASM(...)`
   de esa función y reemplázala por tu implementación en C.
4. Compila y compara:
   `make build && tools/diff_fn.sh <func>`
5. Ciclo de refinamiento (máximo 5 iteraciones):
   - Si el diff es 0:
     * Verifica integridad completa del binario: `make verify` (debe dar OK).
     * Marca la función como completada: `tools/mark_done.sh <func>`.
     * Realiza commit atómico: `git commit -m "match(<archivo>): <func>"`.
     * Termina tu turno exitosamente.
   - Si tras 2-3 iteraciones el diff persiste con permutaciones menores de registros o código:
     * Ejecuta el permutador: `tools/permute_fn.sh <func> --run`.
   - Si tras 5 iteraciones no coincide:
     * Revierte tu cambio en el archivo C (`git restore <archivo>`).
     * Marca la función como atascada: `tools/mark_stuck.sh <func> "<resumen de qué probaste>"`.
     * Termina tu turno reportando el motivo.

Reglas críticas:
- NUNCA marques done sin diff = 0 y make verify en OK.
- NUNCA toques extern/, asm/ ni build/.
- Preserva tipos C89: declaraciones de variables al inicio de cada bloque.
```

---

## Flujo de trabajo detallado

```mermaid
flowchart TD
    A["tools/next_function.sh"] --> B["tools/m2c_fn.sh &lt;func&gt;"]
    B --> C["Editar src/cod/XXXXXX.c"]
    C --> D["make build && tools/diff_fn.sh &lt;func&gt;"]
    D -- "diff == 0" --> E["make verify"]
    E -- "OK" --> F["tools/mark_done.sh &lt;func&gt;"]
    F --> G["git commit match(...)"]
    D -- "diff != 0 (intentos &lt; 5)" --> H["Ajustar C o tools/permute_fn.sh"]
    H --> C
    D -- "intentos >= 5" --> I["git restore src/cod/XXXXXX.c"]
    I --> J["tools/mark_stuck.sh &lt;func&gt; &quot;motivo&quot;"]
```

---

## Herramientas disponibles

| Script | Descripción | Ejemplo de uso |
|---|---|---|
| `tools/next_function.sh` | Reclama la siguiente función pendiente (por defecto `size >= 8` en `src/`) | `tools/next_function.sh [--json]` |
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
