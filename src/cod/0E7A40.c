#include "common.h"

extern int D_00309BA4;
extern int D_00309BF0;
extern int D_00309BF4;
extern short D_00309BD0;
extern char D_00309BD8;
extern int D_00309B30;
extern short D_003B27E8[];
void func_001E8268(void);
void func_001E13B0(void);
void func_001E8270(void);

static __inline__ void cmd_begin(int op) {
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = op;
    }
}

static __inline__ void cmd_push(short v) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = v;
    }
}

static __inline__ void cmd_push32(unsigned int v) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = v >> 16;
        D_003B27E8[D_00309BF0++] = v;
    }
}

void func_001E9DA0();
void func_001E9F90();
int func_001F5FB0(char *);
int func_001EDF38(void *, int);
int func_001EE130(void *, int);
void *func_00192118(void *, int);
int func_002012D0(char *, int);
int func_002012F0(char *, int);

extern int D_00309C08;
int func_001E7A40(void) {
    int old = D_00309C08;
    int next = old + 1;
    D_00309C08 = next;
    if (next == -1) {
        D_00309C08 = 0;
    }
    return old;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7A60);

extern char D_00309BD9;
extern int D_00309B38;
void func_001E7A98(int a) {
    func_001E8268();
    D_00309BD9 = 1;
    D_00309B38 = a;
    cmd_begin(0x31);
    cmd_push32(a);
    func_001E13B0();
    func_001E8270();
}

extern char D_00309BDA;
extern int D_00309B34;
void func_001E7B30(int a) {
    func_001E8268();
    D_00309BDA = 1;
    D_00309B34 = a;
    cmd_begin(0x32);
    cmd_push32(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7BC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7C10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7C58);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7CB8);

extern int D_002E7AC8[]; void func_001E7D38(int i, int v) { D_002E7AC8[i] = v; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7D50);

extern short D_002E7A08[];
extern short D_002E7A68[];
extern int D_002E7AC8[];
extern short D_00309BE0;
extern short D_00309BE8;
extern int D_0030A54C;
extern int D_0030A554;
extern int D_0030A558;
int func_001E7E90(int, int);

void func_001E7DD0(int ch, short l, short r) {
    short *p;
    short *q;
    int idx, v;
    short t;
    D_002E7A08[ch] = l;
    p = &D_002E7A68[ch];
    *p = r;
    if (D_002E7AC8[ch] == 0) {
        (&D_0030A54C)[2] = l;
        D_0030A558 = r;
    } else {
        idx = (D_002E7AC8[ch] >> 16) - 1;
        v = func_001E7E90((&D_00309BE0)[idx], l);
        q = &(&D_00309BE8)[idx];
        t = *p;
        /* El original guarda D_0030A554 con lui $at (no lo trata como dato pequeño) y gcc lo
         * planifica como dos instrucciones; no se ha encontrado forma en C de reproducirlo. */
        __asm__ volatile (".set noat\n\tlui $1,%%hi(D_0030A554)\n\tsw %0,%%lo(D_0030A554)($1)\n\t.set at" : : "r"(v) : "memory");
        (&D_0030A554)[1] = func_001E7E90(*q, t);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7E90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7EE0);

void func_001E7EE8(void) {
    func_001E8268();
    cmd_begin(0x49);
    cmd_push32(0);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7F70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7FF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E80F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8128);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8150);

extern int D_00309B44;
int func_001E8180(void) {
    return D_00309B44;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8188);

extern volatile int D_00309B00;
int func_001E8198(void) {
    return D_00309B00;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E81A8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E81D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8230);

int func_001E8250(int a, int b) {
    return (a * b) * 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8260);

void func_001E8268(void) {
}

void func_001E8270(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8278);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E82E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8318);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8328);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8350);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E83C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E83F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8468);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E84E0);

