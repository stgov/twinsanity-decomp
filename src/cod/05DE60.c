#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DE60);

int *func_0015DE90(int *a, float f) { *a = (int)((float)*a * f); return a; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEB8);

int func_0015DEC8(int a0, int a1, int a2, int a3) {
    return !(a1 < (a2 - (*(int *)((char *)a0 + 8) / a3)));
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DF58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DF60);

int func_0015DF78(void) {
    return 0;
}

void func_0015DF80(void) {
}

void func_0015DF88(void) {
}

int func_0015DF90(void) {
    return 1;
}

int func_0015DF98(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DFA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DFA8);

extern char D_002F34B8[];
void func_002B3A10();
int func_0026E9D0();
void func_0015DFB0(int a0, int a1) {
    *(int *)((char *)(a0) + 0x30) = (int)D_002F34B8;
    func_002B3A10((a0 + 0x40), 2);
    func_0026E9D0(a0, a1);
    __asm__ volatile ("");
}

void func_0015E000(int a, int *b, int *c) {
    *b = 0;
    *c = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E010);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E018);

void func_0015E048(void *u, float *a, float *b) {
    a[3] = 1.0f;
    a[2] = -1.0f;
    a[1] = -1.0f;
    a[0] = -1.0f;
    b[2] = 1.0f;
    b[1] = 1.0f;
    b[0] = 1.0f;
    b[3] = 1.0f;
}
typedef int quadword_15E080 __attribute__((mode(TI)));
int func_0015E080(char *a, quadword_15E080 *b) {
    *b = *(quadword_15E080 *)(a + 0x150);
    return 1;
}

typedef int q __attribute__((mode(TI))); void func_0015E090(char *a, q *b) { *(q *)(a + 0x160) = *b; *(q *)(a + 0x150) = *b; }

int func_0015E0A8(void) {
    return 0;
}

int func_0015E0B0(void) {
    return 1;
}

void func_0015E0B8(void *u, float *a, float *b) {
    a[3] = 1.0f;
    a[2] = -1.0f;
    a[1] = -1.0f;
    a[0] = -1.0f;
    b[2] = 1.0f;
    b[1] = 1.0f;
    b[0] = 1.0f;
    b[3] = 1.0f;
}
int func_0015E0F0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E0F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E100);

extern char D_002F3450[];
void func_0027BC28();
void func_0027BFD8();
void func_0027D6C8();
void func_0015E120(char *self, int a1) {
    *(void **)(self + 0x30) = D_002F3450;
    func_0027BC28(self + 0x2F0, 2);
    func_0027BFD8(self + 0xE0, 2);
    func_0027D6C8(self + 0xB0, 2);
    func_0027D6C8(self + 0x80, 2);
    *(void **)(self + 0x30) = D_002F34B8;
    func_002B3A10(self + 0x40, 2);
    func_0026E9D0(self, a1);
}

void func_0015E1B0(char *self) {
    char *a = self + 0xb0;
    char *b = self + 0x2f0;
    char *c = self + 0x80;
    char *d = self + 0xe0;
    *(char **)(self + 0xc) = a;
    *(char **)(self + 0x14) = b;
    *(char **)(self + 0x8) = c;
    *(char **)(self + 0x10) = d;
}

void func_0015E1D8(char *a0) {
    int *p;
    unsigned int i;
    p = (int *)(a0 + 0x60);
    for (i = 0; i < 5; i++) {
        *p++ = 0;
    }
    a0 += 0x54;
    for (i = 0; i < 3; i++) {
        *(int *)a0 = 0;
        a0 += 4;
    }
}
float func_002B3128(int, int, int);

float func_002B32C0(int, int, int);

void func_0015E220(char *self, int a1) {
    char *p = self + 0x40;
    *(float *)(self + 0x60) = func_002B32C0((int)p, a1, 0);
    *(float *)(self + 0x64) = func_002B32C0((int)p, a1, 1);
    *(float *)(self + 0x68) = func_002B32C0((int)p, a1, 2);
    *(float *)(self + 0x6C) = func_002B32C0((int)p, a1, 3);
    *(float *)(self + 0x70) = func_002B32C0((int)p, a1, 4);
    *(float *)(self + 0x58) = func_002B3128((int)p, a1, 1);
    *(float *)(self + 0x54) = func_002B3128((int)p, a1, 0);
    *(float *)(self + 0x5C) = func_002B3128((int)p, a1, 2);
}

void func_0015E2F8(float *a, float *b, float *c) { *b = a[24]; *c = a[25]; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E310);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E3C0);

void func_0015E4B8(char *a) { char *p; a[0x140] = 1; p = a + 0x2F0; *(long *)(p + 0x40) |= 0x10000; }

void func_0015E4D8(void) {
}

void func_0015E4E0(char *a) { char *p = a + 0x2F0; *(long *)(p + 0x40) |= 0x10000; }

int *func_0015FE98(int);
void func_0015E4F8(void *arg0, void *arg1) {
    int temp_2;
    temp_2 = (*(int *)((char *)(arg1) + (0xB0)));
    if (temp_2 != 0) {
        (*(int *)((char *)(arg0) + (0x6E0))) = (int) *func_0015FE98(temp_2);
        return;
    }
    (*(int *)((char *)(arg0) + (0x6E0))) = 0;
}

void func_00276FD0(int);
void func_00273218(int);
void func_0027D6F8(int, int, int);
void func_0015E538(int a0) {
    int vt = *(int *)(a0 + 0x30);
    ((void (*)(int))(*(int *)(vt + 0x3C)))(a0 + *(short *)(vt + 0x38));
    func_00276FD0(a0 + 0xE0);
    func_00273218(a0 + 0x2F0);
    func_0027D6F8(a0 + 0x80, a0 + 0xF0, a0 + 0x100);
    func_0027D6F8(a0 + 0xB0, a0 + 0x300, a0 + 0x310);
}
void func_00141D98();

int *func_0015E5A0(int *a0) {
    int *r2;
    func_00141D98(a0 + 8);
    *a0 = 0;
    r2 = a0;
    *(unsigned long *)a0 |= 1UL;
    *(unsigned long *)a0 |= 2UL;
    *(unsigned long *)a0 |= 32UL;
    return r2;
}

