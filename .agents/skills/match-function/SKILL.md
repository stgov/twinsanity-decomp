---
name: match-function
description: Igualar a mano una función del proyecto Crash Twinsanity (PS2) al binario original byte a byte. Úsala siempre que el usuario pida decompilar, convertir a C, igualar ("matchear") o continuar con funciones func_XXXXXXXX pendientes, o cuando una función no coincide en el diff, aunque no diga "match".
---

# Igualar una función

Meta: C que, con el compilador retail (ee-gcc 2.95.3, `-O2 -G8`), produzca exactamente las mismas
instrucciones. Se valida con `make verify` (SHA1 de toda la ROM). Una función solo está "matched"
si lo dice un script, nunca por inspección visual. Para el flujo de ramas y reclamos consulta `parallel-agent`.
El ciclo canónico (prioridades, verificación por lote) está en `docs/AGENT_LOOP.md`; esto es el detalle técnico.

## Bucle

1. Elige por **bytes**: familias (`tools/fn_db.py families`, `tools/asm_index.py twins`) y funciones de
   256 B o más con vecina igualada parecida. Reclama con `tools/next_task.sh` (obligatorio: sin reclamo, `fn_try apply` y el commit fallan). Las triviales, solo en lote (`bulk-trivial`).
2. Lee el asm con `grep -n`/`sed -n` en `asm/nonmatchings/cod/<seg>/<func>.s`. Nunca `cat` de `asm/`.
3. **Antes de escribir C, busca vecinas ya igualadas**: `tools/asm_index.py query func_X`
   (requiere `tools/asm_index.py build` tras cada `make build` + `fn_db.py import`; ~5 s).
   `← MISMA FORMA` = asm idéntico salvo inmediatos/saltos: copia su C (y sus structs), renombra y
   prueba. Con score < 0.5 la vecina solo sirve de ejemplo de estilo. `twins func_X` lista las
   pendientes con su misma forma. Sin vecina: `tools/m2c_fn.sh func_X --valid-syntax` para entender
   la lógica (casi nunca coincide tal cual). Mira también `grep func_X config/attempts.tsv`.
4. Prueba rápida sin recompilar todo: `tools/fn_try.py try func_X archivo.c` (compara palabras
   ignorando reubicaciones y muestra el diff; un MATCH aquí puede fallar en el TU completo por
   reubicaciones o `extern` duplicados). Dentro del contenedor.
5. Si casi coincide, prueba variantes en bloque con `from fn_try import search` (ver `references/patrones.md`).
6. Si coincide: `tools/fn_try.py apply func_X archivo.c` y sigue con la siguiente del lote. Al cerrar
   el lote, `make build && make verify` (si falla, bisecta el lote); solo entonces `make check` y
   commit `match(cod): ...` en una rama `agent/*`.
7. Tope de 5 ciclos por función; después **siempre** `tools/mark_stuck.sh func_X "<qué probaste>"`.
   Casi-match: `tools/fn_try.py keep func_X archivo.c [--scratch URL]` (bloque `#ifdef NON_MATCHING`),
   luego `make nonmatching && tools/fn_db.py fuzzy-sync`. Al retomar una función, parte de su bloque:
   `apply` reemplaza el bloque entero cuando por fin coincide.

## Cuando el diff no cierra

Busca el síntoma en [`references/patrones.md`](references/patrones.md) (`grep -n` por la instrucción
o el registro que difiere): globales `lui/%lo` frente a `gp_rel`, registros intercambiados, pila
corrida 16 bytes, tail calls, flags de 64 bits, thunks C++, búsqueda por permutaciones
(`from fn_try import search`) y callejones conocidos que no vale la pena reintentar.