int func_001E8558(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct S_func_001E8570 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001E8570 *func_001E8570(struct S_func_001E8570 *dst, struct S_func_001E8570 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001E8590(short *p) {
    return p[2];
}

short func_001E8598(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

int func_001E85A8(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct S_func_001E85C0 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001E85C0 *func_001E85C0(struct S_func_001E85C0 *dst, struct S_func_001E85C0 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001E85E0(short *p) {
    return p[2];
}

short func_001E85E8(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E85F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E86A8);

void func_001E4A40();

void func_001E8758(void) {
    func_001E4A40(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8778);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8910);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8A68);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8C10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8C88);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8D50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8EE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9018);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9168);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E92D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9378);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", ReadSceneryBase);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E95D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9668);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9700);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E97B8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E99A8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9A60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9B48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9C18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9DA0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E9F90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EA1E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EA240);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EA500);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EA6C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EA920);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EAAC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EAC70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EACD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EADE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EAF10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB020);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB158);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB268);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB3B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB468);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB670);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EB8D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EBAC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EBC10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EBCE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EBF38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC0C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC1D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC350);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC4D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC6A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC830);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EC9F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ECB58);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ECCD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ECE48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ECFC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED0A8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED188);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED368);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED448);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED690);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED9A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDB00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDC00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDF28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDF38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EE130);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EE330);

#define VT(o) (*(char **)((o) + 0x44))
#define VADJ(o, vt, off) ((o) + *(short *)((vt) + (off)))
#define VFN(vt, off) (*(void **)((vt) + (off)))

static __inline__ int ee4b0_count_a(char *self, char *other, int extra) {
    char *sub = self + 0x20;
    int n = 0;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        func_001E9DA0(sub, other, extra);
        n = 1;
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EDF38(*(void **)(self + 0x2C), (int)other);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012D0(func_00192118(p + 0xD4, 4), (int)other);
    }
    return n;
}

static __inline__ int ee4b0_count_b(char *self, char *other, int extra) {
    int n = 0;
    char *sub = self + 0x20;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        func_001E9F90(sub, other, extra);
        n = 1;
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EE130(*(void **)(self + 0x2C), (int)other);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012F0(func_00192118(p + 0xD4, 4), (int)other);
    }
    return n;
}

int func_001EE4B0(char *self, int mode, char *other, int extra) {
    int n = 0;
    int count, i, r;
    char **arr;
    char *vt, *obj;
    if (mode == 1) {
        n = ee4b0_count_a(self, other, extra);
        vt = VT(self);
        count = ((int (*)(char *))VFN(vt, 0x104))(VADJ(self, vt, 0x100));
        vt = VT(self);
        arr = ((char **(*)(char *))VFN(vt, 0x10C))(VADJ(self, vt, 0x108));
        for (i = 0; i < count; i++) {
            obj = arr[i];
            if (obj != 0) {
                vt = VT(obj);
                n += ((int (*)(char *, int, char *, int))VFN(vt, 0x1C))(VADJ(obj, vt, 0x18), 1, other, extra);
            }
        }
    } else {
        {
            char *ovt = *(char **)(other + 0x104);
            ((void (*)(char *, char *))VFN(ovt, 0x64))(VADJ(other, ovt, 0x60), self);
        }
        r = func_001F5FB0(other);
        if (r != 0) {
            n = ee4b0_count_b(self, other, extra);
        vt = VT(self);
            count = ((int (*)(char *))VFN(vt, 0x104))(VADJ(self, vt, 0x100));
            vt = VT(self);
            arr = ((char **(*)(char *))VFN(vt, 0x10C))(VADJ(self, vt, 0x108));
            for (i = 0; i < count; i++) {
                obj = arr[i];
                if (obj != 0) {
                    vt = VT(obj);
                    n += ((int (*)(char *, int, char *, int))VFN(vt, 0x1C))(VADJ(obj, vt, 0x18), r, other, extra);
                }
            }
        }
    }
    return n;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EE6F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EE888);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EE930);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEA88);

extern char D_002F55D0[];
void func_00181590();