void func_0015E5F0(char *self, int flags) {
    char *p = self + 0x20;
    *(void **)(p + 0x30) = D_002F3450;
    func_0027BC28(self + 0x310, 2);
    func_0027BFD8(self + 0x100, 2);
    func_0027D6C8(self + 0xD0, 2);
    func_0027D6C8(self + 0xA0, 2);
    *(void **)(p + 0x30) = D_002F34B8;
    func_002B3A10(self + 0x60, 2);
    func_0026E9D0(p, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E6A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E7C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E828);

s32 func_00192118(s32, s32);                    /* extern */
s32 func_0027B888(s32, void *, s32);            /* extern */

void func_0015E8D0(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = func_00192118(arg1 + 0xD4, 9);
    if (!((*(long *)((char *)(arg0) + (0))) & 0x10)) {
        (*(s32 *)((char *)(arg0) + (0x720))) = func_0027B888(temp_4, arg0 + 0x20, 1);
    }
}

void func_0015E920(long *p, int b) {
    p[0] = (p[0] & ~1L) | (b & 1);
    p[4] = (p[4] & ~1L) | (b & 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E950);

void func_0015E9A0(long *p, int b) {
    long v = b & 1;
    p[0] = (p[0] & ~4L) | (v << 2);
    p[4] = (p[4] & ~2L) | (v << 1);
}

void func_0015E9D8(int *a) { int t = a[2]; a[5] = 0; a[2] = 0; a[1] = t; }

s32 func_00143530(void *, s32, s32);                /* extern */

void func_0015E9F0(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u32 temp_3;

    if ((((*(s32 *)((char *)(arg0) + (8))) == 0) || (temp_3 = (*(u32 *)((char *)(arg0) + (0x14))), ((temp_3 < arg2) != 0)) || ((arg2 == temp_3) && ((*(s32 *)((char *)(arg0) + (4))) == arg1))) && (func_00143530(arg0, arg1, arg3) != 0)) {
        (*(s32 *)((char *)(arg0) + (8))) = arg1;
        (*(u32 *)((char *)(arg0) + (0x14))) = arg2;
    }
}

#include "common.h"

void func_0015EA78(char *self, int arg1) {
    char *o;
    char *vt;
    *(unsigned long *)(self + 0) &= ~8UL;
    o = *(char **)(self + 0x720);
    vt = *(char **)(o + 0x30);
    ((void (*)(char *, int))*(void **)(vt + 0x4C))(o + *(short *)(vt + 0x48), arg1);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EAB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EAC0);

int func_0015EB20();
void *func_0015EAC8(void *arg0, s32 arg1)
{
  *((s32 *) (((char *) arg0) + 0x34)) = arg1;
 do { } while (0);
  func_0015EB20();
  return arg0;
}

void func_00181590();

void func_0015EAF8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EB20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EBB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EBC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EC60);

void func_0015EC68(void *arg0, int arg1) {
    if ((func_002619D8((*(int *)((char *)((*(void **)((char *)(arg0) + (4)))) + (0xC))), 0) ^ 5) == 0) {
        func_00298378(arg1, 0, arg0);
        func_00298378(arg1, 2, arg0);
        func_00298378(arg1, 4, arg0);
        func_00298378(arg1, 0xE, arg0);
        func_00298378(arg1, 0x12, arg0);
        return;
    }
    func_00298378(arg1, 0, arg0);
    func_00298378(arg1, 1, arg0);
    func_00298378(arg1, 2, arg0);
    func_00298378(arg1, 3, arg0);
    func_00298378(arg1, 4, arg0);
}

void func_0015ED50(void *arg0, int arg1) {
    if ((func_002619D8((*(int *)((char *)((*(void **)((char *)(arg0) + (4)))) + (0xC))), 0) ^ 5) == 0) {
        func_002951F8(arg1, 0, arg0);
        func_002951F8(arg1, 2, arg0);
        func_002951F8(arg1, 4, arg0);
        func_002951F8(arg1, 0xE, arg0);
        func_002951F8(arg1, 0x12, arg0);
        return;
    }
    func_002951F8(arg1, 0, arg0);
    func_002951F8(arg1, 1, arg0);
    func_002951F8(arg1, 2, arg0);
    func_002951F8(arg1, 3, arg0);
    func_002951F8(arg1, 4, arg0);
}

void func_0015EE38(char *a, int b, float x, float y, float z) { *(float *)(a + 0xC) = x; *(float *)(a + 0x10) = y; *(float *)(a + 0x14) = z; a[0x18] = b; }

typedef int quadword_15EE50 __attribute__((mode(TI)));
void func_0015EE50(char *a, quadword_15EE50 *b, char c) {
    quadword_15EE50 val = *b;
    a[0x30] = c;
    *(quadword_15EE50 *)(a + 0x20) = val;
}

typedef int quadword_15EE60 __attribute__((mode(TI)));
void func_0015EE60(char *a, quadword_15EE60 *b, char c) {
    quadword_15EE60 val = *b;
    a[0x90] = c;
    *(quadword_15EE60 *)(a + 0x80) = val;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EE70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EE78);

int func_00149810();
void *func_0015EE80(void *arg0, s32 arg1)
{
  *((s32 *) (((char *) arg0) + 0x2C)) = arg1;
 do { } while (0);
  func_00149810();
  return arg0;
}

void func_0015EEB0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0015EED8(unsigned int *p, int b, float x, float y) {
    unsigned int v = ((p[0] | 0x4000) & 0xFF807FFF) | ((b & 0xFF) << 15);
    ((float *)p)[2] = x;
    p[0] = v;
    ((float *)p)[1] = y;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EF08);

#include "common.h"

int memset();
int func_0015D178();

struct S_0015EF20 {
    unsigned long a : 4;
    unsigned long b : 4;
    unsigned long p8 : 1;
    unsigned long c : 4;
    unsigned long d : 7;
};

void func_0015EF20(char *self) {
    struct S_0015EF20 *f = (struct S_0015EF20 *)(self + 8);
    char *p = self + 0x20;
    unsigned int i = 0;

    *(int *)(self + 0xC) = 0;
    *(int *)(self + 0x10) = 0;
    memset(self + 8, 0, 4);
    f->a = 0;
    f->b = 7;
    f->c = 5;
    f->d = 0xF;
    *(int *)(self + 0x14) = 0;
    *(float *)(self + 0x18) = -1.0f;
    do {
        i++;
        func_0015D178(p);
        p += 0x110;
    } while (i < 4);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EFE0);

s32 func_0015EFE8(u8 *arg0, u32 arg1) {
    unsigned long q = *(unsigned long *)(arg0 + 8);
    u32 v = ((s32)((long)q << 19 >> 32)) & 0x7F;
    if (v < arg1) {
        *(unsigned long *)(arg0 + 8) = q & ~((unsigned long)0x7F << 13);
        return 0;
    }
    *(unsigned long *)(arg0 + 8) = (q & ~((unsigned long)0x7F << 13)) | ((unsigned long)((v - arg1) & 0x7F) << 13);
    return 1;
}

s32 func_0015F048(u8 *arg0, u32 arg1) {
    unsigned long q = *(unsigned long *)(arg0 + 8);
    u32 v = ((s32)((long)q << 23 >> 32)) & 0xF;
    u32 sum = v + arg1;
    if (sum >= 10) {
        *(unsigned long *)(arg0 + 8) = (q & ~((unsigned long)0xF << 9)) | ((unsigned long)9 << 9);
        return 0;
    }
    *(unsigned long *)(arg0 + 8) = (q & ~((unsigned long)0xF << 9)) | ((unsigned long)(sum & 0xF) << 9);
    return 1;
}

s32 func_0015F0A0(u8 *arg0, u32 arg1) {
    unsigned long q = *(unsigned long *)(arg0 + 8);
    u32 v = ((s32)((long)q << 19 >> 32)) & 0x7F;
    u32 sum = v + arg1;
    if (sum >= 100) {
        *(unsigned long *)(arg0 + 8) = (q & ~((unsigned long)0x7F << 13)) | ((unsigned long)99 << 13);
        return 0;
    }
    *(unsigned long *)(arg0 + 8) = (q & ~((unsigned long)0x7F << 13)) | ((unsigned long)(sum & 0x7F) << 13);
    return 1;
}

void *func_00197618(int);
int func_0015F108(void *arg0, int arg1) {
    return arg1 >= ((*(int *)((char *)(func_00197618(*(*(int **)((char *)(arg0) + (0))))) + (4))) - (*(int *)((char *)(arg0) + (0x14))));
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F158);

extern char D_002F3200[];

void func_0014A9D0();

void *func_0015F238(void *a0, int a1) {
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(unsigned char *)((char *)(a0) + 16) = 0;
    *(unsigned char *)((char *)(a0) + 36) = 0;
    *(unsigned char *)((char *)(a0) + 37) = 0;
    *(void **)((char *)(a0) + 0) = D_002F3200;
    *(int *)((char *)(a0) + 4) = a1;
    func_0014A9D0(a0);
    return a0;
}

#include "common.h"

extern char D_002F0030[];

void func_001815F0();



int func_00298860();

void func_0015F288(char *self, int flags) {
    char *p;
    *(void **)(self + 0) = D_002F3200;
    if (*(unsigned char *)(self + 0x10)) {
        func_00298860(self, **(int **)(self + 4));
    }
    p = *(char **)(self + 0xC);
    if (p != 0) {
        char *q;
        q = p + *(int *)(p - 0x10) * 0x90;
        while (*(char **)(self + 0xC) != q) {
            q -= 0x90;
        }
        func_001815F0(*(char **)(self + 0xC) - 0x10);
    }
    *(void **)(self + 0) = D_002F0030;
    if (flags & 1) {
        func_00181590(self);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F340);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F348);

void func_0015F350(void *arg0, float fparg0) {
    float temp_f0;
    temp_f0 = (*(float *)((char *)(arg0) + (0x28)));
    if (fparg0 < temp_f0) {
        (*(float *)((char *)(arg0) + (0x28))) = fparg0;
        (*(float *)((char *)(arg0) + (0x2C))) = (float) ((fparg0 - temp_f0) * 20.0f);
    }
}

void func_0015F388(char *p, float f) {
    *(float *)(p + 0x28) = f;
    *(int *)(p + 0x2c) = 0;
}

struct Item_15F398 { char pad[0x90]; };
void func_0015F398(char *a0) {
    int i;
    for (i = 0; i < *(int *)(a0 + 8); i++) {
        func_0015F8F0(&(*(struct Item_15F398 **)(a0 + 0xC))[i], *(int *)(a0 + 4));
    }
}
void func_0015F400(char *self, void *a1) {
    int i;
    for (i = 0; i < *(int *)(self + 8); i++) {
        func_00298378(a1, *(unsigned char *)((i * 0x90) + *(int *)(self + 0xC) + 0x5C), self);
    }
}
void func_0015F480(char *self, void *a1) {
    int i;
    for (i = 0; i < *(int *)(self + 8); i++) {
        func_002951F8(a1, *(unsigned char *)((i * 0x90) + *(int *)(self + 0xC) + 0x5C), self);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F500);

void func_0015F5E0();
void *func_0015F5B8(void *self) {
    func_0015F5E0(self);
    return self;
}

#include "common.h"
int func_0011C098();
extern int D_003234D0[16];
void func_0015F5E0(char *a0) {
    char *q = a0 + 0x10;
    char *r = a0 + 0x20;
    char *t;
    *(int *)(a0 + 0x50) = 0;
    func_0011C098(a0, (char *)D_003234D0);
    *(float *)(a0 + 0xC) = 1.0f;
    func_0011C098(q, (char *)D_003234D0);
    *(float *)(q + 0xC) = 1.0f;
    func_0011C098(r, (char *)D_003234D0);
    *(float *)(r + 0xC) = 1.0f;
    t = a0 + 0x40;
    *(int *)(a0 + 0x30) = 0;
    *(int *)(a0 + 0x34) = 0;
    *(int *)(a0 + 0x38) = 0;
    *(int *)(t + 0) = 0; *(float *)(t + 0x4) = 1.0f; *(int *)(t + 0x8) = 0; *(float *)(t + 0xC) = 1.0f;
*(int *)(a0 + 0x54) = 0; *(int *)(a0 + 0x58) = -1; *(int *)(a0 + 0x5C) = -1; *(char *)(a0 + 0x8C) = 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F6A0);

void func_0015F828(int *a, int b) { a[23] = b; a[20] = 2; }

void func_0015F838(char *a, int b, float f) { *(float *)(a + 0x54) = f; *(int *)(a + 0x5C) = b; *(int *)(a + 0x50) = 3; }

void func_0015F850(int *a, int b) {
    a[0x5C / 4] = b;
    a[0x50 / 4] = 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F860);

int func_0011C098();
extern int D_003234D0[16];
void func_0015F8F0(int arg0) {
    void *temp_17;
    void *temp_18;
    temp_18 = arg0 + 0x10;
    func_0011C098(temp_18, &D_003234D0);
    temp_17 = arg0 + 0x20;
    (*(float *)((char *)(temp_18) + (0xC))) = 1.0f;
    func_0011C098(temp_17, &D_003234D0);
    (*(float *)((char *)(temp_17) + (0xC))) = 1.0f;
}

int func_001E9A60();
static inline unsigned long get_b_15F960(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_0015F960(int a0, int a1, void *a2) {
    int r;
    if (!get_b_15F960(a2)) {
        r = 0;
    } else {
        func_001E9A60(a2, a0, 1);
        func_001E9A60(a2, a0 + 0x10, 0);
        func_001E9A60(a2, a0 + 0x20, 0);
        func_001E9A60(a2, a0 + 0x40, 0);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F9F0);

void func_0015F9F8(float *ptr, float val) {
    ptr[16] = val;
}

float func_0015FA00(float *a) { return a[16] * 0.25f; }

float func_0015FA18(float *a) { return a[16] * 0.25f * 3.0f; }

#include "common.h"


void func_0015FA38(unsigned long *arg0, int arg1) {
    unsigned long m;
    func_00298378(arg1, 2, arg0);
    func_00298378(arg1, 3, arg0);
    func_00298378(arg1, 4, arg0);
    func_00298378(arg1, 0x11, arg0);
    func_00298378(arg1, 0x12, arg0);
    func_00298378(arg1, 0x13, arg0);
    func_00298378(arg1, 0xD, arg0);
    func_00298378(arg1, 0xE, arg0);
    func_00298378(arg1, 0xF, arg0);
    /* dli 0xFFFFFFF0FFFFFFFF expandido como lo hacía el ensamblador original */
    __asm__("lui %0,0x87ff\n\tori %0,%0,0xffff\n\tdsll %0,%0,5\n\tori %0,%0,0x1f" : "=r"(m));
    *arg0 = (*arg0 & m) | 0x100000000UL;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FB20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FC00);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FCC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FDA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FE50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FE98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FEE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FEE8);


void *func_0015FEF0(void *arg0, s32 arg1) {
    (*(s32 *)((char *)(arg0) + (0x10))) = arg1;
    func_0015FF48(arg0);
    return arg0;
}

void func_0015FF20(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0015FF48(int *a) {
    a[3] = 0;
    a[0] = 0x40;
}

extern int D_00309734;
int func_00192118();
void func_00292638();
void func_0015FF58(int a0) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(*(int *)((char *)(a0) + 4)) + 0) + 212), 5);
    if (r1 != 0) {
        func_00292638(D_00309734, r1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FF90);

extern int D_002F3520[16];
void func_0015FF98(void *arg0, int arg1) {
    int temp_2;
    *(int **)((char *)(arg0) + 0xD4) = D_002F3520;
    temp_2 = func_00192118(*(*(int **)((char *)(arg0) + 4)) + 0xD4, 5);
    if (temp_2 != 0) {
        func_00292638(D_00309734, temp_2);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160008);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160078);

int func_00192118();
void func_002914B0();
void func_00160120(int a0, int a1) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(*(int *)((char *)(a0) + 4)) + 0) + 212), 5);
    if (r1 != 0) {
        func_002914B0(r1, a1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160168);


s32 func_00160228(void *arg0, s128 *arg1) {
    void *temp_2;

    temp_2 = func_00192118(*(*(s32 **)((char *)(arg0) + (4))) + 0xD4, 5);
    if (temp_2 != 0) {
        *arg1 = (*(s128 *)((char *)(temp_2) + (0x150)));
        return 1;
    }
    return 0;
}

void func_0013F4C0();

void func_00160278(char *ptr) {
    func_0013F4C0(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160298);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001602A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001602A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001602B0);

float func_002618B8(int, int);
float func_001602E0(char *a0) {
    int p = *(int *)(*(int *)(a0 + 0x50) + 0xC);
    float f = func_002618B8(p, 7);
    if (f > 0.0f) {
        return f;
    }
    return func_002618B8(p, 6);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160340);

s32 func_001603A0(void *);                            /* extern */

void *func_00160348(void *arg0, s32 arg1) {
    (*(s32 *)((char *)(arg0) + (0x50))) = arg1;
    func_001603A0(arg0);
    return arg0;
}

void func_00160378(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int memset();
int func_001603A0(void *arg0) {
    struct F603A0 {
        unsigned long a : 4;
    };
    char *self = (char *)arg0;
    struct F603A0 *f = (struct F603A0 *)self;
    char *p80 = self + 0x80;
    char *p40 = self + 0x40;
    char *p70 = self + 0x70;
    float one;

    memset(self, 0, 4);
    one = 1.0f;
    f->a = 1;
    *(int *)(self + 0x90) = 0;
    *(int *)(self + 4) = 0;
    *(int *)(self + 0x5C) = 0;
    func_0011C098(p70, &D_003234D0);
    *(float *)(p70 + 0xC) = one;
    func_0011C098(p80, &D_003234D0);
    *(float *)(p80 + 0xC) = one;
    *(int *)(self + 0x60) = 0;
    *(int *)(self + 0x94) = 0;
    func_0011C098(p40, &D_003234D0);
    *(float *)(p40 + 0xC) = one;
}
struct F0470 { unsigned long pad0:4; unsigned long a:4; };
void func_00160470(char *self) {
    struct F0470 *f = (struct F0470 *)self;
    f->a = 2;
    *(unsigned long *)self = (*(unsigned long *)self & ~0xFUL) | 2;
    *(char *)(*(int *)(*(int *)(self + 0x50) + 0x10) + 0x10) = 3;
}

struct F04B0 { unsigned long p0:4; unsigned long a:4; unsigned long p1:1; unsigned long b9:1; unsigned long b10:1; };
void func_001604B0(struct F04B0 *s, int b, float x, float y) {
    s->a = 9;
    s->b9 = 0;
    s->b10 = b != 0;
    ((float *)s)[0x58/4] = y;
    ((int *)s)[2] = b;
    ((float *)s)[0x54/4] = x;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001604F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160548);

int memset();
void func_00160600(void *arg0) {
    struct F603A0 {
        unsigned long a : 4;
    };
    char *self = (char *)arg0;
    struct F603A0 *f = (struct F603A0 *)self;
    char *p80 = self + 0x80;
    char *p40 = self + 0x40;
    char *p70 = self + 0x70;
    float one;

    memset(self, 0, 4);
    one = 1.0f;
    f->a = 1;
    *(int *)(self + 0x90) = 0;
    *(int *)(self + 4) = 0;
    *(int *)(self + 0x5C) = 0;
    func_0011C098(p70, &D_003234D0);
    *(float *)(p70 + 0xC) = one;
    func_0011C098(p80, &D_003234D0);
    *(float *)(p80 + 0xC) = one;
    *(int *)(self + 0x60) = 0;
    *(int *)(self + 0x94) = 0;
    func_0011C098(p40, &D_003234D0);
    *(float *)(p40 + 0xC) = one;
}
float fabsf(float);
int func_001606D0(char *a0) {
    float f = fabsf(func_002618B8(*(int *)(*(int *)(a0 + 0x50) + 0xC), 8));
    return !(f <= 5e-5f);
}
int func_00160720(void) {
    return 7;
}

void func_00160728(void *u, float *a, float *b) {
    a[3] = 1.0f;
    a[2] = -1.0f;
    a[1] = -1.0f;
    a[0] = -1.0f;
    b[2] = 1.0f;
    b[1] = 1.0f;
    b[0] = 1.0f;
    b[3] = 1.0f;
}
typedef int quadword_160760 __attribute__((mode(TI)));
int func_00160760(char *a, quadword_160760 *b) {
    *b = *(quadword_160760 *)(a + 0x120);
    return 1;
}

void func_00160770(void) {
}

int func_00160778(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160780);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160788);

extern void func_00181590(void *);
extern s32 func_00192118(s32, s32);
extern void func_001FFE00(void *, s32);
extern void func_00292638(s32, s32);
extern u8 D_002F3168[];
extern int D_002F3520[16];
extern s32 D_00309734;
void func_001607F8(char *arg0, s32 arg1) {
    s32 tmp;
    *(void **)(arg0 + 0xD4) = D_002F3168;
    func_001FFE00(arg0 + 0x130, 2);
    *(void **)(arg0 + 0xD4) = D_002F3520;
    tmp = func_00192118(**(s32 **)(arg0 + 4) + 0xD4, 5);
    if (tmp != 0) {
        func_00292638(D_00309734, tmp);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160880);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160968);

s32 func_00160A70(void *arg0) {
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0xE0;
    temp_7 = arg0 + 0x90;
    temp_8 = arg0 + 0x50;
    (*(s128 *)((char *)(arg0) + (0x90))) = (s128) (*(s128 *)((char *)(arg0) + (0xE0)));
    temp_9 = arg0 + 0x10;
    (*(s128 *)((char *)(temp_7) + (0x10))) = (s128) (*(s128 *)((char *)(temp_6) + (0x10)));
    (*(s128 *)((char *)(temp_7) + (0x20))) = (s128) (*(s128 *)((char *)(temp_6) + (0x20)));
    (*(s128 *)((char *)(temp_7) + (0x30))) = (s128) (*(s128 *)((char *)(temp_6) + (0x30)));
    (*(s128 *)((char *)(arg0) + (0x50))) = (s128) (*(s128 *)((char *)(arg0) + (0xE0)));
    (*(s128 *)((char *)(temp_8) + (0x10))) = (s128) (*(s128 *)((char *)(temp_6) + (0x10)));
    (*(s128 *)((char *)(temp_8) + (0x20))) = (s128) (*(s128 *)((char *)(temp_6) + (0x20)));
    (*(s128 *)((char *)(temp_8) + (0x30))) = (s128) (*(s128 *)((char *)(temp_6) + (0x30)));
    (*(s128 *)((char *)(arg0) + (0x10))) = (s128) (*(s128 *)((char *)(arg0) + (0xE0)));
    (*(s128 *)((char *)(temp_9) + (0x10))) = (s128) (*(s128 *)((char *)(temp_6) + (0x10)));
    (*(s128 *)((char *)(temp_9) + (0x20))) = (s128) (*(s128 *)((char *)(temp_6) + (0x20)));
    (*(s128 *)((char *)(temp_9) + (0x30))) = (s128) (*(s128 *)((char *)(temp_6) + (0x30)));
    return 1;
}

typedef int quad_160AE8 __attribute__((mode(TI)));
int func_001E99A8();
int func_00160AE8(char *a0, int a1, unsigned long *a2) {
    if ((unsigned char)(*a2 >> 18) & 1) {
        func_001E99A8((char *)a2, a0 + 0xE0, 1);
        func_001E9A60((char *)a2, a0 + 0x120, 0);
        return 1;
    } else {
        char *dst = a0 + 0x120;
        *(quad_160AE8 *)(a0 + 0x110) = *(quad_160AE8 *)(**(char ***)(a0 + 4) + 0xC0);
        func_0011C098(dst, D_003234D0);
        *(float *)(dst + 0xC) = 1.0f;
        return 0;
    }
}
#include "common.h"

void func_0018AFA8();
void func_0018E4B8();

static inline void add_00160B88(float *d, float *s) {
    d[0] += s[0];
    d[1] += s[1];
    d[2] += s[2];
}

void func_00160B88(void *arg0, u128 *arg1, void *arg2) {
    u128 v;
    int t;

    v = *arg1;
    t = *(int *)((char *)arg2 + 8);
    func_0018AFA8(t);
    func_0018E4B8(t, &v, &v);
    add_00160B88((float *)((char *)arg0 + 0x120), (float *)&v);
}
void func_00160C08(void) {
}

int func_00260E68(s32, int, int, int, int); /* extern */

void func_00160C10(void *arg0) {
    func_00260E68((*(s32 *)((char *)(arg0) + (4))), 0x4D, 0, 0, 0);
    func_00260E68((*(s32 *)((char *)(arg0) + (0xE4))), 0x4D, 0, 0, 0);
    (*(s32 *)((char *)(arg0) + (0xE0))) = 0;
    (*(s32 *)((char *)(arg0) + (0x1A4))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160D78);

#include "common.h"



void func_00161B98();

/* extern */


extern char D_002F3320[];



void func_00160E90(char *self, int flags) {
    char *sub = *(char **)(self + 8);
    *(void **)(self + 0xD4) = D_002F3320;
    if (sub != 0) {
        char *p = *(char **)((char *)sub + 0x0);
        *(int *)((char *)p + 0x4) |= 0x10;
    }
    func_00161B98(self + 0x3C0, 2);
    func_00161B98(self + 0x1E0, 2);
    {
        char *n = *(char **)(self + 0x4);
        int id;
        *(void **)(self + 0xD4) = D_002F3520;
        id = func_00192118(*(char **)n + 0xD4, 5);
        if (id != 0) {
            func_00292638((char *)D_00309734, id);
        }
    }
    if (flags & 1) {
        func_00181590(self);
    }
}
int func_00192118();
void func_002915D0();
void func_00160F40(int a0, int a1) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(*(int *)((char *)(a0) + 4)) + 0) + 212), 5);
    func_002915D0(r1, a1);
}

