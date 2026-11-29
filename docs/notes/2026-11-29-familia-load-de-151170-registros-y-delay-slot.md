---
topic: stuck
kind: hypothesis
target: LoadInstance
author: agent/match-mapfind204
date: '2026-11-29'
title: familia Load* de 151170, registros y delay slot
---

Familia Load* de 151170 (LoadInstance, func_0026D830, func_0026D998, func_0026DB00, LoadPath, LoadTrigger, LoadCamera,
LoadCollisionSurface, func_0026D558): ctor de buffer en pila func_002B5CB0(buf,a1,a2,0,1), new + ctor del objeto,
add en self->unk4, creación perezosa del arreglo en self->unk8->unk0 (cap=grow=10) y push_back (forma 3), dtor
func_002B5D48(buf,2). Borradores en build/try (n_LI_b.c, n_func_0026D830.c, v_func_0026D830_mk.c).
- LoadInstance: solo difiere el delay slot de func_002620A8: original `move a0,v0; jal; move a1,sp`, el nuestro al revés.
  Probados: puntero intermedio, inline, &buf[0], struct por valor. Nada.
- func_0026D830/D998/DB00 (ctor void): obj sale en s2 y cap en s3; el original al revés. Prioridad global casi empatada
  (obj 4 refs/66 insns vs cap 3/25). Con creador inline Arr_new(n) obj cae en s3 pero el 10 queda en s1 a través
  de la llamada. Permutaciones de stores del creador no lo arreglan.
