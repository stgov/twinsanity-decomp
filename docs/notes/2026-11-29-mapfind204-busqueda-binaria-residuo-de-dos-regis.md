---
topic: regalloc
kind: hypothesis
target: func_001C5900
author: agent/match-mapfind204
date: '2026-11-29'
title: 'mapfind204: busqueda binaria, residuo de dos registros'
---

Familia de 9 funciones identicas de 204 B (func_001C1BA0, func_001C5900..func_001C6658, 0A1328.c): busqueda binaria en {MapPair *data; u16 count} con pares {int value; u32 key}, clave copiada a la pila. Hallazgos: (1) el original recarga *key de la pila en cada vuelta y no la saca del bucle -> el bucle es un goto (loop.c no lo reconoce); con while gcc la hoistea. (2) La copia lw $3 / move $10,$3 sale accediendo m->data[...] en todos los sitios (sin local data). (3) Orden de declaracion found,hi,lo,mid,prev deja found en t0 como el original. Residuo: lo (pseudo 128, 4 usos/48 insns) recibe a0 y la copia de *key t1; en el original es al reves. Probado: 120 ordenes de declaracion, formas de la comparacion, variable kk explicita, comparador inline, do-while, funcion plana, inline devolviendo puntero, permuter 10 min. Hipotesis para el residuo: en gcc 2.95 REG_N_REFS se pondera por profundidad de bucle (flow.c); con un bucle real la copia de *key (2 refs, 19 insns) superaria en prioridad a lo, como en el original. Pero todo bucle real probado (while, for, do-while, if+while, goto hacia dentro) hace que loop.c saque *key y m->data del bucle (39 de diferencia). Falta una forma de bucle real en la que loop.c no mueva la carga (p. ej. entrada por salto al test, maybe_never). Tambien aplica a la familia gemela func_001C1AE0 (9x192 B, contains), que con la misma plantilla deja el mismo residuo. Borrador abajo.


## Segundo intento (diagnostico con -dL / -dG)

- Confirmado el mecanismo de prioridades: en las variantes cuyo bucle `loop.c` declara "phony"
  (while con `break` y `if (found == -1) found = mid;` despues), el asignador ya da `a0` a la copia de
  `*key` y `t1` a `lo`, como el original. Phony = GCSE (PRE) inserta cargas entre NOTE_INSN_LOOP_BEG y
  el salto de entrada; `loop.c` no mueve nada, pero las notas siguen ponderando REG_N_REFS en flow.
- Pero esas variantes no salen rotadas: `jump.c` no duplica el test de salida cuando hay `break`
  (queda un `b` al test). Con salidas por `goto done` si rota, pero entonces el bucle es real y
  `loop.c` saca la carga de `*key` del principio del cuerpo (insn "savings 3 moved").
- En el original GCSE hace lo mismo que aqui (la carga de abajo queda redundante y se usa la copia
  `daddu $4,$2`); la unica diferencia es que `loop.c` no saco la carga de arriba. Falta una forma
  que sea rotada y a la vez phony/invalida para `loop.c` (o que deje la carga en zona maybe_never).
- Descartado ademas: ~300 combinaciones (pre-test x tipo de bucle x salidas x post x m->data x k),
  `__asm__ volatile("")` (con y sin clobber de memoria) dentro del bucle, entradas por goto al medio
  del bucle (cambian la disposicion).

## Mejor borrador (14 instrucciones de diferencia)

```c

typedef struct {
    int value;
    unsigned int key;
} MapPair;

typedef struct {
    MapPair *data;
    unsigned short count;
} SortedMap;
static inline int SortedMap_index(SortedMap *m, const unsigned int *key) {
    int found = -1;
    int hi = m->count;
    int lo = 0;
    int mid = m->count / 2;
    int prev = -1;
    unsigned int k = m->data[mid].key;
    if (k != *key) {
    loop:
        if (k < *key) {
            hi = mid;
        } else {
            lo = mid;
        }
        if (prev == mid) {
            found = mid;
            goto done;
        }
        prev = mid;
        if (found != -1) {
            goto done;
        }
        mid = (hi - lo) / 2 + lo;
        k = m->data[mid].key;
        if (k != *key) {
            goto loop;
        }
    }
    found = mid;
done:
    return found;
}

int func_001C5900(SortedMap *m, const unsigned int *keyp) {
    unsigned int key = *keyp;
    MapPair *p;
    if (m->count == 0) {
        p = 0;
    } else {
        p = &m->data[SortedMap_index(m, &key)];
        if (p->key != key) {
            p = 0;
        }
    }
    if (p == 0) {
        return 0;
    }
    return p->value;
}
```