int func_001E9A60();
static inline unsigned long get_b_func_00160F80(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_00160F80(int a0, int a1, void *a2) {
    int r;
    if (!get_b_func_00160F80(a2)) {
        r = 0;
    } else {
        func_001E9A60(a2, a0 + 0x120, 0);
        r = 1;
    }
    return r;
}

void func_00160FF0();

void func_00160FC8(void *self, void *arg1) {
    func_00160FF0(arg1, self);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160FF0);

void func_00161128();
void func_001610F8(int a0, int a1, int a2) {
    func_00161128(a2, a0, a1);
}

void func_00161128(void) {
}

void func_0015C508();
void func_00161130(int a0) {
    func_0015C508((a0 + 480));
    func_0015C508((a0 + 960));
    __asm__ volatile ("");
}


void func_00161160(void *arg0, s128 *arg1, f32 *arg2) {
    *arg1 = (*(s128 *)((char *)(func_00192118(*(*(s32 **)((char *)(arg0) + (4))) + 0xD4, 5)) + (0xE0)));
    *arg2 = (*(f32 *)((char *)(arg0) + (0xE8)));
}

int func_001611C0(void) {
    return 6;
}

void func_001611C8(void *u, float *a, float *b) {
    a[3] = 1.0f;
    a[2] = -1.0f;
    a[1] = -1.0f;
    a[0] = -1.0f;
    b[2] = 1.0f;
    b[1] = 1.0f;
    b[0] = 1.0f;
    b[3] = 1.0f;
}
int func_00161200(void) {
    return 0;
}

int func_00161208(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161210);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161218);