void func_001EEAC0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001EEAF0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEB20);

void func_001EEBA0();
void func_001EEB30(void *self, int flags) {
    func_001EEBA0(self, flags);
    __asm__ volatile ("");
}

void func_001EF2D0();
void func_001EEB50(void) {
    func_001EF2D0();
    __asm__ volatile ("");
}

int func_001EEB70(void) {
    return 0;
}

int func_001EEB78(void) {
    return 0;
}

int func_001EEB80(void) {
    return 0;
}

float func_001EEB88(void) {
    return 0.0f;
}

int func_001EEB98(void) {
    return -1;
}

void func_001EEBA0(int *ptr, int val) {
    ptr[12] = val;
}

int func_001EEBA8(char *p) {
    return *(unsigned int *)(p + 0x20) > 0;
}

int func_001EEBB8(void) {
    return 5650;
}

int func_001EEBC0(int *p) {
    return p[10];
}

void func_001EEBC8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEBD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEBE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEC78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEC80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EED10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEE50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEEC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEF48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEFA0);

int func_001EF050(char *self, int arg) {
    char *sub = self + 0x20;
    int n = 0;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        n = 1;
        func_001E9DA0(sub);
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EDF38(*(void **)(self + 0x2C), arg);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012D0(func_00192118(p + 0xD4, 4), arg);
    }
    return n;
}

int func_001EF0F0(char *self, int arg) {
    char *sub = self + 0x20;
    int n = 0;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        n = 1;
        func_001E9F90(sub);
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EE130(*(void **)(self + 0x2C), arg);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012F0(func_00192118(p + 0xD4, 4), arg);
    }
    return n;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF190);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF248);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF278);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF2D0);

void *func_001EF350(void *a) {
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF3B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF458);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF488);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF4C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF538);

void func_001EF540(int *a, int b, int i) { ((int *)a[2])[i] = b; }

void func_001EF558(int *a, int b, int i) { ((int *)a[2])[i] = b; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF570);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF578);

int func_001EF638(void) {
    return 5637;
}

int func_001EF640(void) {
    return 1;
}

int func_001EF648(char *self, int arg) {
    char *sub = self + 0x20;
    int n = 0;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        n = 1;
        func_001E9DA0(sub);
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EDF38(*(void **)(self + 0x2C), arg);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012D0(func_00192118(p + 0xD4, 4), arg);
    }
    return n;
}

int func_001EF6E8(char *self, int arg) {
    char *sub = self + 0x20;
    int n = 0;
    char *p, *q;
    int empty;
    if (*(int *)sub != 0) {
        n = 1;
        func_001E9F90(sub);
    }
    if (*(void **)(self + 0x2C) != 0) {
        n += func_001EE130(*(void **)(self + 0x2C), arg);
    }
    q = *(char **)(self + 0x24);
    empty = q == 0;
    if (empty) {
        return n;
    }
    for (p = q; p != 0; p = *(char **)(p + 0x144)) {
        n += func_002012F0(func_00192118(p + 0xD4, 4), arg);
    }
    return n;
}

void func_001EF788(void) {
}

int func_001EF790(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF798);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF7A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF818);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF8A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF8C8);

int *func_001EF928(int *a) { a[1] = 0; a[2] = 0; a[3] = 0; a[36] = 0; a[0] = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF948);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF9A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF9D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFA40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFAC8);

int *func_001EFBB8(int *p) {
    *p = 0;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFBC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFC10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFC40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFC70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFCC0);

