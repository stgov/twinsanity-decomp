---
topic: matching
kind: gotcha
target: func_001C1E18
author: agent/match-0a1328-fam
date: '2026-11-29'
title: 'Busqueda binaria en mapa ordenado: la clave se recarga en el bucle (bloquea
  ~12 KB)'
---

Familias func_001C1E18 (8x600), func_001A0CD8 (9x384), func_001C1C70 (5x424), func_001C1BA0 (9x204), func_001C1AE0 (9x192), func_001A1FC0 (4x188): mapa {Pair *arr (obj,key); u16 count; u16 cap; ...; Queue *q en +0x10}. El original guarda la clave en la pila (sw a1,0(sp)), compara la entrada con el valor en registro y DENTRO del bucle la recarga con lw $2,0($12) ($12 = copia de sp). Con gcc C la clave queda en registro: purge_addressof devuelve a registro la variable cuya direccion se toma, y cse/gcse sustituye la carga. Probado: clave por valor y por puntero, struct Key {unsigned v;}, arreglo kk[1], cast (char*)&k+0, inline sin __inline__, bucles while/break/if-else/goto, padre find/erase/contains. Mejor distancia: func_001C1AE0 34, func_001A1FC0 34 (borradores build/try/ae0_*.c, fc0b_*.c). Hipotesis: el original es C++ (g++ trata distinto la referencia const K&).