float func_00161228(void *arg0) {
    float var_f0;
    float var_f0_2;
    int temp_3;
    temp_3 = (*(int *)((char *)(arg0) + (0xE0)));
    switch (temp_3) {
    case 1:
        var_f0 = (*(float *)((char *)(arg0) + (0xF0))) * 0.58823526f;
        if (var_f0 < 0.0f) {
            var_f0 = 0.0f;
        } else if (var_f0 > 1.0f) {
            var_f0 = 1.0f;
        }
        return (var_f0 * 0.5f) + 0.5f;
    case 3:
        return 1.0f;
    case 2:
        var_f0_2 = (*(float *)((char *)(arg0) + (0xF0))) * 0.6666667f;
        if (var_f0_2 < 0.0f) {
            var_f0_2 = 0.0f;
        } else if (var_f0_2 > 1.0f) {
            var_f0_2 = 1.0f;
        }
        return 0.5f - (var_f0_2 * 0.5f);
    case 4:
        return 0.0f;
    default:
        return 0.5f;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161360);

extern char D_002F30D0[];
void func_00161368(char *arg0, int arg1) {
    int tmp;
    *(void **)(arg0 + 0xD4) = D_002F30D0;
    *(int *)(*(int *)*(void **)(arg0 + 8) + 4) |= 0x10;
    *(void **)(arg0 + 0xD4) = D_002F3520;
    tmp = func_00192118(**(int **)(arg0 + 4) + 0xD4, 5);
    if (tmp != 0) {
        func_00292638(D_00309734, tmp);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001613F8);

int func_001E9A60();
static inline unsigned long get_b_func_001614B0(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_001614B0(int a0, int a1, void *a2) {
    int r;
    if (!get_b_func_001614B0(a2)) {
        r = 0;
    } else {
        func_001E9A60(a2, a0 + 0x120, 0);
        r = 1;
    }
    return r;
}

void func_00161520();

void func_001614F8(void *self, void *arg1) {
    func_00161520(arg1, self);
    __asm__ volatile ("");
}

int func_00140958();
int func_00281E28();
void func_00161520(void *arg0, int arg1) {
    int temp_16;
    temp_16 = (*(int *)((char *)(arg0) + (4)));
    func_00140958(temp_16, func_00281E28(arg1));
}

void func_00161588();
void func_00161558(int a0, int a1, int a2) {
    func_00161588(a2, a0, a1);
}

void func_00161588(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161590);

int func_00161598(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001615A0);

#include "common.h"



typedef struct {
    float x, y, z, w;
} V_001615A8;

static inline void add_001615A8(V_001615A8 *d, V_001615A8 *s) {
    d->x += s->x;
    d->y += s->y;
    d->z += s->z;
}

void func_001615A8(char *arg0, V_001615A8 *arg1, char *arg2) {
    u128 t;
    int m;
    if (arg2 != 0) {
        m = *(int *)(arg2 + 8);
        t = *(u128 *)arg1;
        func_0018AFA8(m);
        func_0018E4B8(m, &t, &t);
        add_001615A8((V_001615A8 *)(arg0 + 0x150), (V_001615A8 *)&t);
    } else {
        add_001615A8((V_001615A8 *)(arg0 + 0x150), arg1);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161660);

s32 func_00161668(s32 arg0, s32 *arg1) {
    s32 *var_16;
    s32 var_18;
    s32 var_2;

    var_16 = arg1;
    var_18 = 0;
    var_2 = func_00292A40(arg0 + 0x1B0);
    if (var_2 != 0) {
        do {
            *var_16 = var_2;
            var_2 = func_00292A68(arg0 + 0x1B0);
            var_16 += 1;
            var_18 += 1;
        } while (var_2 != 0);
    }
    return var_18;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001616D0);

extern char D_002F33B8[];
void func_00161B98(s32, s32);
void func_00292718();
void func_001616D8(char *arg0, int arg1) {
    int tmp;
    *(void **)(arg0 + 0xD4) = D_002F33B8;
    func_00161B98((s32)(arg0 + 0x460), 2);
    func_00161B98((s32)(arg0 + 0x280), 2);
    func_00292718(arg0 + 0x1B0, 2);
    *(void **)(arg0 + 0xD4) = D_002F3520;
    tmp = func_00192118(**(int **)(arg0 + 4) + 0xD4, 5);
    if (tmp != 0) {
        func_00292638(D_00309734, tmp);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161778);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161780);

typedef int quad_161788 __attribute__((mode(TI)));
int func_00161788(char *a0, int a1, unsigned long *a2) {
    if ((unsigned char)(*a2 >> 18) & 1) {
        func_001E99A8((char *)a2, a0 + 0x100, 1);
        func_001E9A60((char *)a2, a0 + 0x150, 0);
        func_001E9A60((char *)a2, a0 + 0x160, 0);
        func_001E9A60((char *)a2, a0 + 0x170, 0);
        func_001E9A60((char *)a2, a0 + 0x180, 0);
        func_001E9A60((char *)a2, a0 + 0x230, 1);
        func_001E9A60((char *)a2, a0 + 0x240, 1);
        return 1;
    } else {
        char *dst = a0 + 0x150;
        *(quad_161788 *)(a0 + 0x130) = *(quad_161788 *)(**(char ***)(a0 + 4) + 0xC0);
        func_0011C098(dst, D_003234D0);
        *(float *)(dst + 0xC) = 1.0f;
        return 0;
    }
}

void func_0015C508();
void func_00161878(int a0) {
    func_0015C508((a0 + 640));
    func_0015C508((a0 + 1120));
    __asm__ volatile ("");
}

void func_001618A8(void) {
}

int func_001618B0(int *p) {
    return p[56];
}

void func_001618B8(void *u, float *a, float *b) {
    a[3] = 1.0f;
    a[2] = -1.0f;
    a[1] = -1.0f;
    a[0] = -1.0f;
    b[2] = 1.0f;
    b[1] = 1.0f;
    b[0] = 1.0f;
    b[3] = 1.0f;
}
int func_001618F0(void) {
    return 0;
}

int func_001618F8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161900);

extern int D_002F3520[16];
void func_00161940(void *arg0, int arg1) {
    int temp_2;
    (*(int **)((char *)(arg0) + (0xD4))) = &D_002F3520;
    temp_2 = func_00192118(*(*(int **)((char *)(arg0) + (4))) + 0xD4, 5);
    if (temp_2 != 0) {
        func_00292638(D_00309734, temp_2);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_0013FD78();
void func_0013F4C0();
void func_001619B0(int a0, int a1, int a2) {
    int r1;
    r1 = func_0013FD78(*(int *)((char *)(*(int *)((char *)(a0) + 8)) + 0));
    func_0013F4C0(r1, a1, a2);
}

unsigned char func_001619F8(unsigned char *p) {
    return p[233];
}

int func_00161A00(void) {
    return 5;
}

#include "common.h"

void func_00161A08(int a0, float *m1, float *m2) {
    m1[2] = -2.0f;
    m1[1] = -2.0f;
    m1[0] = -2.0f;
    m1[3] = 1.0f;
    m2[2] = 2.0f;
    m2[1] = 2.0f;
    m2[0] = 2.0f;
    m2[3] = 1.0f;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161A48);

#include "common.h"

extern void func_0011C118(void *);
extern u8 D_002F2FA0[];

void func_00161A50(char *arg0, s32 arg1) {
    s32 tmp;
    s32 g;
    *(void **)(arg0 + 0xD4) = D_002F2FA0;
    func_0011C118(arg0 + 0xE4);
    *(void **)(arg0 + 0xD4) = D_002F3520;
    tmp = func_00192118(**(s32 **)(arg0 + 4) + 0xD4, 5);
    g = D_00309734;
    if (tmp != 0) {
        func_00292638(g, tmp);
    }

    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
struct S_61AD8 {
    char pad_0[0xF4];
    unsigned char f4;
    unsigned char f5;
    unsigned char f6;
    char pad_f7[1];
    float f8;
    float fc;
    float f100;
};

void func_00161AD8(struct S_61AD8 *self) {
    self->f4 = 1;
    self->f5 = 0;
    self->f6 = 1;
    self->f8 = 1.0f;
    self->fc = 0.7f;
    self->f100 = 1.6f;
}

#include "common.h"

void func_00161B18(char *a) {
    *(a+0xf5) = 1;
    *(float *)(a+0xfc) = 0.5f;
    *(a+0xf4) = 0;
    *(a+0xf6) = 0;
    *(float *)(a+0xf8) = 1.4f;
    *(float *)(a+0x100) = 1.4f;
}
int memset();
int func_00161B50(int a0) {
    int r1;
    r1 = memset((a0 + 56), 0, 400);
    *(int *)((char *)(a0) + 456) = 0;
    *(char *)((char *)(a0) + 0) = 0;
    *(int *)((char *)(a0) + 464) = 0;
    *(int *)((char *)(a0) + 460) = 0;
    return a0;
}

void func_00161B98(s32 arg0, s32 arg1) {
    s32 *var_16;
    s32 var_17;

    var_16 = arg0 + 0x38;
    var_17 = 0x63;
    do {
        var_17 -= 1;
        func_00161C08(*var_16);
        *var_16 = 0;
        var_16 += 1;
    } while (var_17 >= 0);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161C08);

void func_00161C40(char *a0) {
    int n = *(int *)(a0 + 0x1CC) + 1;
    *(int *)(a0 + 0x1CC) = n;
    if (n >= 4) {
        *(int *)(a0 + 0x1CC) = 0;
        *a0 = 0;
        *(int *)(a0 + 0x1D0) = 0;
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161C68);

int func_00161CB8(int *a, int *b) {
    return a[1] - b[1];
}

void func_0015CE18();
void func_00161CC8(int a0, float f0, float f1, float f2) {
    *(float *)((char *)(a0) + 32) = f0;
    *(float *)((char *)(a0) + 36) = f1;
    *(float *)((char *)(a0) + 40) = f2;
    func_0015CE18(a0, 0);
}

void func_0015CE18();
void func_00161CF8(int a0, float f0, float f1, float f2) {
    *(float *)((char *)(a0) + 32) = f0;
    *(float *)((char *)(a0) + 36) = f1;
    *(float *)((char *)(a0) + 40) = f2;
    func_0015CE18(a0, 1);
}

#include "common.h"
int func_0015C978();
int func_0015CA60();
void func_00161D28(void *arg0, void *arg1, int arg2, int arg3) {
    int *t;
    int v;
    int w;
    t = *(int **)((char *)arg0 + 0x60);
    v = 0;
    if (t != 0) v = *t;
    if (v != 0) {
        if (t == 0) { w = 0; t = 0; } else w = *t;
        if (func_0015C978(arg0, w) != 0) {
            *(int *)((char *)arg0 + 0x5C) = *(int *)((char *)arg1 + 4);
        }
    }
    func_0015CA60(arg0, arg2, arg3);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161DB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161DE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161E50);

extern char D_002F3290[];
void func_0018FB98();
void func_00191240();
void func_00161E58(int a0, int a1) {
    *(int *)((char *)(a0) + 0) = (int)D_002F3290;
    func_0018FB98();
    func_00191240(a0, a1);
    __asm__ volatile ("");
}

int func_00298378();
void func_00161EA0(int arg0, int arg1) {
    func_00298378(arg1, 0, arg0);
    func_00298378(arg1, 1, arg0);
    func_00298378(arg1, 5, arg0);
    func_00298378(arg1, 0x17, arg0);
    func_00298378(arg1, 0xF, arg0);
    func_00298378(arg1, 0xE, arg0);
    func_00298378(arg1, 0xD, arg0);
    func_00298378(arg1, 0x16, arg0);
    func_00298378(arg1, 0x13, arg0);
    func_00298378(arg1, 0x12, arg0);
    func_00298378(arg1, 0x11, arg0);
    func_00298378(arg1, 8, arg0);
    func_00298378(arg1, 7, arg0);
    func_00298378(arg1, 6, arg0);
    func_00298378(arg1, 0xB, arg0);
    func_00298378(arg1, 0xA, arg0);
    func_00298378(arg1, 9, arg0);
}

int func_002951F8();
void func_00161FE0(int arg0, int arg1) {
    func_002951F8(arg1, 0, arg0);
    func_002951F8(arg1, 1, arg0);
    func_002951F8(arg1, 5, arg0);
    func_002951F8(arg1, 0x17, arg0);
    func_002951F8(arg1, 0xF, arg0);
    func_002951F8(arg1, 0xE, arg0);
    func_002951F8(arg1, 0xD, arg0);
    func_002951F8(arg1, 0x16, arg0);
    func_002951F8(arg1, 0x13, arg0);
    func_002951F8(arg1, 0x12, arg0);
    func_002951F8(arg1, 0x11, arg0);
    func_002951F8(arg1, 8, arg0);
    func_002951F8(arg1, 7, arg0);
    func_002951F8(arg1, 6, arg0);
    func_002951F8(arg1, 0xB, arg0);
    func_002951F8(arg1, 0xA, arg0);
    func_002951F8(arg1, 9, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162120);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162128);

extern char D_002F3260[];
void func_0018FB98();
void func_00191240();
void func_001621D8(int a0, int a1) {
    *(int *)((char *)(a0) + 0) = (int)D_002F3260;
    func_0018FB98();
    func_00191240(a0, a1);
    __asm__ volatile ("");
}

#include "common.h"

int func_00191428();

int func_0018F938();

int func_001909A0();

int func_0018FFA8();

void func_00162220(char *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 == 0) {
        func_00191428(*(int *)(arg0 + 0x110), arg3);
        func_0018F938(arg0 + 0x20, arg1, 0, arg2);
    } else {
        func_001909A0(*(int *)(arg0 + 0x110), arg4, arg3);
    }
    func_0018FFA8(arg0, arg1);
}
void func_001622A0(void *a0, void *a1) {
    unsigned int i = 0;
    do {
        func_00298378(a1, (unsigned char)i, a0);
        i++;
    } while (i < 2);
}
void func_00162300(void *a0, void *a1) {
    unsigned int i = 0;
    do {
        func_002951F8(a1, (unsigned char)i, a0);
        i++;
    } while (i < 2);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162360);

void func_0015DAA8();

void func_001623C8(void) {
    func_0015DAA8(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001623E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001628C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162A60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162CD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162E38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162F68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163168);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163300);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163450);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163458);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163630);

extern float D_003097D8;
extern int D_003095B8;
void func_00259B20(void *, long, int, int);
int func_00163918(void) {
    char *p = (char *)(&D_003095B8)[4];
    func_00259BC0(p + 0x5D0, *(long *)(p + 0x728), (int)((&D_003097D8)[1] * 0.5f), 0);
    func_00259B20(p + 0x5D0, *(long *)(p + 0x638), (int)((&D_003097D8)[1] * 0.5f), 0);
    return 1;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001639A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163B68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164190);

int func_001643C0(void) {
    char *p = (char *)(&D_003095B8)[4];
    func_00259BC0(p + 0x5D0, *(long *)(p + 0x728), (int)((&D_003097D8)[1] * 0.5f), 0);
    func_00259B20(p + 0x5D0, *(long *)(p + 0x638), (int)((&D_003097D8)[1] * 0.5f), 0);
    return 1;
}
int func_00164450(void) {
    char *p = (char *)(&D_003095B8)[4];
    func_00259BC0(p + 0x5D0, *(long *)(p + 0x728), (int)((&D_003097D8)[1] * 0.5f), 0);
    func_00259B20(p + 0x5D0, *(long *)(p + 0x620), (int)((&D_003097D8)[1] * 0.5f), 0);
    return 1;
}
#include "common.h"

int func_0025BBA8(int, int, int);

typedef struct { char *p; int pad[3]; } D_S_001644E0;
extern D_S_001644E0 D_00309728 __attribute__((section(".sbss")));

void func_001644E0(int arg0, int arg1, int arg2) {
    float sp[2];
    char *obj;
    char *vt;
    obj = D_00309728.p;
    func_00164F50(sp, (float *)(obj + 0x14));
    if (func_0025BBA8(arg2, 5, 0) != 0) {
        sp[0] = sp[0] - 0.015f;
    } else if (func_0025BBA8(arg2, 6, 0) != 0) {
        sp[0] = sp[0] + 0.015f;
    }
    if (func_0025BBA8(arg2, 3, 0) != 0) {
        sp[1] = sp[1] - 0.03f;
    } else if (func_0025BBA8(arg2, 4, 0) != 0) {
        sp[1] = sp[1] + 0.03f;
    }
    vt = *(char **)(obj + 0x1C);
    (*(void (**)(void *, float *))(vt + 0x64))(obj + *(short *)(vt + 0x60), sp);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001645F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001646C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164970);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164AE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164E30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164F28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164F30);

float *func_00164F50(float *a, float *b) { a[0] = b[0]; a[1] = b[1]; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164F68);

extern char D_002F4390[];
void func_00165200();
void func_00165020(char *self) {
    *(void **)(self + 0xc) = D_002F4390;
    func_00165200(self);
}

void func_00165048(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165050);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165058);

#include "common.h"

void func_00165130();

void *func_00165138();

extern char D_002F4368[];

int func_002B3B58(char *, int, int, float);

int func_00165060(char *self) {
    float x;
    func_00165138(self, 2, 7);
    *(void **)(self + 0xc) = D_002F4368;
    x = 0.3f;
    func_002B3B58(self, 0, 0, x);
    func_002B3B58(self, 0, 4, x);
    func_002B3B58(self, 1, 1, x);
    func_002B3B58(self, 1, 5, x);
    func_00165130(self);
    return (int)self;
}
extern char D_002F4368[];
void func_00165200();
void func_00165108(char *self) {
    *(void **)(self + 0xc) = D_002F4368;
    func_00165200(self);
}

void func_00165130(void) {
}

int func_002B2EB0();
int func_002B3B00();
extern int D_002F43B8[16];
void *func_00165138(void *arg0) {
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F43B8;
    func_002B2EB0();
    func_002B3B00(arg0, 0, 5);
    func_002B3B00(arg0, 1, 7);
    func_002B3B00(arg0, 2, 6);
    func_002B3B00(arg0, 3, 0x10);
    func_002B3B00(arg0, 3, 0x11);
    func_002B3B00(arg0, 4, 0x13);
    func_002B3B00(arg0, 4, 0x14);
    func_002B3B00(arg0, 5, 0x11);
    func_002B3B00(arg0, 6, 0x16);
    return arg0;
}


void func_002B3A10();
void func_00181590();
void func_00165200(char *self, int flags) {
    *(void **)(self + 0xc) = D_002F43B8;
    func_002B3A10(self, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}


void func_002B3A10();
void func_00181590();
void func_00165258(char *self, int flags) {
    *(void **)(self + 0xc) = D_002F43B8;
    func_002B3A10(self, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

void func_001652B0(void) {
}

#include "common.h"



void func_001652B8(int a0, int a1, int a2, char *a3) {
    float f20;
    float f0;
    char *p = *(char **)(func_00192118((int)(a3 + 0xD4), 12) + 24);
    char *q = p + 0xF0;
    f20 = (*(float (*)())func_002B32C0)((a0), (a2), 0);
    f0 = (*(float (*)())func_002B32C0)((a0), (a2), 1);
    if (!(*((int *)(p + 0xF0)) & 1)) {
        *(float *)(p + 0xF4) = f20;
    } else {
        *(float *)(p + 0xF4) = 0.0f;
    }
    if (!(*((unsigned int *)q) & 2)) {
        *(float *)(q + 8) = f0;
    } else {
        *(float *)(q + 8) = 0.0f;
    }
}
void func_0025C170();
void func_00165360(void) {
    func_0025C170();
    __asm__ volatile ("");
}

void func_00165380(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_001653A0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_001653C0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_001653E0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00165400(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00165420(void) {
    func_00166D50();
    __asm__ volatile ("");
}

extern int D_003095C8;
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165440);

void func_00203BA8(void *);
void func_0025C170();

void func_001654D0(char *a, void *b) {
    func_00203BA8(a + 0x18);
    func_0025C170(a, b);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165510);

void func_0017B868(int, int, int);
int func_00165618(char *a0) {
    func_0017B868(D_003095C8, (int)((&D_003097D8)[1] * 0.5f), *(int *)(a0 + 0x14));
    return 0;
}

extern int D_002F4278[16];
void func_0025C0F0();
char *func_00165658(a0, a1, a2, a3)
    char *a0;
    int a1;
    int a2;
    int a3;
{
    func_0025C0F0(a0, a1, a2, 0, 1);
    *(void **)(a0 + 0x10) = D_002F4278;
    *(int *)(a0 + 0x14) = a3;
    return a0;
}

void func_0025C078();
char *func_001656A8(a0, a1, a2, a3)
    char *a0;
    int a1;
    int a2;
    int a3;
{
    func_0025C078(a0, a1, a2, 0, 1);
    *(void **)(a0 + 0x10) = D_002F4278;
    *(int *)(a0 + 0x14) = a3;
    return a0;
}

void func_0017BBD0(int, int, int, unsigned char, unsigned char);
int func_001656F8(char *a0) {
    func_0017BBD0(D_003095C8, (int)((&D_003097D8)[1] * 0.5f), *(int *)(a0 + 0x18), a0[0x14], a0[0x15]);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165748);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165750);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001657D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165988);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165A18);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165B48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165BD8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165D08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165DC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165ED0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165F60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001660A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166130);

void func_00166260(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166280(void) {
    func_00166D50();
    __asm__ volatile ("");
}

int func_00166D50();

int func_0025B680();


extern char D_002F42F0[];
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001662A0);

void func_0025C170();
void func_00166300(void) {
    func_0025C170();
    __asm__ volatile ("");
}

void func_00166320(void) {
}

#include "common.h"

void *func_00181560();

extern char D_002F3920[];
extern u8 D_003B6B50[];
extern char D_002F3EE0[];

void *func_00166328(char *self) {
    char *a;
    char *b;
    void *r;
    void *s;
    void *t;
    func_00166CC0(self, D_002F3920, D_003B6B50);
    *(void **)(self + 0x4c) = D_002F3EE0;
    a = self + 0x50;
    b = self + 0xa4;
    func_001664C0(a, self);
    func_00166450(b, self);
    r = ((void *(*)())func_0025C0F0)(func_00181560(0x14), 9, 0, a, 1);
    s = ((void *(*)())func_0025C0F0)(func_00181560(0x14), 0xa, 2, b, 1);
    t = func_00166680(func_00181560(0x18), 0xb, 0x20, 1);
    func_0025B710(self, r);
    func_0025B710(self, s);
    func_0025B710(self, t);
    return self;
}
extern int D_003095C8;
void func_0017BDD8(int);
void func_00166430(void) {
    func_0017BDD8(D_003095C8);
}

extern char D_002F3F80[];
int func_00166D08();
int func_00166450(int a0, int a1) {
    int r1;
    r1 = func_00166D08(a0, 10, 0);
    *(int *)((char *)(a0) + 80) = a1;
    *(int *)((char *)(a0) + 76) = (int)D_002F3F80;
    return a0;
}

void func_0017BEB0(int);
void func_001664A0(void) {
    func_0017BEB0(D_003095C8);
}

extern char D_002F3F30[];
int func_00166D08();
int func_001664C0(int a0, int a1) {
    int r1;
    r1 = func_00166D08(a0, 9, 0);
    *(int *)((char *)(a0) + 80) = a1;
    *(int *)((char *)(a0) + 76) = (int)D_002F3F30;
    return a0;
}

void func_00166510(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_0017BF88(int);
void func_00166530(void) {
    func_0017BF88(D_003095C8);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166550);

extern char D_002F42F0[];
int func_0025B680();
void func_00166558(char *self) {
    *(void **)(self + 0x4C) = D_002F42F0;
    func_0025B680(self);
}

void func_00166580(void) {
}

void func_00166588(void) {
}

extern char D_002F42F0[];
int func_0025B680();
void func_00166590(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

#include "common.h"

int func_0025B9C0();

extern int D_002F3D78[16];

void *func_001665B8(char *arg0, int arg1) {
    char *t2;
    char *t3;
    func_00166D08(arg0, 96, arg1);
    *(int *)(arg0 + 0x4C) = (int)D_002F3D78;
    t2 = func_00166680(func_00181560(0x18), 3, 0xA, 5);
    t3 = (char *)func_0025B1F8(func_00181560(0x14), 2, 0x1E, arg1, 1);
    func_0025B710(arg0, t2);
    func_0025B710(arg0, t3);
    func_0025B9C0(arg0, *(unsigned int *)(t3 + 4) & 0xFFF);
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166678);

extern int D_002F3E68[16];
void func_0025C0F0();
char *func_00166680(a0, a1, a2, a3)
    char *a0;
    int a1;
    int a2;
    int a3;
{
    func_0025C0F0(a0, a1, a2, 0, 1);
    *(void **)(a0 + 0x10) = D_002F3E68;
    *(int *)(a0 + 0x14) = a3;
    return a0;
}

void func_0025BF60();
void func_001666D0(void) {
    func_0025BF60();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001666F0);

extern char D_002F3CB0[];
typedef void (*VFn_1667C8)(char *, int);
void func_001667C8(char *self, int a1) {
    char **p = (char **)(self + 0x64);
    int i = 0;
    *(void **)(self + 0x4C) = D_002F3CB0;
    do {
        char *o1 = p[-5];
        if (o1) {
            int v = *(int *)(o1 + 0x34);
            ((VFn_1667C8)(*(int *)(v + 0x4C)))(o1 + *(short *)(v + 0x48), 3);
        }
        {
            char *o2 = p[0];
            if (o2) {
                int v = *(int *)(o2 + 0x34);
                ((VFn_1667C8)(*(int *)(v + 0x4C)))(o2 + *(short *)(v + 0x48), 3);
            }
        }
        i++;
        p++;
    } while ((unsigned int)i < 5);
    func_00166D50(self, a1);
}
int func_0025B680();
void func_00166878(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

void func_001668A0(void) {
}

void func_001668A8(void) {
    func_00166D50();
    __asm__ volatile ("");
}

int func_00166D50();
#include "common.h"




void func_001668C8(char *self, int a1) {
    ((void (*)())func_00166D50)(self + 248, 2);
    ((void (*)())func_00166D50)(self + 164, 2);
    ((void (*)())func_00166D50)(self + 80, 2);
    *(void **)(self + 0x4C) = D_002F42F0;
    func_0025B680(self, a1);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166930);

int func_0025B1F8();
int func_0025B710();
extern u8 D_002F43E0[];
extern u8 D_003095A8[];
extern u8 D_003B6B50[];

void *func_001669E0(char *arg0, s32 arg1) {
    u8 *new_var;
    func_00166CC0((int) arg0, (int) D_003095A8, arg1);
    *((void **) (arg0 + 0x4C)) = D_002F43E0;
    func_0025B710(arg0, func_0025B1F8(func_00181560(0x14), 5, 0xC, new_var = D_003B6B50, 1));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166A50);

void func_0017B640(int, unsigned int);
int func_00166B30(char *a0) {
    unsigned int v = *(unsigned int *)(a0 + 0x50);
    if (v & 1) {
        func_0017B640(D_003095C8, (v >> 1) & 0x7F);
        return 0;
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166B68);

int func_0025B680();
void func_00166BE8(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

void func_00166C10(void) {
}

void func_00166C18(void) {
}

int func_0025B680();
void func_00166C20(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

extern u8 D_002F3B20[];

void *func_00166C48(char *arg0, s32 arg1) {
    func_00166CC0((int) arg0, (int) D_003095A8, arg1);
    *((void **) (arg0 + 0x4C)) = D_002F3B20;
    func_0025B710(arg0, func_0025B1F8(func_00181560(0x14), 5, 0x1F, arg1, 1));
    return arg0;
}

int func_0025B4B0();
int func_00166CC0(int a0, int a1, int a2) {
    int r1;
    r1 = func_0025B4B0(a0, a1, 1);
    *(int *)((char *)(a0) + 24) = a2;
    *(int *)((char *)(a0) + 76) = (int)D_002F42F0;
    return a0;
}

int func_0025B588();
int func_00166D08(int a0, int a1, int a2) {
    int r1;
    r1 = func_0025B588(a0, a1, 1);
    *(int *)((char *)(a0) + 24) = a2;
    *(int *)((char *)(a0) + 76) = (int)D_002F42F0;
    return a0;
}

int func_0025B680();
int func_00166D50(a0)
    int a0;
{
    *(int *)((char *)(a0) + 76) = (int)D_002F42F0;
    return func_0025B680(a0);
}

int func_0025B680();
void func_00166D78(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

extern int D_00309718;
int func_002573E0(int, int);
void func_0025BD40(int, int, int);
void func_00166DA0(int a0, int a1) {
    func_0025BD40(func_002573E0(a0, 0x1C), a1, (*(int *)((&D_00309718)[1] + 0x24) >> 9) & 1);
}
extern char *D_0030971C;
int func_0025BD68(int, int, unsigned char *);
void func_002B37A8(char *);
void func_00166DE8(int a0, int a1) {
    char *g = D_0030971C;
    unsigned char b;
    func_0025BD68(func_002573E0(a0, 0x1C), a1, &b);
    if (b) {
        *(int *)(g + 0x24) |= 0x200;
    } else {
        func_002B37A8(g);
    }
}
void func_00166E50(void) {
}

int func_0025B680();
void func_00166E58(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

extern int D_0030A740;
void func_00166E80(int a0, int a1) {
    unsigned char b;
    func_0025BD68(func_002573E0(a0, 0x18), a1, &b);
    *(unsigned char *)&(&D_0030A740)[1] = b;
}
void func_00166EC8(int a0, int a1) {
    func_0025BD40(func_002573E0(a0, 0x18), a1, *(unsigned char *)&(&D_0030A740)[1]);
}
int func_0025B680();
void func_00166F08(char *self) {
    *(void **)(self + 0x4c) = D_002F42F0;
    func_0025B680(self);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166F30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166FB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001670D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001671E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167328);

void func_00167420(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00167440(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00164E30();

void func_00167460(void) {
    func_00164E30(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167480);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167590);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167850);

void *func_00181560();
int memset(void *, int, int);
s32 func_00167D38(void *, s32, s32);
int func_0017A0F8();
void *func_0017A638();

void *func_00167A40(void *arg0) {
    s32 *var_2;
    s32 var_5;
    s32 var_6;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_4;

    temp_2 = (char *)arg0 + 0x10;
    temp_3 = (char *)arg0 + 0x1C;
    temp_4 = (char *)arg0 + 0x28;
    (*(s32 *)((char *)(arg0) + (0x10))) = 0;
    var_6 = 0xF;
    (*(s32 *)((char *)(temp_2) + (4))) = 0;
    var_4 = (char *)arg0 + 0x34;
    (*(s32 *)((char *)(temp_2) + (8))) = 0;
    (*(s32 *)((char *)(arg0) + (0x1C))) = 0;
    (*(s32 *)((char *)(temp_3) + (4))) = 0;
    (*(s32 *)((char *)(temp_3) + (8))) = 0;
    (*(s32 *)((char *)(arg0) + (0x28))) = 0;
    (*(s32 *)((char *)(temp_4) + (4))) = 0;
    (*(s32 *)((char *)(temp_4) + (8))) = 0;
    do {
        var_6 -= 1;
        func_0017A0F8(var_4);
        var_4 = (char *)var_4 + 4;
    } while (var_6 != -1);
    var_2 = (s32 *)((char *)arg0 + 0x80);
    var_5 = 5;
    do {
        *var_2 = 0;
        var_5 -= 1;
        var_2 += 1;
    } while (var_5 != -1);
    memset(arg0, 0, 8);
    (*(s32 *)((char *)(arg0) + (0xC))) = 0;
    (*(s32 *)((char *)(arg0) + (8))) = 0;
    (*(void **)((char *)(arg0) + (0x98))) = func_0017A638(func_00181560(0x80));
    (*(void **)((char *)(arg0) + (0x9C))) = func_0017A638(func_00181560(0x80));
    (*(void **)((char *)(arg0) + (0xA0))) = func_0017A638(func_00181560(0x80));
    func_00167D38(arg0, 0, 0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167B60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167D38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168110);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001681F8);

void func_00204260(void *, void *);
void func_001683D8(u8 *arg0, void **arg1) {
    VCALL3(arg1, 0x10, arg0, 8, 1);
    VCALL1(arg1, 0xA8, arg0 + 8);
    func_00204260(arg0 + 0xC, arg1);
    VCALL1(arg1, 0x78, arg0 + 0x18);
    VCALL3(arg1, 0x10, arg0 + 0x1C, 8, 1);
    VCALL1(arg1, 0xB8, arg0 + 0x24);
    VCALL1(arg1, 0xB8, arg0 + 0x28);
    VCALL3(arg1, 0x10, *(void **)(arg0 + 0x2C), 0xF000, 1);
}

void func_00204320(void *, void *);
void func_001684D0(u8 *arg0, void **arg1) {
    VCALL2(arg1, 0x20, arg0, 8);
    VCALL1_VAL(arg1, 0xF8, u32, *(u32 *)(arg0 + 8));
    func_00204320(arg0 + 0xC, arg1);
    VCALL1_VAL(arg1, 0xC8, u16, *(u16 *)(arg0 + 0x18));
    VCALL2(arg1, 0x20, arg0 + 0x1C, 8);
    VCALL1_VAL(arg1, 0x108, f32, *(f32 *)(arg0 + 0x24));
    VCALL1_VAL(arg1, 0x108, f32, *(f32 *)(arg0 + 0x28));
    VCALL2(arg1, 0x20, *(void **)(arg0 + 0x2C), 0xF000);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001685C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168810);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168AC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168BC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00169348);

extern char D_002F4DC0[];
typedef void (*VFn_169558)(char *, int);
void func_002A8598(char *, int);
void func_002A7E78(char *, int);
void func_002A8020(char *, int);
void func_002A7B80(char *, int);
void func_002A76D8(char *, int);
void func_00169558(char *self, int a1) {
    unsigned int i = 0;
    *(void **)(self + 0x18) = D_002F4DC0;
    do {
        char *obj = ((char **)(*(int *)(self + 0x580)))[i];
        if (obj) {
            int v = *(int *)(obj + 0x28);
            ((VFn_169558)(*(int *)(v + 0x2C)))(obj + *(short *)(v + 0x28), 3);
        }
        i++;
    } while (i < 4);
    func_00181590(*(void **)(self + 0x580));
    {
        char *sub68 = self + 0x68;
        func_002A8598(self + 0x4C0, 2);
        func_002A7E78(self + 0x470, 2);
        func_002A8020(self + 0x464, 2);
        func_00203BA8(self + 0x94);
        func_002A7B80(sub68, 2);
        func_00203BA8(self + 0x48);
        func_00203BA8(self + 0x3C);
        func_00203BA8(self + 0x30);
        func_002A76D8(self, a1);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00169640);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A040);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A288);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A408);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A588);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A828);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016AA50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016ABA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016AD68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BA28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BC48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BD48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016CC40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016CE50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016D0D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016D368);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016DBD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016F540);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001700D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00170D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00170ED0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001711A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001712D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001714A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171740);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171BB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171DB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171E90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172070);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172268);

