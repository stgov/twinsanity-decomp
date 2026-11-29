---
topic: regalloc
kind: hypothesis
target: func_001DA4F8
author: agent/match-mapfind204
date: '2026-11-29'
title: 'init120 (0CAC90): cabecera de Ent_pkt744, puntero duplicado'
---

23 funciones de 120 B en 0CAC90.c (func_001DA4F8, func_001DA6D8 ... func_001DCCA8) que solo cambian globals: inicializan la cabecera de D_003B0470[n] (Ent_pkt744, 0x4C B) con n=D_00309A0x (gp), un puntero de tabla (D_002Dxxxx) en +0 y en D_0030A8xx (=D_0030A4A0+0x404, sbss), (h+1)&~1 en +8 con h=lh D_002EBxxx, D_0030A4A0+0x35C en +4, -1 en +0xC, byte 0 en +0x10, y h en D_0030A8xx+4 (gp). Hallazgo: el original forma -1 y -2 con lui 0xffff + ori: sale usando constantes unsigned (0xFFFFFFFF en un campo unsigned int, mascara & ~1u). Residuo: el original calcula el puntero a la entrada dos veces (addu off+base para +0/+0x10 y addu base+off para +8/+4/+0xC, con dos copias daddu del segundo, tipico de inlines anidados que reciben this); gcc siempre fusiona ambos en un solo registro. Probado: &arr[n], aritmetica char*, inlines anidados (set4/setC), copias explicitas. El permuter puntua mal esta funcion (reubicaciones) y propone codigo con variables sin inicializar.

## Mejor borrador (constantes ya iguales; falta el puntero duplicado)

```c
typedef struct {
    char pad0[0x12];
    unsigned short unk12[0x1D];
} Ent_pkt744;
typedef struct {
    char pad0[0x35C];
    int unk35C;
    char pad360[0xA4];
    char *unk404;
} Mgr_pkt744;
typedef struct {
    char *unk0;
    int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned char unk10;
} EntHdr_i120;
extern Ent_pkt744 D_003B0470[];
extern Mgr_pkt744 D_0030A4A0 __attribute__((section(".sbss")));
extern int D_00309A08;
extern short D_002EBFA8[];
extern char D_002D9A10[];
extern int D_0030A8A8;

static inline void EntHdr_set4(EntHdr_i120 *e, int v) {
    e->unk4 = v;
}
static inline void EntHdr_setC(EntHdr_i120 *e) {
    e->unkC = 0xFFFFFFFF;
}
static inline void EntHdr_init(EntHdr_i120 *e, unsigned int size, int v) {
    e->unk8 = size;
    EntHdr_set4(e, v);
    EntHdr_setC(e);
}

void func_001DA4F8(void) {
    short h = D_002EBFA8[0];
    EntHdr_i120 *e = (EntHdr_i120 *)&D_003B0470[D_00309A08];
    e->unk0 = D_002D9A10;
    EntHdr_init((EntHdr_i120 *)((char *)D_003B0470 + D_00309A08 * sizeof(Ent_pkt744)), (h + 1) & ~1u, D_0030A4A0.unk35C);
    e->unk10 = 0;
    D_0030A4A0.unk404 = D_002D9A10;
    D_0030A8A8 = h;
}
```
