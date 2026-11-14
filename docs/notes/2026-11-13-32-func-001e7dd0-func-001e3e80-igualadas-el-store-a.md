---
topic: vtable
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '`func_001E7DD0`/`func_001E3E80` igualadas: el store a `D_0030A554` del original
  es la macro `sw $r,X` (expandida a `lui $at`) y gcc la cuenta como 2 instrucciones
  al planificar; con nuestro modo de direcciones no sale en C. Se usa `__asm__ volatile
  (".set noat; lui $1,%hi(X); sw %0,%lo(X)($1); .set at" : : "r"(v) : "memory")` colocado
  tras calcular los argumentos de la llamada siguiente. Es un truco (como el `move`
  de los dtors), no el código original. `func_001E3E80` = lock + `set_volume` (cuerpo
  de `func_001E7DD0`, inline) + 3 push.'
---

`func_001E7DD0`/`func_001E3E80` igualadas: el store a `D_0030A554` del original es la macro `sw $r,X` (expandida a `lui $at`) y gcc la cuenta como 2 instrucciones al planificar; con nuestro modo de direcciones no sale en C. Se usa `__asm__ volatile (".set noat; lui $1,%hi(X); sw %0,%lo(X)($1); .set at" : : "r"(v) : "memory")` colocado tras calcular los argumentos de la llamada siguiente. Es un truco (como el `move` de los dtors), no el código original. `func_001E3E80` = lock + `set_volume` (cuerpo de `func_001E7DD0`, inline) + 3 push.
