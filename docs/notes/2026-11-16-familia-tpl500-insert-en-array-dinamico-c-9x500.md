---
topic: compiler
kind: finding
target: func_001A2F30
author: agent/match-pkt744
date: '2026-11-16'
title: 'Familia tpl500 (insert en array dinamico C++, 9x500 B) igualada: orden de
  operandos indice+base y registros fijos'
---

cc1 (C) canonicaliza puntero+indice con el puntero primero; el original (cc1plus) emite addu r,indice,base. Se reproduce con (T *)((char *)(i * 8) + (int)base): el indice escalado hace de puntero. idx*8+8+(int)na se reasocia a (na+8)+idx*8; hay que partirlo en una variable (o = idx * 8 + 8). Copias de pares campo a campo con punteros y do/while (--k); la asignacion de struct de 8 B sale ldl/ldr. Para el reparto final de registros hicieron falta variables register __asm__ (,,) y el move en linea (d = s en dos registros): trucos, no codigo original. El permuter no ayuda con register asm; funciona mejor un producto de variantes por bloque puntuado con fn_try.