void func_001EFCC8(char *a, char *b) {
    char *p = b + 0x10;
    *(char **)(a + 0x18) = b;
    if (p) {
        *(int *)(a + 0x1C) = *(int *)(p + 0x18);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFCE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFD38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFE28);

int func_001EFEE0(void) {
    return 0;
}

int func_001EFEE8(void) {
    return 0;
}

int func_001EFEF0(void) {
    return 0;
}

int func_001EFEF8(void) {
    return 0;
}

int func_001EFF00(int *p) {
    return p[20];
}

int func_001EFF08(void) {
    return 8;
}

char *func_001EFF10(char *ptr) {
    return ptr + 0x60;
}

char *func_001EFF18(char *ptr) {
    return ptr + 0x60;
}

int func_001EFF20(void) {
    return 5632;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFF28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFF60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFFB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFFB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0018);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0098);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F00A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F00E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0168);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0210);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F02E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0368);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0410);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0418);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F04B8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0538);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F05A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0638);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F06E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0730);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F07D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0880);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0898);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F08D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0968);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F09B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0A20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0AA0);

int func_001F0B20(void) {
    return 5642;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0B28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0BC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0C28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0C78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0CD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0CD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0D30);

void func_001F0D60(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0D88);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0DD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0E60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0E68);

void *func_001F0EA8(int *a) {
    a[0] = 0;
    a[1] = 0;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0EB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0EE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0F58);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0FB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F10F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1110);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1178);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F11D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1280);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F12E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F12F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1390);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1398);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F13D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1438);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1480);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F14E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1518);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1560);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F15B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F15E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1630);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1678);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F16B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1740);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1778);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F17C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F18F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1940);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F19F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1AB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1B10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1B40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1BF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1CB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1CC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1CF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1D38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1D70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1DD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1E30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1E68);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1EE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1FF0);

extern char D_002FB4E8[];

void func_001F2020(void *self, int flags) {
    *(void **)self = D_002FB4E8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001F2050(void *self, int flags) {
    *(void **)self = D_002FB4E8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2080);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2140);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F21B8);

int func_001F2210(int *ptr) {
    return ptr[3] == 0;
}

int func_001F2220(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2238);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F22B8);

struct S_func_001F2388_Sub {
    int pad[3];
    int *arr;
};
struct S_func_001F2388 {
    int pad;
    short idx;
    short pad2;
    struct S_func_001F2388_Sub *sub;
};
int *func_001F2388(struct S_func_001F2388 *self) {
    return &self->sub->arr[self->idx];
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F23A0);

extern char D_002FB428[];

void func_001F23D0(void *self, int flags) {
    *(void **)self = D_002FB428;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001F2400(void *self, int flags) {
    *(void **)self = D_002FB428;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2430);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F24F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2568);

int func_001F25C0(int *ptr) {
    return ptr[3] == 0;
}

int func_001F25D0(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F25E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2668);

struct S_func_001F2738_Sub {
    int pad[3];
    int *arr;
};
struct S_func_001F2738 {
    int pad;
    short idx;
    short pad2;
    struct S_func_001F2738_Sub *sub;
};
int *func_001F2738(struct S_func_001F2738 *self) {
    return &self->sub->arr[self->idx];
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2750);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2780);

extern char D_002FB368[];

void func_001F27E0(void *self, int flags) {
    *(void **)self = D_002FB368;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001F2810(void *self, int flags) {
    *(void **)self = D_002FB368;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2840);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2900);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2978);

int func_001F29D0(int *ptr) {
    return ptr[3] == 0;
}

int func_001F29E0(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F29F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2A78);

struct S_func_001F2B48_Sub {
    int pad[3];
    int *arr;
};
struct S_func_001F2B48 {
    int pad;
    short idx;
    short pad2;
    struct S_func_001F2B48_Sub *sub;
};
int *func_001F2B48(struct S_func_001F2B48 *self) {
    return &self->sub->arr[self->idx];
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2B60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2B90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2C48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2C78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2CE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2CE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2D18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2DA8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2DB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2EC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2F40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2FC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3100);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3218);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F32C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3388);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3490);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F35A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3670);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3748);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3810);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3850);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3858);

