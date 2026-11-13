---
name: match-function
description: Igualar a mano una función del proyecto Crash Twinsanity (PS2) al binario original byte a byte. Úsala siempre que el usuario pida decompilar, convertir a C, igualar ("matchear") o continuar con funciones func_XXXXXXXX pendientes, o cuando una función no coincide en el diff, aunque no diga "match".
---

# Igualar una función

Meta: C que, con el compilador retail (ee-gcc 2.95.3, `-O2 -G8`), produzca exactamente las mismas
instrucciones. Se valida con `make verify` (SHA1 de toda la ROM). Una función solo está "matched"
si lo dice un script, nunca por inspección visual.

## Bucle

1. Elige la función: `tools/next_function.sh` o por tamaño en `build/functions.db`
   (`tools/fn_db.py`). Las hojas de 36–100 B sin `jal` rinden más.
2. Lee el asm con `grep -n`/`sed -n` en `asm/nonmatchings/cod/<seg>/<func>.s`. Nunca `cat` de `asm/`.
3. **Antes de escribir C, busca vecinas ya igualadas**: `tools/asm_index.py query func_X`
   (requiere `tools/asm_index.py build` tras cada `make build` + `fn_db.py import`; tarda ~5 s).
   Lista las matched con asm más parecido (coseno TF-IDF sobre asm normalizado) e imprime el C
   de las dos primeras. `← MISMA FORMA` = asm idéntico salvo inmediatos/saltos: copia su C
   (y sus structs, en `archivo:línea`), renombra y prueba; suele salir a la primera.
   Con score < 0.5 la vecina solo sirve como ejemplo de estilo (iteradores, vtables, bitfields).
   `tools/asm_index.py twins func_X` lista las pendientes con su misma forma (familia por cerrar).
   Borrador: `tools/m2c_fn.sh func_X --valid-syntax`. m2c casi nunca coincide solo: sirve para
   entender la lógica, hay que reescribirlo con tipos propios.
4. Prueba rápida sin recompilar todo: `tools/fn_try.py try func_X archivo.c` (compara palabras
   ignorando reubicaciones y muestra el diff). Dentro del contenedor.
5. Si casi coincide, prueba variantes en bloque con `from fn_try import search` (ver abajo).
6. Si coincide: `tools/fn_try.py apply func_X archivo.c`, luego `make build && make verify`.
   Solo entonces `make check`, commit `match(cod): ...` en una rama `agent/*`.
7. Tope de 5 ciclos por función; después `tools/mark_stuck.sh` y pasa a otra.

## Qué cambia el código generado (aprendido)

- **Globales por `lui/%lo`** → declara `extern T X[]` (array). Un escalar `extern int X` sale por
  `gp_rel`. Si el asm usa `%gp_rel`, usa escalar/puntero.
- **Evitar tail call** (`jal` seguido de `jr` en vez de `j`): añade `__asm__ volatile ("");` al final.
- **`nop` intermedio** en "store-cero + return N": `__asm__ volatile ("nop");`.
- **Flags de 64 bits** (`ld/and/or/sd`, `dsll`, máscaras como -0xF1): usa structs con bitfields
  `unsigned long` y asigna cada campo por separado. Una máscara fusionada (`& ~0xF0 | 0x20`) hace
  que gcc pliegue constantes y no coincide.
- **Orden de stores/instrucciones**: gcc reordena. Prueba permutaciones del orden de las
  sentencias y de las variables temporales; el orden del C no es el del asm.
- **Registros**: usar un temporal explícito (`char *a = self + 0xb0;`) cambia la asignación.
  El indexado `argv[i]` frente a incrementar el puntero cambia dónde cae un `addiu`.
- **`sllv` frente a `dsllv`**: `*(long *)p |= 1 << n` (desplazamiento int) da `sllv`; con `1L`
  da `dsllv`.
- **Cabeceras con campos de 16 bits** (`sh $0,0($4)` y luego `lw/and/and/sw` con máscaras
  0xFFFEFFFF y 0xFFFDFFFF): struct
  `{ unsigned short a; unsigned short f0:1; unsigned short f1:1; ... }` y asigna `a=0; f0=0; f1=0;`
  en ese orden. Una familia entera de constructores sale de un solo hallazgo.
- **Familias**: cuando una función coincide, busca sus gemelas por patrón
  (`tools/asm_patterns.py`) y prueba la misma plantilla con permutaciones del orden de campos.
  Para generar a las hermanas, compara su asm con el de la función ya igualada sustituyendo solo
  los nombres que cambian (vtables, callee): ver `dtor_arr` en `tools/gen_family.py`.
- **Un mismo puntero en dos registros** (el asm tiene un `move aN,vM` y luego usa los dos): gcc los
  fusiona. Fuerza la copia con `__asm__("move %0,%1" : "=r"(s) : "r"(p));`. Es un truco, no el código
  original (probable origen: `delete[]` de C++, sin compilador C++ aquí para comprobarlo). Solo funcionó
  en ese caso; en otros añade un registro de más.
- **Bucles cortos**: el filtro del ensamblador añade `nop` de relleno; en `tools/fn_try.py` (compilación
  aislada, sin filtro) el diff mostrará esos `nop` de menos aunque en el build real coincida. Confirma con
  `make verify`.
- **Diferencia de una instrucción en el prólogo** (`move s0,a0` antes de `sd s1`): no la han resuelto
  ni permutaciones ni el permuter (familia `dtor-multi`, ver `docs/NOTES.md`).
- **Thunks C++** (`lw vt,8(this); lh adj,0x20(vt); lw fn,0x24(vt); jalr`): llamada virtual con
  ajuste de `this`: `((void(*)(char*,int))*(void**)(vt+0x24))(self+*(short*)(vt+0x20), arg[1])`.

## Búsqueda por permutaciones

```python
import sys

sys.path.insert(0, "tools")
from fn_try import search, permutations_of


def gen(order): ...  # devuelve el C para ese orden


search("func_X", gen, [(o,) for o in permutations_of(["a", "b", "c"])])
```

Para casos más difíciles existe `tools/permute_fn.sh` (decomp-permuter).

## Callejones conocidos (no malgastes ciclos)

- Constantes de 64 bits que el original forma con `ori`+`dsll`+`ori`… mientras gcc usa `lui`+`ori`:
  no se ha encontrado forma de C que lo cambie (probados tipos, literales, bitfields).
- `lw` + `dsrl` y un `nop` tras `mfc1` que el original no tiene.
- Leer un global por `lui` a un registro de argumento (`lui $4; lw $4,%lo($4)`): gcc usa `$2` + `$4`.

Registra intentos fallidos en `docs/agent-log/<slug>.md`. Los límites de AGENTS.md aplican:
nunca imprimir archivos enormes, nunca editar `asm/` ni `build/` a mano.