int func_00172338(char *self) {
    char *p = self + 0xD4;

    if (*(int *)(self + 0x10C)) {
        return func_00192118((s32)p, 0xD);
    }
    if (*(int *)(self + 0x110)) {
        return func_00192118((s32)p, 0xE);
    }
    if (*(int *)(self + 0x114)) {
        return func_00192118((s32)p, 0xF);
    }
    if (*(int *)(self + 0x108)) {
        return func_00192118((s32)p, 0xC);
    }
    if (*(int *)(self + 0x118)) {
        return func_00192118((s32)p, 0x10);
    }
    if (*(int *)(self + 0x11C)) {
        return func_00192118((s32)p, 0x11);
    }
    if (*(int *)(self + 0x128)) {
        return func_00192118((s32)p, 0x14);
    }
    if (*(int *)(self + 0x120)) {
        return func_00192118((s32)p, 0x12);
    }
    if (*(int *)(self + 0x124)) {
        return func_00192118((s32)p, 0x13);
    }
    return 0;
}
int func_00172410(char *self) {
    char *p = self + 0xD4;

    if (*(int *)(self + 0x10C)) {
        return func_00192118((s32)p, 0xD);
    }
    if (*(int *)(self + 0x110)) {
        return func_00192118((s32)p, 0xE);
    }
    if (*(int *)(self + 0x114)) {
        return func_00192118((s32)p, 0xF);
    }
    if (*(int *)(self + 0x108)) {
        return func_00192118((s32)p, 0xC);
    }
    if (*(int *)(self + 0x118)) {
        return func_00192118((s32)p, 0x10);
    }
    if (*(int *)(self + 0x11C)) {
        return func_00192118((s32)p, 0x11);
    }
    if (*(int *)(self + 0x128)) {
        return func_00192118((s32)p, 0x14);
    }
    if (*(int *)(self + 0x120)) {
        return func_00192118((s32)p, 0x12);
    }
    if (*(int *)(self + 0x124)) {
        return func_00192118((s32)p, 0x13);
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001724E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001726B8);

#include "common.h"

typedef struct { int owner; unsigned cnt:24; unsigned b24:1; } S_00172800;

int func_00172800(int *a0, int a1) {
    extern int func_00259488(int, int);
    extern void func_0011C118();
    extern void *func_00181560(int);
    int s16;
    int *pq;
    int *p;
    int v3;
    S_00172800 *r;
    S_00172800 *r2;
    int *q;
    int x;
    int *q2;
    int y;
    int *q3;
    s16 = func_00259488(a1, 0);
    pq = a0 + 8;
    p = (int *)a0[8];
    v3 = 0;
    if (p != 0) {
        v3 = *p;
    }
    if (v3 != s16) {
        func_0011C118(pq);
        if (s16 == 0) {
            a0[8] = 0;
        } else {
            if (((int *)s16)[0xB0 / 4] == 0) {
                r = func_00181560(8);
                r->owner = s16;
                r->cnt = 0;
                r->b24 = 0;
                ((S_00172800 **)s16)[0xB0 / 4] = r;
            }
            r2 = ((S_00172800 **)s16)[0xB0 / 4];
            r2->cnt = r2->cnt + 1;
            a0[8] = ((int *)s16)[0xB0 / 4];
        }
    }
    q = (int *)a0[8];
    if (q == 0) {
        x = 0;
        q = 0;
    } else {
        x = *q;
    }
    *(char *)(x + 0x153) = 0;
    q2 = (int *)a0[8];
    if (q2 == 0) {
        y = 0;
        q2 = 0;
    } else {
        y = *q2;
    }
    return y;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001728F8);

#include "common.h"


void func_001729C8(char *arg0) {
    int **temp_4;
    int *temp_5;
    int *var_2;
    char *var_4;
    int *var_5;
    temp_4 = *(int ***)(arg0 + 0x20);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = *temp_4;
    }
    if (var_2 != 0) {
        var_4 = 0;
        if (temp_4 != 0) {
            var_4 = (char *)*temp_4;
        }
        temp_5 = *(int **)(var_4 + 0xA4);
        (*(int (**)(void *))((char *)temp_5 + 0x24))(var_4 + *(short *)((char *)temp_5 + 0x20));
        temp_4 = (int **)(arg0 + 0x20);
        var_5 = 0;
        if (*temp_4 != 0) {
            var_5 = *(int **)*temp_4;
        }
        if (var_5 != 0) {
            func_0011C118(temp_4);
            *temp_4 = 0;
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172A48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172B60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172D88);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173040);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173238);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173AB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173BA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173C58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173CE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173F38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174108);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174240);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174478);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001745D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174A70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174C70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174D90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174F38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175008);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175160);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001754B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175618);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001757C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001759B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175CE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175E20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176090);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176260);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176470);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176698);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176A48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176B98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176C90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176D40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176E30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176F28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177098);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001770A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177168);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177A90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177F28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178038);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178178);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178388);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178470);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178778);