struct S_func_001F38D0 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001F38D0 *func_001F38D0(struct S_func_001F38D0 *dst, struct S_func_001F38D0 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001F38F0(short *p) {
    return p[2];
}

short func_001F38F8(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

struct S_func_001F3908 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001F3908 *func_001F3908(struct S_func_001F3908 *dst, struct S_func_001F3908 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001F3928(short *p) {
    return p[2];
}

short func_001F3930(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

struct S_func_001F3940 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001F3940 *func_001F3940(struct S_func_001F3940 *dst, struct S_func_001F3940 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001F3960(short *p) {
    return p[2];
}

short func_001F3968(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

extern char D_0030A578;
void func_001EC1D8(void *, int);
void func_001F3978(void) {
    func_001EC1D8(&D_0030A578, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3998);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F39F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3A08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3A48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3A88);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3B00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3B38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3B70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3C20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3CD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3D40);

void func_001EE888();

void func_001F3DB0(void) {
    func_001EE888(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3DD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3E30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3FC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4058);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F40E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4208);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F42B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4430);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4540);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4730);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4C98);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4D88);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4D90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4E50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4FB8);

void func_001F5068(int a, int b) {
}

extern char D_002FBF60[];

void func_001F5070(void *self, int flags) {
    *(void **)self = D_002FBF60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F50A0);

int func_001F50B8(int a, unsigned *b) { return (b[1] & 15) > 1; }

int func_001F50D0(int a, int *b) { return (b[1] & 15) == 2; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F50E8);

int func_001F5100(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5108);

int func_001F5118(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5120);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5178);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F51C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5220);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5288);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F52E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5318);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5428);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5498);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F54A0);

int func_001F5520(void) {
    return 7;
}

int func_001F5528(void) {
    return 1;
}

int func_001F5530(void *self, int x) {
    return x == 0x1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5540);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F55C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5628);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F56A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F56C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5748);

void func_001F5810(int *p) {
    p[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5818);

void func_001F5850(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5858);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5940);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F59D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5A18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5A78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5B08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5B28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5BA0);

extern char D_002FBE28[];

void func_001F5BD8(void *self, int flags) {
    *(void **)((char *)self + 0x104) = D_002FBE28;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5C08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5C20);

void func_001F5CA0(void *self, int flags) {
    *(void **)((char *)self + 0x104) = D_002FBE28;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5CD0);

int func_001F5D08(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5D10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5D30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5D80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5DB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5E50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5EB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5FB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5FE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6028);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F60A8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F60F0);

void func_001F6128(void) {
    func_001F5068(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6148);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6340);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6348);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6470);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6610);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6748);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6830);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6968);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6C48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6CC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6CC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6D80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6FE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7608);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7738);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7970);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7AB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7C00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7CF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7E40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7F78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8180);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8300);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8608);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8620);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F86C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8770);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8808);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F88D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8980);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9058);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9480);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F99E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9B78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9D20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9EB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F9FE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FA0F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FA240);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FA438);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FA7D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FA938);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FABF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FAFB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FB1F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FB450);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FB768);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FBB20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FBD38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FBD40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FBF18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FC0B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FC378);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FC470);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FC818);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FD178);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FD4A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FD650);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FD760);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FD800);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FDB00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FDBC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FDD40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FDEB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FE5E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FE980);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEA48);

int func_001FEA88(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEA90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEAB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEAE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB28);

int func_001FEB58(void) {
    return 5633;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB60);

int func_001FEBC8(void) {
    return 5636;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEBD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC70);

extern char D_002FC180[];

void func_001FECB8(void *self, int flags) {
    *(void **)self = D_002FC180;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001FECE8(int **self) {
    ((int *)self)[2] = self[1][0];
}

void func_001FECF8(int **self) {
    ((int *)self)[2] = self[2][1];
}

int func_001FED08(int *ptr) {
    return ptr[2] + 8;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FED18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FED48);

int func_001FEE28(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEEA8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEED8);

int func_001FEF08(void) {
    return 0;
}

int func_001FEF10(void) {
    return 0;
}

int func_001FEF18(void) {
    return 0;
}

int func_001FEF20(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEF28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEF40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF000);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF0D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF0D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF178);

