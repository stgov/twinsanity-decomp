---
topic: cf110
kind: finding
target: func_001CDD10
author: agent/match-0cac90-fam
date: '2026-11-29'
title: 'cdd10 (0CAC90): cf110 sin TEX1, distancia 18; q++ en ramas y GIF tag antes
  de d'
---

func_001CDD10 (+ gemelas identicas func_001CE0D0, func_001D0960, func_001D3F38; 956 B) es la version sin bloque TEX1/m de cf110 y sirve de banco de pruebas para cf110. Borrador en build/try/dd10g1.c (distancia 18, metrica difflib); partiendo del borrador de la nota cf110.

Avances que tambien bajan cf110 (48 -> 41): (1) `q++` dentro de ambas ramas de `if (B1(30)) { q->reg = A; q++; } else { q->reg = B; q++; }` coloca el addiu de q antes del ld de flags del bloque siguiente; (2) calcular el GIF tag en un local `g` justo antes de `d = ...`; (3) D_0030A780 como struct sbss (lui+lw sin dividir).

Residuo (identico en cf110): a) orden de 6 andi/xori en el calculo de d (permutar los 6 terminos no ayuda); b) en el bloque B1(38) el flags recargado cae en a2 y el termino >>43 en a1 (original: flags a1, termino a2) - es reparto de local-alloc del bloque, probadas 120 permutaciones de terminos y 32 formas de cast; c) swap de dos andi en el bloque PRMODE/TEST (q[6]). Los ld de flags en cada bloque los genera reload (pseudo con REG_EQUIV de self->flags).

## Borrador (distancia 18)

```c
typedef unsigned char u8;
typedef unsigned long u64;

typedef struct {
    u64 data;
    u64 reg;
} GsReg_cf;
typedef struct {
    char pad0[8];
    u8 unk8;
} TexInner_cf;
typedef struct {
    char pad0[0xC];
    TexInner_cf unkC;
} Tex_cf;
typedef struct {
    u64 flags;
    char pad8[0xC];
    Tex_cf *unk14;
    short unk18;
    short unk1A;
    char pad1C[0x3C];
    GsReg_cf *unk58;
    int unk5C;
} Mat_cf;

extern u64 D_003D6B20[];
typedef struct {
    int v;
    int pad[3];
} Glob_cd;
extern Glob_cd D_0030A780 __attribute__((section(".sbss")));
extern void *malloc(unsigned int) __asm__("func_001815C0");

#define B1(n) ((u8)(self->flags >> (n)) & 1)
#define BI(n, m) ((int)(self->flags >> (n)) & (m))

void func_001CDD10(Mat_cf *self) {
    int n;
    u64 tex;
    u64 d;
    u64 g;
    GsReg_cf *p;
    GsReg_cf *q;

    tex = D_003D6B20[BI(1, 0xF)];
    n = B1(27) ? 9 : 7;
    p = (GsReg_cf *)malloc(n << 4);
    g = (u64)(unsigned int)((n - 1) | 0x8000) | ((u64)0x8000 << 45);
    d = ((u64)B1(26) << 3) | ((u64)B1(27) << 4) | ((u64)B1(29) << 5) | ((u64)((u8)self->flags & 1) << 6) | ((u64)(B1(28) ^ 1) << 8) | ((u64)B1(30) << 9);
    q = p;
    q->data = g;
    q->reg = 0xE;
    q++;
    q->reg = 0x1A;
    q->data = 0;
    q++;
    q->data = d;
    q->reg = 0x1B;
    self->unk58 = p;
    q++;
    if (B1(56)) {
        q->data = 0;
    } else {
        q->data = 1;
    }
    if (B1(30)) {
        q->reg = 0x4B;
        q++;
    } else {
        q->reg = 0x4A;
        q++;
    }
    q->data = (u64)(unsigned int)(D_0030A780.v | 0x30000000) | ((u64)B1(59) << 32);
    if (B1(30)) {
        q->reg = 0x4F;
        q++;
    } else {
        q->reg = 0x4E;
        q++;
    }
    if (B1(38)) {
        q->data = (u64)BI(39, 3) | ((u64)BI(41, 3) << 2) | ((u64)BI(43, 3) << 4) | ((u64)BI(45, 3) << 6) | ((u64)BI(47, 0xFF) << 32);
    } else {
        q->data = tex;
    }
    if (B1(30)) {
        q->reg = 0x43;
        q++;
    } else {
        q->reg = 0x42;
        q++;
    }
    q->data = (u64)B1(5) | ((u64)BI(6, 7) << 1) | ((u64)BI(9, 0xFF) << 4) | ((u64)BI(17, 3) << 12) | ((u64)B1(19) << 14) | ((u64)BI(20, 1) << 15) | ((u64)1 << 16) | ((u64)BI(21, 3) << 17);
    if (B1(30)) {
        q->reg = 0x48;
        q++;
    } else {
        q->reg = 0x47;
        q++;
    }
    if (B1(27)) {
        Tex_cf *t = self->unk14;
        u64 m = (self->flags >> 55) & 1;
        q->data = ((u64)(t->unkC.unk8 - 1) << 2) | (m << 5) | (m << 6) | ((u64)self->unk1A << 19) | ((u64)self->unk18 << 32);
        if (B1(30)) {
            q->reg = 0x15;
            q++;
        } else {
            q->reg = 0x14;
            q++;
        }
        q->data = 0;
        if (B1(30)) {
            q->reg = 0x9;
        } else {
            q->reg = 0x8;
        }
    }
    self->unk5C = n;
}
```
