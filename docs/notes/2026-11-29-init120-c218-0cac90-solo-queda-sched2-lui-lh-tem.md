---
topic: regalloc
kind: gotcha
target: func_001DA4F8
author: agent/match-0cac90-fam
date: '2026-11-29'
title: 'init120/c218 (0CAC90): solo queda sched2 (lui/lh tempranos); func_001D9FF0
  igualada'
---

Avance sobre la nota init120. func_001D9FF0 (helper no inline: fn,size,idx) YA coincide con: campos todos `int` salvo unkC unsigned, cur leido como `D_0030A4A0+0x35C` (struct sbss) en una variable al inicio, stores en orden unk0,unk8,unk4,unk10,unkC y `D_0030A7FC = cur + Tbl[i].unk8;` (recarga). Ver src/cod/0CAC90.c.

Para init120 (23 x 120 B, func_001DA4F8...) y la familia de func_001DC218 (5 x 144 B, = helper anterior inline + dos stores a D_0030A84C/850) se reproduce con C plano el puntero duplicado y las dos copias daddu: basta con campos `int`/`unsigned int` (con unk0 `char *` el alias por tipos deja flotar el store de unk0) y constantes unsigned (0xFFFFFFFE, 0xFFFFFFFF). Registros identicos al original en c218 (distancia 7) y a4f8 (distancia 10, metrica difflib de build/try/score.py).

Residuo solo de planificacion (sched2): el original emite `lui hi(D_002EBFA8)` antes que `lui hi(D_003B0470)` y el `lh` en el ciclo del mult; gcc pone antes el addiu %lo de la tabla y retrasa el lh dos huecos. En sched1 (dump real con build/try/dump.sh = ee-gcc -E + cc1 2.95.3 via wibo) el orden SI es el del original; lo cambia sched2. Ademas la carga de cur cae 1-2 huecos mas tarde/temprano.

Probado sin exito: permutar todas las sentencias (8!, en paralelo), intercalar stores fijos con lecturas/stores moviles, direcciones constantes `*(int *)0x30A7FC` (arreglan el orden de los lui/lh pero mueven registros: distancia 13), mezclas sbss/constante, volatile, inline helper con parametros (como 9FF0) llamado desde la funcion, inlines set4/setC, (Tbl + i)-> y aritmetica char*, decomp-permuter (propone codigo semanticamente roto). Ojo: `tools/ee-gcc -S` usa otro cc1 (991111); para dumps usar el cc1 2.95.3 como hace el wrapper con -c.

## Mejor borrador func_001DC218 (distancia 7, registros iguales)

```c
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    unsigned int unkC;
    unsigned char unk10;
    char pad11[0x3B];
} Ent_a4f8;
typedef struct { int v; int pad[3]; } GlobC;
extern GlobC D_0030A84C __attribute__((section(".sbss")));
extern GlobC D_0030A850 __attribute__((section(".sbss")));
extern Ent_a4f8 Tbl_a4f8[] __asm__("D_003B0470");
extern int D_0030A7FC;
typedef struct { char pad[0x35C]; int cur; } MgrC;
extern MgrC MgrC_v __asm__("D_0030A4A0") __attribute__((section(".sbss")));
extern int D_00309A70;
extern short D_002EC000[];
extern char D_002E1E70[];

void func_001DC218(void) {
    int i = D_00309A70;
    int s = D_002EC000[0];
    int cur;
    int t;
    cur = MgrC_v.cur;
    D_0030A84C.v = (int)D_002E1E70;
    D_0030A850.v = s;
    Tbl_a4f8[i].unk0 = (int)D_002E1E70;
    Tbl_a4f8[i].unk8 = (s + 1) & 0xFFFFFFFE;
    Tbl_a4f8[i].unk4 = cur;
    Tbl_a4f8[i].unk10 = 1;
    Tbl_a4f8[i].unkC = 0xFFFFFFFF;
    t = Tbl_a4f8[i].unk8;
    D_0030A7FC = cur + t;
}
```

## Mejor borrador func_001DA4F8 (distancia 10)

```c
typedef struct {
    int unk0;
    int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned char unk10;
    char pad11[0x3B];
} Ent_a4f8;
typedef struct {
    int v;
    int pad[3];
} Glob_a4f8;
extern Ent_a4f8 Tbl_a4f8[] __asm__("D_003B0470");
extern int D_00309A08;
extern short D_002EBFA8[];
extern char D_002D9A10[];
extern Glob_a4f8 D_0030A7FC __attribute__((section(".sbss")));
extern Glob_a4f8 D_0030A8A4 __attribute__((section(".sbss")));
extern int D_0030A8A8;

void func_001DA4F8(void) {
    int i = D_00309A08;
    int s = D_002EBFA8[0];
    int v = D_0030A7FC.v;
    Tbl_a4f8[i].unk0 = (int)D_002D9A10;
    Tbl_a4f8[i].unk8 = (s + 1) & 0xFFFFFFFE;
    Tbl_a4f8[i].unk4 = v;
    Tbl_a4f8[i].unk10 = 0;
    Tbl_a4f8[i].unkC = 0xFFFFFFFF;
    D_0030A8A4.v = (int)D_002D9A10;
    D_0030A8A8 = s;
}
```
