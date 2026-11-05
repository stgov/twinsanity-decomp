# Bitácora de agent/fix-w2-leafs

## Objetivo
Corregir los nombres de funciones `f(...)` introducidos en batches 15 y 16 (commits `7d3518e` y `514dd6b`), restaurando sus nombres canónicos `func_XXXXXXXX` y manteniendo como `INCLUDE_ASM` la función `func_001ACA58` (que causaba pérdida de 8 bytes de padding hasta que se desensamble su bloque).

## Acciones
1. Reemplazados 31 identificadores `f(...)` por su nombre `func_XXXXXXXX` en `0A1328.c`, `104180.c`, `129480.c` y `151170.c`.
2. Verificado byte a byte con `make build && uv run python tools/verify.py` contra SHA1 `87610adfac9955e5987c611083e4db4a7d0a9738`.