extern char D_002F5370[];

void func_00178DA0(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00178DD0(void) {
}

void func_00178DD8(void) {
}

void func_00178DE0(char *a) {
    *(int *)(a + 4) = 0;
    *(int *)(a + 8) = 0;
    *(int *)(a + 0xC) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178DF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178DF8);

void func_00178E08(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178E38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178EA8);

void func_00181590();
void func_001AB590(s32, s32);                /* extern */

void func_00178F00(void *arg0, s32 arg1) {
    func_001AB590(arg0 + 0x20, 2);
    (*(s32 **)((char *)(arg0) + (0x14))) = &D_002F5370;
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178F58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178F60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178F68);

int func_0017C298();
int func_0017C298(void *);
void func_00179010(void *arg0)
{
  void *temp_16;
  temp_16 = arg0 + 0x20;
  func_0017C298(temp_16);
  *((float *) (((char *) temp_16) + 0x30)) = 0.5f;
  *((float *) (((char *) temp_16) + 0x34)) = 1.9f;
  *((int *) (((char *) temp_16) + 0x38)) = 4;
  *((int *) (((char *) arg0) + 0xC)) = (*((int *) (((char *) arg0) + 8)) = (*((int *) (((char *) arg0) + 4)) = 0));
}

void func_001A76B0();
void func_00179078(char *self) {
    func_001A76B0(self + 0x20);
}

void func_00179098(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001790C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001790D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179168);

void func_001791D0(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179200);

void func_00179208(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179238);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179240);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179248);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179250);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001792B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001792F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179350);

