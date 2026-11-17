---
topic: build
kind: finding
target: func_00117268
author: agent/match-inl-misc
date: '2026-11-17'
title: 'ee_as_filter: nop espurio tras mtc1 cuando la siguiente instruccion usa el
  registro FP pareja'
---

ee/bin/as trata $f(2n) y $f(2n+1) como un par: tras el mtc1 que genera el filtro para li.s $f0 inserta un nop si la instruccion siguiente lee $f1 (p. ej. s.s $f1,1664($16)). El binario original no tiene ese nop en func_00117268 (0x117294: mtc1 $1,$f0 seguido de swc1 $f1). El filtro ahora emite ese par (expansion de li.s + acceso FP simple al registro pareja) dentro de .set noreorder. Comprobado reconstruyendo todos los src/cod/*.c: make verify sigue dando el SHA1 correcto, asi que ninguna funcion ya igualada dependia del nop. Solo cubre accesos lwc1/swc1/l.s/s.s con offset numerico; si aparece el mismo caso con aritmetica FP habra que ampliarlo.
