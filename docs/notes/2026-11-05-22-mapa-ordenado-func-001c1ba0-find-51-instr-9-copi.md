---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-05'
title: Mapa ordenado (`func_001C1BA0` = `find`, 51 instr, 9 copias de 204 B; `func_001A0CD8`
  = `insert`, 96 instr, 9 copias de 384 B)
---

Mapa ordenado (`func_001C1BA0` = `find`, 51 instr, 9 copias de 204 B; `func_001A0CD8` = `insert`, 96 instr, 9 copias de 384 B) — atascada tras 4 ciclos —
  - Estructura: `{ Entry *data (+0); u16 count (+4); u16 cap (+6); u16 init_cap (+8) }`, `Entry { int val; u32 key }` (8 B, orden por `key`). `find(self, &key)` devuelve `val` o 0. `insert(self, &val, key)`: si `count==0` reserva `n*8+0x10` con `func_001815C0` (cabecera de 16 B con `n`, bucle vacío de constructores) y escribe la primera entrada; si no, búsqueda binaria y `func_001A5428(self, pos, &val, key)` si no existe, o sobrescribe `val` si ya existe.
  - Hallazgos: la clave se copia a una variable de pila cuya dirección se toma (el bucle la relee con `lw $2,0($sp-copia)` en cada iteración; reproducible con `unsigned tmp = key; volatile unsigned *pk = &tmp;` y `unsigned k2 = *pk;` por iteración, usada en los dos compares). Los centinelas `prev`/`found` deben ser `int` (`li -1`; con `unsigned` sale `lui/ori`). Búsqueda: `hi=count; lo=0; mid=hi>>1; if (d[mid].key >= k) lo=mid; else hi=mid;` (orden descendente respecto a lo esperado), siguiente `mid=((int)(hi-lo))/2+lo`, corte si `prev==mid`.
  - Con eso `find` queda con 51 instrucciones (las mismas que el original) pero con el orden de las constantes `-1` y varios `move` distinto (el original calcula `-1` dentro del bucle, mi versión lo saca al preheader). Reconstrucción completa guardada en el historial de esta sesión; pendiente retomarla con el permuter.