extern char D_002F5208[];

void func_001793E0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00179410(void) {
}

void func_00179418(void) {
}

void func_00179420(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F5158[];
void func_00191DC8();
void func_00179450(char *self) {
    *(void **)(self + 0x14) = D_002F5158;
    func_00191DC8(self);
}

int func_00179478(void) {
    return 36865;
}

void func_00259F08();
void func_00179480(void) {
    func_00259F08();
    __asm__ volatile ("");
}

void func_00259F08();
void func_001794A0(void) {
    func_00259F08();
    __asm__ volatile ("");
}

extern char D_002F55D0[];

void func_001794C0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001794F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001794F8);

int func_00179578(void) {
    return 0;
}

void func_0018C060(int, int);
void func_00179580(int a, int b, int c) {
    func_0018C060(b, c - b);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001795A0);

int func_001795A8(unsigned char *obj, int bit) {
    int count = 0;
    unsigned int i = 0;
    int mask = 1 << bit;
    unsigned char *p = obj + 0x34;
    do {
        if (*p & mask) count++;
        p += 4;
        i++;
    } while (i < 16);
    return count;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001795E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179678);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179680);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001796A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001796B0);

int func_001796B8(unsigned int *arg0, int arg1) {
    int temp_2;
    int temp_4;
    unsigned int temp_6;
    temp_6 = *arg0;
    temp_4 = ((temp_6 >> 0x11) & 7) + arg1;
    if (temp_4 < 0) {
        *arg0 = temp_6 & 0xFFF1FFFF;
        return 1;
    }
    temp_2 = (temp_6 >> 0xE) & 7;
    if (temp_4 >= temp_2) {
        *arg0 = (temp_6 & 0xFFF1FFFF) | (temp_2 << 0x11);
        return 1;
    }
    *arg0 = (temp_6 & 0xFFF1FFFF) | ((temp_4 & 7) << 0x11);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179740);

s32 func_00179748(u32 *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_6;

    temp_6 = *arg0;
    temp_4 = (temp_6 >> 0x1A) + arg1;
    if (temp_4 < 0) {
        *arg0 = temp_6 & 0x03FFFFFF;
        return 1;
    }
    temp_2 = (temp_6 >> 0x14) & 0x3F;
    if (temp_4 >= temp_2) {
        *arg0 = (temp_6 & 0x03FFFFFF) | (temp_2 << 0x1A);
        return 1;
    }
    *arg0 = (temp_6 & 0x03FFFFFF) | (temp_4 << 0x1A);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001797C0);

extern char D_003095D0[];
void func_00203F88();
void func_00179820(int a0) {
    func_00203F88((a0 + 16), (int)D_003095D0);
    func_00203F88((a0 + 28), (int)D_003095D0);
    func_00203F88((a0 + 40), (int)D_003095D0);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179878);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179880);

int func_002AA3E8();

int func_002AA590();

extern int D_00309738;

static inline unsigned char check_func_00179890(void *p) {
    return *(int *)((char *)(p) + 4) != 0;
}

int func_00179890(char *a0, int a1) {
    char *p = a0 + 0x10;
    int res;
    if (check_func_00179890(p)) {
        int gvar = D_00309738;
        func_002AA3E8(gvar, 1, a1);
        func_002AA590(gvar, p, 0);
        res = 1;
    } else {
        res = 0;
    }
    return res;
}

int func_001798F0(void) {
    return 5155;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001798F8);

void func_002A7398();
void func_001799C8(void) {
    func_002A7398();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001799E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001799F0);

void func_001799F8(char *self, int a) {
    func_002A7398(self + 0x2C, 2);
    func_002A7B80(self, a);
}

void func_00179A40(char *obj, void **arg1) {
    func_001683D8((u8 *)(*(char **)(obj + 0x4C) + 0x594), arg1);
}

void func_00179A60(char *obj, void **arg1) {
    func_001684D0((u8 *)(*(char **)(obj + 0x4C) + 0x594), arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179A80);

int func_002A7350();
extern int D_002F4EF8[16];
void *func_00179A88(void *arg0) {
    func_002A7350();
    (*(int **)((char *)(arg0) + (0x14))) = &D_002F4EF8;
    memset(arg0 + 0x18, 0, 4);
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179AD0);

int func_00179B98(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    short t6;
    int t7;
    int t8;
    int t9;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), (arg0 + 24), 4, 1);
    t5 = *(int *)arg1;
    t6 = *(short *)((char *)t5 + 168);
    t7 = *(int *)((char *)t5 + 172);
    t8 = ((int (*)())t7)((arg1 + t6), (arg0 + 28));
    t9 = func_002A7448(arg0, arg1);
    return t9;
}

int func_00179C08(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    int t6;
    short t7;
    int t8;
    int t9;
    int t10;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 32);
    t3 = *(int *)((char *)t1 + 36);
    t4 = ((int (*)())t3)((arg1 + t2), (arg0 + 24), 4);
    t5 = *(int *)arg1;
    t6 = *(int *)((char *)arg0 + 28);
    t7 = *(short *)((char *)t5 + 248);
    t8 = *(int *)((char *)t5 + 252);
    t9 = ((int (*)())t8)((arg1 + t7), t6);
    t10 = func_002A74A0(arg0, arg1);
    return t10;
}

void func_00259F08();
void func_00179C78(void) {
    func_00259F08();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179C98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179CF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179CF8);

void func_00259F08();
void func_00179D08(void) {
    func_00259F08();
    __asm__ volatile ("");
}

#include "common.h"

void func_002B5D48();
void func_002B5CB0();
int func_00179D80();

void func_00179D28(char *a0, int a1, int a2) {
    int buf[8];
    func_002B5CB0(buf, a1, a2, 0, 0x40);
    func_00179D80(*(int *)(a0 + 8), *(int *)(a0 + 4), buf);
    func_002B5D48(buf, 2);
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179D80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179E60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179F18);

void func_00259E28();
void func_0025ADA0();
void func_0017A0B8(int a0, int a1) {
    func_00259E28();
    func_0025ADA0((a0 + 4620), a1);
    __asm__ volatile ("");
}

int memset();
int func_0017A0F8(int a0) {
    int r1;
    r1 = memset(a0, 0, 4);
    return a0;
}

int func_0017A128(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 4, 1);
    return t4;
}

void func_0017A160(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, char *, s32))*(void **)(vt + 36))(obj + *(s16 *)(vt + 32), a0, 0x4);
}

int func_0017A198(int *a0) {
    int v = *a0;
    if ((v >> 8) & 1) {
        return 0;
    }
    *a0 = v | 0x100;
    return 1;
}
int func_0017A1C0(unsigned char *a0, int a1) {
    unsigned char v = *a0;
    unsigned int bit = 1U << a1;
    if (v & bit) {
        return 0;
    }
    *a0 = v | bit;
    return 1;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A1F0);

extern char D_002F4D40[];
void func_0025A448();
char *func_0017A250(char *self, int a, int b, int c) {
    func_0025A448(self);
    *(int *)(self + 0x90) = c;
    *(void **)(self + 0x34) = D_002F4D40;
    return self;
}

void func_00268970();
void func_0017A298(void) {
    func_00268970();
    __asm__ volatile ("");
}

char *func_0017A2B8(char *ptr) {
    return ptr + 0x4;
}

char *func_0017A2C0(char *ptr) {
    return ptr + 0x4;
}

int func_0017A2C8(void) {
    return 8;
}

int func_0017A2D0(void) {
    return 256;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A2D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A3E0);

extern char D_002F4F98[];
void func_0017C230();
void func_002683B8();
void func_0017A458(int a0, int a1) {
    *(int *)((char *)(a0) + 8120) = (int)D_002F4F98;
    func_0017C230((a0 + 8128), 2);
    func_002683B8(a0, a1);
    __asm__ volatile ("");
}

int func_00268958();
int func_002689A0();
extern int D_002F4CF8[16];
int **func_0017A4A8(int **arg0) {
    func_00268958();
    *arg0 = &D_002F4CF8;
    func_002689A0(arg0);
    return arg0;
}

int func_0017A4E8(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), (arg0 + 4), 32, 1);
    return t4;
}

void func_0017A520(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, char *, s32))*(void **)(vt + 36))(obj + *(s16 *)(vt + 32), (a0 + 4), 0x20);
}

#include "common.h"

int func_002642D8();
int func_002651C8();
int func_002654B8();
int func_002652C0();
int func_002653C8();
int func_00265838();
int func_002655A8();
int func_002656A0();

