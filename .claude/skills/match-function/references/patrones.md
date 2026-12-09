# Patrones de C que cambian el asm (ee-gcc 2.95.3, -O2 -G8)

Referencia de la skill `match-function`. Consúltala con `grep -n` por síntoma cuando el diff no cierre;
no hace falta leerla entera. Para añadir algo: que se haya repetido en 2+ funciones (si no, `tools/notes.py add`).

## Filtro del ensamblador y COP1

- cc1 emite `#nop` tras `li.s`/`mtc1`/`lwc1` (scheduler Haifa); `tools/ee_as_filter.py` los vuelve `nop`
  cuando la instrucción anterior es COP1. `fn_try.py` compila sin el filtro: un `nop` de diferencia
  tras COP1 o en bucles cortos puede no existir en el build real. Confirma con `make verify`.

## Qué cambia el código generado

- **Globales por `lui/%lo`** → declara `extern T X[]` (array). Un escalar `extern int X` sale por
  `gp_rel`. Si el asm usa `%gp_rel`, usa escalar/puntero.
- **Global sin dividir** (`lui r; lw r,%lo(X)(r)`, `lui $at; sw`, o `la` de 2 instrucciones pegadas):
  `extern T X __attribute__((section(".sbss")));` con `T` de más de 8 bytes (campos por offset).
  Ojo: si otra función `INCLUDE_ASM` del archivo usa ese símbolo por `%gp_rel`, el build crece;
  accede entonces como campo de un símbolo base que nadie use por `$gp`.
- **Temporal en `t0` cuando gcc elige `a1`–`a3`**: una variable viva desde la entrada choca con
  `a0`–`a3`. Truco: `if (v) { X } else { X }` (ramas idénticas, no genera código) en un camino donde
  `v` no está inicializada. Diagnostica con `cc1 -dg -dl -dS` (conflicts/preferences en `.greg`).
- **Pila con 16 bytes de más/menos** (mismos accesos, offsets de `sp` corridos): los locales de un `static inline`
  ocupan un hueco temporal del tamaño de *todo* el frame del inline (solo se reutiliza entre inlines de igual tamaño)
  y un parámetro struct por valor cuesta dos huecos. Si dos temporales comparten offset en el original, usa la
  **misma variable local** de la función para ambos (`x = b - a; diff = x; x = m[0];`), no bloques ni inlines.
- **Dos `sN` intercambiados entre parámetros** (`move s0,a1`/`move s1,a0` al revés): el asignador global ordena por
  `floor_log2(refs)*refs/vida`; míralo en `.lreg` (`cc1 -dl`: "Register N used R times across L insns"). Una
  referencia más basta: p. ej. escribir dos ramas con la misma lectura (`self->x`) en vez de un `&&`/`else if`
  compartido; el cross-jump posterior las funde y el asm queda igual.
- **`addu r,base,idx*4` con operandos al revés**: prueba `*(T **)((char *)p->arr + (idx << 2))`.
- **`daddu rA,rB,$0` tras un `lw` y pruebas de bits sobre los dos registros**: la variable es `long` (64 bits)
  cargada desde un `int` (`long w = (int)cmd->w;`) y la primera prueba lee la memoria (`cmd->w & MASK`).
- **Un valor releído dentro de un bucle que gcc reutiliza desde la condición** (o al revés): cse mantiene
  equivalencias al entrar al bucle. Separar la comprobación en dos `if` (`if (n == 0) return 0; if (!(i < n)) return 0;`)
  cambió qué carga se reutiliza.
- **Preferencia por `a0` de un valor que luego es argumento**: calcula `x = base + K` *antes* del `if` que contiene
  la llamada; si la suma va en el argumento, el registro puede salir distinto.
- **`andi r,r,0xff` tras un inline booleano**: el inline devuelve `int` y el resultado se guarda en una variable
  `unsigned char` (`unsigned char same = eq(...); if (!same)`); con retorno `unsigned char` el `andi` desaparece.
- **Dos inlines sobre el mismo `->trans_8` que recargan el puntero**: hazlos recibir el `Trans *` (no el nodo) y
  carga `n->trans_8` una sola vez en el llamador.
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
- **Diferencia de una instrucción en el prólogo** (`move s0,a0` antes de `sd s1`): no la han resuelto
  ni permutaciones ni el permuter (familia `dtor-multi`).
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