int func_001FF208(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF210);

void func_001FF2F0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF2F8);

extern char D_002FC380[];

void func_001FF358(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002FC380;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF388);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF440);

int func_001FF528(void) {
    return 0;
}

int func_001FF530(void) {
    return 0;
}

int func_001FF538(void) {
    return 0;
}

int func_001FF540(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF548);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF598);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF5C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF660);

int func_001FF670(void) {
    return 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF678);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF718);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF7B8);

void func_00201400();
void func_001FF800(void) {
    func_00201400();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF820);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF878);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF8F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF948);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF950);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF9B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF9B8);

void func_001FF9F0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002FC380;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFA20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFA90);

int func_001FFB28(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFB30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFBB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFC90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFD20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFE00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFE50);

extern int D_00309CA4, D_00309CB4, D_00309CA8, D_00309CAC, D_00309CB0; extern char D_00309CB8; void func_001FFF00() { D_00309CA4 = 0; D_00309CB8 = 1; D_00309CB4 = 0; D_00309CA8 = 0; D_00309CAC = 0; D_00309CB0 = 0; }

extern char D_00309CB8;
void func_001FFF20(void) {
    D_00309CB8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFF28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFF80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200040);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200078);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002000B8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200168);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200178);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002001C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200208);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200248);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200370);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002003E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002004F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200598);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200648);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200730);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200890);

char *func_002008C0(char *a, int idx) {
    return *(char **)(a + 0x1C) + (idx << 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002008D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002008E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002008F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200908);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002009D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A98);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200AD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200B08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200B70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200BB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200BD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200CF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200E18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200E70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200E98);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200F08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200F38);

int func_00201018(void) {
    return 4;
}

int func_00201020(void) {
    return 5655;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201028);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201098);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201218);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201248);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201288);

int func_002012D0(char *ptr, int arg) {
    int r = func_001EDF38(*(void **)(ptr + 0x2C), arg);
    __asm__ volatile ("");
    return r;
}

int func_002012F0(char *ptr, int arg) {
    int r = func_001EE130(*(void **)(ptr + 0x2C), arg);
    __asm__ volatile ("");
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201310);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201348);

int func_00201398(int *ptr) {
    return ptr[2] == 0;
}

void func_002013A8(int **self) {
    ((int *)self)[2] = self[2][0];
}

void func_002013B8(int **self) {
    ((int *)self)[2] = self[1][1];
}

int *func_002013C8(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_001FE980();

void func_002013E0(void) {
    func_001FE980(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201400);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201428);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201460);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002014D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_0020157C);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002015D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201740);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201768);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201AF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201BD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201CC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201E28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002022D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202458);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202560);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202748);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202908);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002029D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202AC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202BD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202E28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202EF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203018);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002030F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203230);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203650);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203760);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203820);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203890);

void func_00203920();
void func_00203900(void) {
    func_00203920();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203920);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002039E0);

extern char D_002FC590[];

void func_00203A20(void *self, int flags) {
    *(void **)self = D_002FC590;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00203A50(int **self) {
    ((int *)self)[2] = self[1][0];
}

int func_00203A60(int *ptr) {
    return ptr[2] == 0;
}

void func_00203A70(int **self) {
    ((int *)self)[2] = self[2][1];
}

int func_00203A80(int *ptr) {
    return ptr[2] + 8;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203A90);

extern char D_002FC508[];

void func_00203AD8(void *self, int flags) {
    *(void **)self = D_002FC508;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00203B08(int **self) {
    ((int *)self)[2] = self[1][0];
}

int func_00203B18(int *ptr) {
    return ptr[2] == 0;
}

void func_00203B28(int **self) {
    ((int *)self)[2] = self[2][1];
}

int func_00203B38(int *ptr) {
    return ptr[2] + 8;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203B48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203BA0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203BA8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203BE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203C60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203D08);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203DC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203DF8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203EC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203F80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203F88);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00204060);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00204150);