extern int D_002F4640[16];
extern char D_002F4CD0[];
extern struct { void *p; int pad[3]; } D_00309730 __attribute__((section(".sbss")));

void *func_0017A558(void *arg0) {
    func_002642D8(arg0, 1, D_002F4640);
    *(char **)((char *)arg0 + 0x40) = D_002F4CD0;
    func_002651C8(arg0, 0x5DC);
    func_002654B8(arg0, 0x9C4);
    func_002652C0(arg0, 0x1F40);
    func_002653C8(arg0, 0xC8);
    func_00265838(arg0, 0x5DC);
    func_002655A8(arg0, 0x7D0);
    func_002656A0(arg0, 0x7D0);
    D_00309730.p = arg0;
    return arg0;
}
extern char D_002F4CD0[];
extern void func_002643F0(void *);

void func_0017A5F8(char *a0) {
    *(char **)(a0 + 0x40) = D_002F4CD0;
    func_002643F0(a0);
}

void func_0017A620(void) {
}

int func_0017A628(void) {
    return 13;
}

int func_0017A630(void) {
    return 36867;
}

int func_00195138();

void *func_0017A638(char *arg0) {
    char *t;
    *((s32 *) (arg0 + 4)) = 0;
    t = arg0 + 4;
    *((s32 *) (t + 4)) = 0;
    *((s32 *) (t + 8)) = 0;
    *((u16 *) (arg0 + 0x10)) = 0xFFFF;
    func_00195138(arg0 + 0x20, 0);
    func_00195138(arg0 + 0x50, 0);
    memset(arg0, 0, 4);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A6A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A770);

extern char D_002F4F38[];
void func_00191D98();
char *func_0017A850(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4F38;
    return self;
}


void func_00191DC8();
void func_0017A898(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A950);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A9A0);

int func_0017AA38(char *self, int b, int c) {
    char *obj = *(char **)(self + 0x18);
    char *vt = *(char **)(obj + 0x40);
    return ((int (*)(char *, int, int))*(void **)(vt + 0x54))(obj + *(short *)(vt + 0x50), b, c);
}

extern char D_002F54B0[];
void func_00191D98();
char *func_0017AA68(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F54B0;
    return self;
}

int func_002619D8();
int func_0017AAB0(void *arg0) {
    return func_002619D8((*(int *)((char *)((*(void **)((char *)(arg0) + (0x18)))) + (0xC))), 0) == 1;
}

extern char D_002F5528[];
void func_00191D98();
char *func_0017AAE0(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F5528;
    return self;
}

extern char D_002F4C70[];
void func_00191D98();
char *func_0017AB28(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4C70;
    return self;
}


void func_00191DC8();
void func_0017AB70(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

int func_0017ABE0(void) {
    return 15;
}

int func_0017ABE8(void) {
    return 36868;
}

extern char D_002F4C10[];
void func_00191D98();
char *func_0017ABF0(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4C10;
    return self;
}


void func_00191DC8();
void func_0017AC38(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

int func_0017ACA8(void) {
    return 19;
}

int func_0017ACB0(void) {
    return 36875;
}

extern char D_002F4BB0[];
void func_00191D98();
char *func_0017ACB8(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4BB0;
    return self;
}


void func_00191DC8();
void func_0017AD00(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

int func_0017AD70(void) {
    return 16;
}

int func_0017AD78(void) {
    return 36873;
}

extern char D_002F4B50[];
void func_00191D98();
char *func_0017AD80(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4B50;
    return self;
}


void func_00191DC8();
void func_0017ADC8(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

int func_0017AE38(void) {
    return 18;
}

int func_0017AE40(void) {
    return 36874;
}

extern char D_002F4AF0[];
void func_00191D98();
char *func_0017AE48(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4AF0;
    return self;
}


void func_00191DC8();
void func_0017AE90(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AF00);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AF80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B000);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B008);

int func_0017B010(void) {
    return 36869;
}

extern char D_002F4A90[];
void func_00191D98();
char *func_0017B018(char *self, int p5) {
    func_00191D98(self);
    *(int *)(self + 0x18) = p5;
    *(void **)(self + 0x14) = D_002F4A90;
    return self;
}


void func_00191DC8();
void func_0017B060(arg0, arg1)
    void *arg0;
    int arg1;
{
    struct {
        char pad0[0x14];
        void *s14;
        char *s18;
    } *self = arg0;
    char *s18;
    self->s14 = D_002F4F38;
    s18 = self->s18;
    if (s18 != 0) {
        void **vt = *(void ***)(s18 + 0x40);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[5];
        fn(s18 + *(short *)(vt + 4), 3);
    }
    self->s14 = D_002F5158;
    func_00191DC8(self, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B0D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B0D8);

int func_0017B0E8(void) {
    return 36870;
}

int func_0017B0F0(void) {
    return 22;
}

int func_0017B0F8(void) {
    return 36871;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B100);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B108);

int func_00165060();
extern int D_002F4A30[];


int func_00165060();

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B130);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B188);

void func_0017B208(char *self, char *a1) {
    char *p = *(char **)(self + 0x2C);
    if (p != 0) {
        char *vt = *(char **)(p + 0xC);
        ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
    }
    *(char **)(self + 0x2C) = a1;
}

void func_00165130();

void func_0017B258(char *self)
{
  char *p = *(char **)(self + 0x2C);
  if (p != 0)
  {
    int vt = *(int *)(p + 0xC);
    ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
  }
  *(int *)(self + 0x2C) = 0;
  *(int *)(self + 0x30) &= ~1;
  ((void (*)(char *))func_00165130)(self + 0x1C);
}
__asm__(".set noreorder\nnop\n.set reorder");

#include "common.h"

extern char D_002F49D0[];



int func_0017B2B8(int a0, int a1) {
    ((int (*)())func_00191D98)(a0);
    *(int *)((char *)(a0) + 28) = a1;
    *(int *)((char *)(a0) + 32) = 0;
    *(int *)((char *)(a0) + 20) = (int)D_002F49D0;
    func_0015E5A0((int *)(a0 + 48));
    *(int *)((char *)(a0) + 24) = 0;
    return a0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B310);

#include "common.h"

int func_00197650();

int func_0017B390(char *a0, int a1, unsigned long *a2) {
    int *p;
    char *x;
    int y;
    int f;
    if (((unsigned char)(*a2 >> 18) & 1) == 0) {
        return 0;
    }
    p = *(int **)(a0 + 0x20);
    x = 0;
    if (p != 0) x = (char *)*p;
    f = *(int *)(x + 4) & 0x20000;
    if (f != 0x20000) {
        if (p == 0) {
            y = 0;
            p = 0;
        } else {
            y = *p;
        }
        return func_00197650(y, a2) != 0;
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B3F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B460);

int func_00192118();
void func_0015E7C8();
void func_0017B4C8(int a0) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(a0) + 0) + 212), 12);
    func_0015E7C8((a0 + 48), *(int *)((char *)(r1) + 24));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B508);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B510);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B520);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B5B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B5B8);

int func_00192118(int, int);
void *func_0015FE50();
void func_00132E50();
static inline unsigned long get_b_17B5C0(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 54;
    return c & 1;
}
void func_0017B5C0(int a0, int a1) {
    void *r = (void *)func_00192118(a1 + 0xD4, 0xC);
    if (r != 0) {
        void *q = *(void **)((char *)r + 0x18);
        void *m = *(void **)((char *)q + 0xB0);
        if (m != 0) {
            if (get_b_17B5C0(*(void **)((char *)q + 0x10))) {
                func_00132E50(func_0015FE50(m));
            } else {
                func_00132E50(q);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B638);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B640);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B6C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B768);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B7C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B828);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B8B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B980);

void func_00259BC0();
int func_0017BA78(void *a0, int a1) {
    int r;
    long x = *(long *)a0;
    if (x >= 0) {
        r = 0;
    } else {
        *(int *)((char *)a0 + 0xC) = a1;
        *(unsigned long *)a0 = (unsigned long)x & 0x7FFFFFFFFFFFFFFFUL;
        func_00259BC0((char *)a0 + 0x5D0, *(long *)((char *)a0 + 0x5E8), a1, 0);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BAD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BB50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BBD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BCB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BDD8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BEB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BF88);

void func_00259D58();
void func_0017C060(char *self) {
    func_00259D58(self + 0x5d0);
}

void func_001A05E0();
void func_0017C080(int a0, int a1) {
    if (a1 == 0) {
        func_001A05E0(*(int *)((char *)(a0) + 36), (a0 + 160));
    }
}

void func_00259E98();
void func_0017C0A8(char *self) {
    func_00259E98(self + 0x5d0);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C0C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C190);

extern char D_002F4FC0[];
void func_00251EF8();
void *func_0017C1F8(char *self) {
    func_00251EF8(self);
    *(void **)(self + 0x1238) = D_002F4FC0;
    return self;
}

extern void func_00251F58(void *);

void func_0017C230(char *a0) {
    *(char **)(a0 + 0x1238) = D_002F4FC0;
    func_00251F58(a0);
}


float func_0017C258(void *self, const float *a, const float *b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return dx * dx + dy * dy + dz * dz;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C298);

struct Sub_func_0017C310 { u32 count : 14; void **arr; };
struct Obj_func_0017C310 { u8 pad[4]; struct Sub_func_0017C310 *sub; };
int func_0017C310(struct Obj_func_0017C310 *p) {
    struct Sub_func_0017C310 *s = p->sub;
    if (s != 0) {
        u32 i;
        int cnt = 0;
        for (i = 0; i < s->count; i++) {
            if (s->arr[i] != 0) cnt++;
        }
        return cnt;
    }
    return 0;
}

int func_0017C368(void) {
    return 1;
}

int func_0017C370(void *self, int x) {
    return x == 0x1;
}

extern int D_002F5448[];
void *func_00181560();

struct Sub_func_0017C380 {
    int s0;
    int **arr;
};

struct Self_func_0017C380 {
    int s0;
    struct Sub_func_0017C380 *sub;
    int s8;
};

static inline int *lookup_func_0017C380(struct Sub_func_0017C380 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0017C380(struct Self_func_0017C380 *self, int a1, int *a2) {
    struct Sub_func_0017C380 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0017C380(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0017C380 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_002F5448;
            res[2] = (void *)a1;
            res[3] = s4;
            res[4] = (void *)s8;
            return res;
        }
        if ((*p & 0x20000) == 0) {
            *p |= 0x20000;
        }
    }
    return 0;
}

void func_0017C448(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0017C478(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0017C4B0(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C4E8);

void func_0017C660(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C690);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C698);

char *func_0017C6A0(char *ptr) {
    return ptr + 0x4;
}

int func_0017C6A8(void) {
    return 8;
}

int func_0017C6B0(void) {
    return 256;
}

extern char D_002F5588[];
void func_00268970();
void func_0017C6B8(char *self) {
    *(void **)(self + 0x0) = D_002F5588;
    func_00268970(self);
}

void func_0017C6E0(void) {
}

void func_0017C6E8(void) {
}

void func_0017A898();
void func_0017C6F0(void) {
    func_0017A898();
    __asm__ volatile ("");
}

int func_0017C710(void) {
    return 12;
}

int func_0017C718(void) {
    return 36866;
}

void func_0017A898();
void func_0017C720(void) {
    func_0017A898();
    __asm__ volatile ("");
}

int func_0017C740(void) {
    return 17;
}

int func_0017C748(void) {
    return 36872;
}

void func_0017C750(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C780);

void func_00178778();

void func_0017C880(void) {
    func_00178778(1, 0xFFFF);
    __asm__ volatile ("");
}

void func_0017C8E0();
void func_0017C8A0(void) {
    func_0017C8E0();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C8C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C8C8);

void func_002C7668(void) __attribute__((noreturn));
void func_0017C8D0(void) {
    func_002C7668();
}

extern u8 D_002E6E08[];
void func_0017C8E0(void) {
    ((void (*)(void))(void *)((*(s32 *)D_002E6E08)))();
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C910);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C950);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C9A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C9A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C9B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017CD48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017CD50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017CD68);
