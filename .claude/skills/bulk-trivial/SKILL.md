---
name: bulk-trivial
description: Convertir en lote a C las funciones triviales de Crash Twinsanity (return N, stubs vacíos, wrappers de una llamada, loads/stores sobre el primer argumento) con tools/gen_trivial.py. Úsala solo cuando el usuario pida explícitamente un lote de triviales o una regla nueva de gen_trivial; el filón está casi agotado y la prioridad del proyecto son los bytes (familias y funciones medianas, skill match-function).
---

# Conversión masiva de funciones triviales

> **Estado (2026-12):** filón casi agotado (ver "límites" abajo). Las triviales que quedan suman poco:
> la métrica es el % de código del juego (objdiff). Úsala solo si te lo piden.

Convierte cientos de funciones sin lógica por tanda. No toca funciones con ramas; para esas usa `match-function`.

## Flujo

1. Asegura que el segmento está en `c` en `config/SLUS_209.09.yaml` (`make split` genera los
   `src/cod/*.c` con `INCLUDE_ASM`). Después: `uv run python tools/fn_db.py import`.
2. Busca familias con `tools/asm_patterns.py <tam_max>`: lista los patrones más repetidos.
3. Genera: `tools/gen_trivial.py <dir_min> <dir_max> <tam_max>` (rangos por segmento).
4. `make build && make verify`. El SHA1 de la ROM completa es el juez: si falla, **bisecta**
   (rango más pequeño o desactiva una regla) hasta aislar el patrón culpable. No hace falta
   comprobar función por función cuando el lote entero verifica.
5. `make check`, commit `match(cod): ...` en `agent/*`, push con `tools/agent_push.sh`.

## Nuevas reglas

Añade reglas a `generate()` en `tools/gen_trivial.py` solo cuando el patrón se repita (≥10) y
prueba cada una en un lote pequeño antes de generalizarla.

## Por qué funciona y sus límites

El asm de estas funciones es tan corto que existe un único C razonable. Quedan fuera las colas
de epílogo mal cortadas por splat (`addiu $29,$29,N ; nop` sueltas): no son funciones reales.
El rendimiento ya cayó: tras ~800 funciones, m2c automático dio 0 aciertos de 244 en funciones de
33–96 B, así que lo que quede requiere trabajo manual.
