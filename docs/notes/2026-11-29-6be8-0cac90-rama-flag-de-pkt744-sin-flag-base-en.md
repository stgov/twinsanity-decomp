---
topic: regalloc
kind: gotcha
target: func_001D6BE8
author: agent/match-0cac90-fam
date: '2026-11-29'
title: '6be8 (0CAC90): rama flag de pkt744 sin flag; base en a2 en vez de t0'
---

func_001D6BE8 (+ gemelas func_001D71E8, func_001D7FC8; 536 B) es la rama flag!=0 de la plantilla pkt744 (func_001CE490, ya igualada) sin parametro flag. Copiando esa rama tal cual (build/try/6be8s.c, cabecera Ent/Obj/Mgr_pkt744 del archivo) todo coincide salvo el registro de `base = *cnt`: el original usa t0, gcc a2 (5 instrucciones: lw/addiu/or/subu). En la plantilla eso lo arreglaba `if (base) p += 4; else p += 4;` en la rama flag==0, que aqui no existe.

Probado: el truco if(base) envolviendo cada sentencia previa a la definicion (rompe la planificacion, 30+), dentro del then de `if (self->unk14)` (base pasa a t1: choca con el temporal de unk14 que vive en t0), compartir variable entre base y self->unk14 (ambos caen en a3), permutar declaraciones (120), `register int base asm("$8")` (cambia cse), decomp-permuter 20 min (sin mejora sobre 30). Hipotesis: base comparte pseudo con el temporal de unk14 (t0 en el original) y ademas vive desde la entrada; falta una forma C que lo consiga sin partir bloques.

## Borrador (solo difiere el registro de base)

```c
extern int D_00309A84;
extern short D_002EC01A[];
unsigned int *func_001D6BE8(Obj_pkt744 *self, unsigned int *p, int *cnt) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    *(Quad_pkt744 *)p = 0;
    p[0] = 0x10000003;
    p[3] = *cnt | 0x6C030000;
    p += 4;
    *cnt += 3;
    v = D_003B0470[D_00309A84].unk12[D_0030A4A0.unk354];
    n = *cnt + self->unk5C + 1;
    if (self->unk14 != 0) {
        n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
    }
    p[0] = v;
    p[1] = D_002EC01A[0] + v;
    p[2] = n;
    p[3] = 1;
    p += 4;
    *(Quad_pkt744 *)p = 0;
    *(unsigned char *)&p[0] = self->unkD;
    *(unsigned char *)&p[1] = self->unkE;
    *(unsigned char *)&p[2] = self->unkF;
    *(unsigned char *)&p[3] = self->unk10;
    p += 4;
    *(float *)&p[0] = self->unk50;
    *(float *)&p[1] = self->unk54;
    p[2] = 0;
    p[3] = 0;
    p += 4;
    a = self->unk58;
    *(Quad_pkt744 *)p = 0;
    p[0] = self->unk5C | 0x30000000;
    p[1] = a;
    p[3] = (*cnt + 1) | (self->unk5C << 16) | 0x6C000000;
    base = *cnt;
    b = base + 1;
    *cnt = b + self->unk5C;
    p += 4;
    if (self->unk14 != 0) {
        p = func_001BC6A0(&D_0030A4A0, p, self->unk14 + 0xC, cnt);
    } else {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000001;
        p[3] = base | 0x6C010000;
        p[2] = 0;
        p += 4;
        *(unsigned long *)&p[0] = (unsigned long)(unsigned int)((*cnt - base - 1) | 0x8000) | (1UL << 60);
        *(unsigned long *)&p[2] = 0xE;
        p += 4;
    }
    return p;
}
```
