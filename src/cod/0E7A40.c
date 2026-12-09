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

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E7BC8(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 53;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E7C10(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 55;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7C58);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7C60);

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

int func_001E7E90(int arg0, int arg1)
{
  int t2;
  int t3;
  int t4;
  int t5;
  t5 = arg1;
  t2 = 0;
  if (t5 >= 0x4000)
  {
    t2 = 1;
    t5 = 0x7FFF - t5;
  }
  t3 = t5 * arg0;
  t4 = (int) ((t3 > (-1)) ? ((unsigned int) t3) : ((unsigned int) (t3 + 0xFFF)));
  t5 = t4 >> 0xC;
  if (t2 == 1)
  {
    t5 = 0x7FFF - t5;
  }
  return t5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7EE0);

void func_001E7EE8(void) {
    func_001E8268();
    cmd_begin(0x49);
    cmd_push32(0);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7F70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7F78);

extern char D_003B43B0[];
extern char D_003B43C8[];
extern char D_003B4480[];
int ReferThreadStatus();
void func_002D2BE8();
void func_001E3BF0();
void func_002D2C80();
void func_002D2F78();
void func_001E7F80(void) {
    int tid = ReferThreadStatus();
    func_002D2BE8(D_003B43B0, tid);
    func_002D2C80(D_003B43C8, 0x12344321, func_001E3BF0, D_003B4480, 0, 0, D_003B43B0);
    func_002D2F78(D_003B43B0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E7FF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E80F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8100);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8128);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8150);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8158);

extern int D_00309B44;
int func_001E8180(void) {
    return D_00309B44;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8188);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8190);

extern volatile int D_00309B00;
int func_001E8198(void) {
    return D_00309B00;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E81A8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E81B0);

#include "common.h"

extern int *D_00309C48;

extern unsigned short D_0030A56C;

int func_001E81D8(int arg0, int arg1) {
    int *p;
    int *q;
    int i;
    int n;
    p = D_00309C48;
    n = D_0030A56C;
    if (p == 0) {
        return -2;
    }
    q = p;
    i = 0;
    if (n != 0) {
        do {
            i++;
            if (*q == arg1) {
                q[3] = arg0;
                *(char *)(q + 4) = 1;
                return 0;
            }
            q += 5;
        } while (i < n);
    }
    return -1;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8230);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8238);

int func_001E8250(int a, int b) {
    return (a * b) * 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8260);

void func_001E8268(void) {
}

void func_001E8270(void) {
}

#include "common.h"


static __inline__ void cmd_begin_001E8278(int op) {
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = op;
    }
}

static __inline__ void cmd_push_001E8278(short v) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = v;
    }
}

void func_001E8278(int v) {
    cmd_begin_001E8278(0x103);
    cmd_push_001E8278(v);
    func_001E13B0();
}
void func_001E13B0();
void func_001E82E0(void) {
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 260;
    }
    func_001E13B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8318);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E8320);

void func_001E8328(int a0, int a1) {
    *(short *)((char *)((((a1) << 1) + *(int *)((char *)(a0) + 8))) + 0) = *(unsigned short *)((char *)(a0) + 6);
    *(short *)((char *)(a0) + 6) = a1;
    *(short *)((char *)(a0) + 4) = (*(unsigned short *)((char *)(a0) + 4) + -1);
}


void func_001E42E0();
int func_001E8350(void *arg0) {
    struct {
        short s0;
        short s2;
        short s4;
        short s6;
        unsigned short *s8;
    } *self = arg0;
    int res;
    if (self->s4 < self->s0) {
        short minus1 = -1;
        res = self->s6;
        self->s6 = self->s8[res];
        self->s8[res] = minus1;
        self->s4++;
    } else {
        func_001E42E0(self);
        res = func_001E8350(self);
    }
    return res;
}

void func_001E83C8(int a0, int a1) {
    *(short *)((char *)((((a1) << 1) + *(int *)((char *)(a0) + 8))) + 0) = *(unsigned short *)((char *)(a0) + 6);
    *(short *)((char *)(a0) + 6) = a1;
    *(short *)((char *)(a0) + 4) = (*(unsigned short *)((char *)(a0) + 4) + -1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001E83F0);


void func_001E45C0();
int func_001E8468(void *arg0) {
    struct {
        short s0;
        short s2;
        short s4;
        short s6;
        unsigned short *s8;
    } *self = arg0;
    int res;
    if (self->s4 < self->s0) {
        short minus1 = -1;
        res = self->s6;
        self->s6 = self->s8[res];
        self->s8[res] = minus1;
        self->s4++;
    } else {
        func_001E45C0(self);
        res = func_001E8468(self);
    }
    return res;
}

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

extern char D_002FB238[];
void func_0011C118(char *);

typedef struct {
    int pad0;
    int pad4;
    void *buf;
    char *arr;
    void *vt;
} Obj_5f8;

void func_001E85F8(Obj_5f8 *self, int flags) {
    self->vt = D_002FB238;
    if (self->buf != 0) {
        func_001815F0(self->buf);
    }
    if (self->arr != 0) {
        char *e = self->arr + *(int *)(self->arr - 0x10) * 0x1C;
        while (self->arr != e) {
            e -= 0x1C;
            func_0011C118(e);
        }
        func_001815F0(self->arr - 0x10);
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002FB250[];

typedef struct {
    int pad0;
    int pad4;
    void *buf;
    char *arr;
    void *vt;
} Obj_6a8;

void func_001E86A8(Obj_6a8 *self, int flags) {
    self->vt = D_002FB250;
    if (self->buf != 0) {
        func_001815F0(self->buf);
    }
    if (self->arr != 0) {
        char *e = self->arr + *(int *)(self->arr - 0x10) * 0x1C;
        while (self->arr != e) {
            e -= 0x1C;
            func_0011C118(e);
        }
        func_001815F0(self->arr - 0x10);
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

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

int func_001997B0();

/* extern */
int func_001997B0();

void func_001E92D0(char *a0, int a1, int a2) {
    char *node;
    char *subnode;
    node = *(char **)(a0 + 0x20);
    while (node != 0) {
        if (*(int *)(node + 0xD4) & a2) {
            func_001997B0(a1, 0, node);
        }
        node = *(char **)(node + 0x144);
    }
    subnode = *(char **)(a0 + 0x24);
    while (subnode != 0) {
        if (*(int *)(subnode + 0xD4) & a2) {
            func_001997B0(a1, 0, subnode);
        }
        subnode = *(char **)(subnode + 0x144);
    }
}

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

#include "common.h"

int func_00198AD0();


int func_001ED368(char *self, void *arg1) {
    char *p = arg1;
    int v;
    if (*(int *)(p + 0xA0) != 0) {
        int w = *(int *)(p + 4);
        if (((w & 1) ^ 1) != 0) {
            char *r = p + 0x10;
            char *r2;
            int q = *(int *)(r + 0xC);
            int m;
            if (q != 0) {
                m = w & 0x40000;
                if (m == 0x40000) {
                    func_001EFC40(q + 0x24, p);
                } else {
                    func_001EFC40(q + 0x20, p);
                }
                *(int *)(r + 0xC) = 0;
            }
            r2 = p + 0x10;
            v = *(int *)(r + 0x10);
            if (v != 0) {
                int new_var = *(int *)(r2 + 0x14);
                if (new_var != -1) {
                    func_00199938(p, v + (new_var << 2), 0x149, 0x14D);
                    *(int *)(r2 + 0x14) = -1;
                }
            }
        }
        return func_00198AD0(*(void **)(self + 0x15C), p);
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED448);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED690);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001ED9A0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDB00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDC00);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDF28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EDF30);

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
void func_001EEA90(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEB28);

void func_001EEBA0();
void func_001EEB30(void *self, int flags) {
    func_001EEBA0(self, flags);
    __asm__ volatile ("");
}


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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEBD8);

extern char D_003B4580[];


extern int D_003B45E0[16];

s128 *func_001EEBE0(s128 *arg0, s32 arg1, void *arg2) {
    s32 i;
    void *var_16;
    s32 j;
    s32 k;

    i = 1;
    var_16 = arg2;
    do {
        func_00200E70(D_003B45E0, i, arg1, var_16);
        i += 1;
        var_16 += 0x10;
    } while (i < 5);

    func_00200E70(D_003B4580, 0, arg1, &k);
    *arg0 = *(s128 *)&k;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEC78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEC80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EED10);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEE50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEE58);

void func_001EFCE8();
int func_001EEE60(char *self, unsigned short *p) {
    unsigned short init = p[2];
    char *node = *(char **)(self + 0x20);
    while (node != 0) {
        func_001EFCE8(p, node);
        node = *(char **)(node + 0x144);
    }
    return (unsigned short)(p[2] - init);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EEEC8);

extern u8 D_002FB9B0[];
int func_001F2C78();
void func_001EFBC8();
void func_001EEED0(void *arg0, s32 arg1) {
    s32 temp_4;
    *(void **)((char *)(arg0) + 0x44) = D_002FB9B0;
    temp_4 = *(s32 *)((char *)(arg0) + 0x2C);
    if (temp_4 != 0) {
        func_001F2C78(temp_4, 3);
    }
    func_001EFBC8((char *)arg0 + 0x24, 2);
    func_001EFBC8((char *)arg0 + 0x20, 2);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

void func_001EEF48(void *arg0, int arg1) {
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg0) + (0x44)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0xAC)))(arg0 + (*(short *)((char *)(temp_3) + (0xA8)))) != 0) {
        func_001998A0(arg1 + 8, 0, arg0);
    }
}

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

int func_001EF4F8();
int func_001EF248(int a0, int a1, int a2) {
    int r1;
    r1 = func_001EF4F8(a0, a2);
    return a0;
}

#include "common.h"


void *func_001EF278(void *arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    if (arg2 != 0) {
        func_001EF540(*(int **)((char *)arg0 + 0x2C), arg2, arg5);
    } else if (arg3 != 0) {
        func_001EF558(*(int **)((char *)arg0 + 0x2C), arg3, arg5);
    }
    return arg0;
}
int func_001998A0();
int func_001F9EB0();
int func_001998A0();
int func_001F9EB0();
int func_001EF2D0(void *arg0, int arg1, int arg2) {
    int temp_2;
    int temp_4;
    temp_2 = func_001F9EB0();
    if (temp_2 != 0) {
        if ((*(int *)((char *)(arg0) + (0x20))) != 0) {
            temp_4 = arg2 + 8;
            if (temp_2 == 1) {
                func_001998A0(temp_4, 0, arg0);
            } else {
                func_001998A0(temp_4, 1, arg0);
            }
        }
    }
    return temp_2;
}

void *func_001EF350(void *a) {
    return a;
}

int func_001EF578();
int func_001F2C78();
void func_001EF358(void *arg0, int arg1) {
    int temp_4;
    int temp_4_2;
    if (arg1 != 0) {
        temp_4 = (*(int *)((char *)(arg0) + (0x2C)));
        if (temp_4 != 0) {
            func_001EF578(temp_4);
        }
    } else {
        temp_4_2 = (*(int *)((char *)(arg0) + (0x2C)));
        if (temp_4_2 != 0) {
            func_001F2C78(temp_4_2, 3);
        }
        (*(int *)((char *)(arg0) + (0x2C))) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF3B0);

void func_001EF458(char **a0) {
    char *p = a0[2];
    char *vt = *(char **)(p + 0x44);
    ((void (*)(char *, char *))*(void **)(vt + 0xCC))(p + *(s16 *)(vt + 0xC8), a0[1]);
}

void func_001EF488(char *p) {
    char *q = *(char **)(p + 4);
    void **vt = *(void ***)(q + 0x44);
    ((void (*)(char *, int, int))vt[0x14 / 4])(q + *(short *)(vt + 0x10 / 4), (unsigned char)p[8], (unsigned char)p[9]);
}

void func_001EF4C0(char *a0) {
    char *obj = *(char **)(a0 + 4);
    if (obj != 0) {
    char *vt = *(char **)(obj + 68);
    ((void (*)(char *, s32))*(void **)(vt + 12))(obj + *(s16 *)(vt + 8), 0x3);
    }
}

void func_001EFC10();
int func_001EF4F8(int arg0, void *arg1)
{
  int new_var;
  new_var = (*((int *) (((char *) arg1) + 4))) & 0x40000;
  if (new_var == 0x40000)
  {
    func_001EFC10(arg0 + 0x24);
    return;
  }
  func_001EFC10(arg0 + 0x20);
}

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

extern unsigned char D_002FB9B0[];
extern char D_002FB8A8[];
int *func_001EFBB8(int *);

typedef struct {
    char pad0[0x20];
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    unsigned char unk34[0x10];
    void *vt;
} Obj_7a0;

Obj_7a0 *func_001EF7A0(Obj_7a0 *self) {
    unsigned int i;
    self->vt = D_002FB9B0;
    func_001EFBB8(&self->unk20);
    func_001EFBB8(&self->unk24);
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    for (i = 0; i < 0x10; i++) {
        self->unk34[i] = 0;
    }
    self->vt = D_002FB8A8;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF818);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF820);

void func_001EF828(void *arg0, s32 arg1) {
    s32 temp_4;
    *(void **)((char *)(arg0) + 0x44) = D_002FB9B0;
    temp_4 = *(s32 *)((char *)(arg0) + 0x2C);
    if (temp_4 != 0) {
        func_001F2C78(temp_4, 3);
    }
    func_001EFBC8((char *)arg0 + 0x24, 2);
    func_001EFBC8((char *)arg0 + 0x20, 2);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_001EF8A0(void *arg0) {
    if (((*(int *)((char *)(arg0) + (0x2C))) != 0) || ((*(int *)((char *)(arg0) + (0x20))) != 0)) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF8C8);

int *func_001EF928(int *a) { a[1] = 0; a[2] = 0; a[3] = 0; a[36] = 0; a[0] = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EF948);

void func_001F0D60();
void func_001EF950(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = *(void **)((char *)(arg0) + 0x90);
    if (temp_4 != 0) {
        func_001F0D60(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_001ED188();

int func_001EF9A0(char *a0) {
    int res;
    int p = *(int *)(a0 + 0x4);
    if (p != 0) {
        res = func_001ED188(p);
    } else {
        res = 0;
    }
    return res;
}

int func_0018AFA8(s32);                         /* extern */

void func_001EF9D0(s32 arg0, void *arg1) {
    u8 sp[64];
    s32 temp_16;

    temp_16 = (*(s32 *)((char *)(arg1) + (8)));
    func_0018AFA8(temp_16);
    func_0018E5A0(temp_16, arg0 + 0x10, sp);
    if (func_0018AF40((*(s32 *)((char *)(arg1) + (8))), sp) != 0) {
        func_00197048(arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFA40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFAC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFAD0);

int *func_001EFBB8(int *p) {
    *p = 0;
    return p;
}

void func_001EFBC8(void *this, int flags) {
    func_001EFC70(this);
    if (flags & 1) func_00181590(this);
}

int func_001999B0();
void func_001EFC10(int a0, int a1) {
    func_001999B0(a1, a0, 321, 325);
    __asm__ volatile ("");
}

int func_00199938();
void func_001EFC40(int a0, int a1) {
    func_00199938(a1, a0, 321, 325);
    __asm__ volatile ("");
}

void func_001EFC70(char **arg0) {
    char *temp_3;
    void *temp_5;
    if (*arg0 != 0) {
        do {
            temp_3 = *arg0;
            temp_5 = (*(void **)((char *)(temp_3) + (0xA4)));
            (*(int (**)(void *))((char *)(temp_5) + (0x24)))(temp_3 + (*(short *)((char *)(temp_5) + (0x20))));
        } while (*arg0 != 0);
    }
}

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

void func_001FFE00();
void func_001EFF28(char *self) {
    void *p = *(void **)(self + 0x4);
    if (p != 0) {
        func_001FFE00(p, 3);
    }
    *(void **)(self + 0x4) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFF60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001EFFB0);

void *func_001EFFB8(void *arg0, s32 arg1) {
    (*(s32 *)((char *)(arg0) + (0x14))) = -1;
    (*(s32 *)((char *)(arg0) + (0))) = arg1;
    (*(long *)((char *)(arg0) + (0x20))) = (long) ((((*(long *)((char *)(arg0) + (0x20))) & ~1) | 2) & ~4);
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (8))) = 0;
    (*(s32 *)((char *)(arg0) + (0xC))) = 0;
    (*(s32 *)((char *)(arg0) + (0x10))) = 0;
    (*(s32 *)((char *)(arg0) + (0x18))) = 0;
    (*(s32 *)((char *)(arg0) + (0x1C))) = 0;
    (*(s32 *)((char *)(arg0) + (0x70))) = 0;
    (*(s32 *)((char *)(arg0) + (0x74))) = 0;
    (*(s32 *)((char *)(arg0) + (0x78))) = 0;
    (*(s32 *)((char *)(arg0) + (0x7C))) = 0;
    (*(s32 *)((char *)(arg0) + (0x80))) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0018);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0098);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F00A0);

void func_001F00E0(void *arg0, int arg1) {
    int temp_4;
    int temp_4_2;
    int temp_4_3;
    temp_4 = (*(int *)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_001FFE00(temp_4, 3);
    }
    func_00181590((*(void **)((char *)(arg0) + (0x1C))));
    temp_4_2 = (*(int *)((char *)(arg0) + (0x74)));
    if (temp_4_2 != 0) {
        func_001815F0(temp_4_2);
    }
    temp_4_3 = (*(int *)((char *)(arg0) + (0x80)));
    (*(int *)((char *)(arg0) + (0x78))) = -1;
    if (temp_4_3 != 0) {
        func_001815F0(temp_4_3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}


void func_001F0168(void *arg0, s128 *arg1, s128 *arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_4;

    if (arg3 != 0) {
        temp_4 = (*(s32 *)((char *)(arg0) + (4)));
        if (temp_4 != 0) {
            func_001FFE00(temp_4, 3);
        }
        temp_2 = func_001FFDC0(func_00181560(0x20));
        (*(s32 *)((char *)(arg0) + (4))) = temp_2;
        func_001FB768(temp_2, arg1, arg2);
    }
    (*(s128 *)((char *)(arg0) + (0x30))) = (s128) *arg1;
    (*(s128 *)((char *)(arg0) + (0x40))) = (s128) *arg2;
    if (arg4 != 0) {
        (*(s128 *)((char *)(arg0) + (0x50))) = (s128) *arg1;
        (*(s128 *)((char *)(arg0) + (0x60))) = (s128) *arg2;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0210);

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec_1F0218;
static __inline__ void inline_1F0218(void *arg0, Vec_1F0218 *arg1, Vec_1F0218 *arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_4;
    if (arg3 != 0) {
        temp_4 = *(s32 *)((char *)arg0 + 4);
        if (temp_4 != 0) {
            func_001FFE00((void *)temp_4, 3);
        }
        temp_2 = func_001FFDC0((int)func_00181560(0x20));
        *(s32 *)((char *)arg0 + 4) = temp_2;
        func_001FB768(temp_2, arg1, arg2);
    }
    *(Vec_1F0218 *)((char *)arg0 + 0x30) = *arg1;
    *(Vec_1F0218 *)((char *)arg0 + 0x40) = *arg2;
    if (arg4 != 0) {
        *(Vec_1F0218 *)((char *)arg0 + 0x50) = *arg1;
        *(Vec_1F0218 *)((char *)arg0 + 0x60) = *arg2;
    }
}
void func_001F0218(void *arg0, Vec_1F0218 *arg1, s32 arg3, s32 arg4) {
    Vec_1F0218 neg;
    neg = *arg1;
    neg.x = -neg.x;
    neg.y = -neg.y;
    neg.z = -neg.z;
    inline_1F0218(arg0, &neg, arg1, arg3, arg4);
}

#include "common.h"

void func_001EB158(void *, void *, void *);

void func_001F02E8(char *arg0, s128 *arg1) {
    s128 *dst;
    s128 q0, q1, q2, q3;

    if (*(void **)(arg0 + 0x1C) != 0) {
        func_00181590(*(void **)(arg0 + 0x1C));
        *(void **)(arg0 + 0x1C) = 0;
    }
    dst = (s128 *)func_00181560(0x40);
    *(s128 **)(arg0 + 0x1C) = dst;
    q0 = arg1[0];
    q1 = arg1[1];
    q2 = arg1[2];
    q3 = arg1[3];
    dst[0] = q0;
    dst[1] = q1;
    dst[2] = q2;
    dst[3] = q3;
    func_001EB158(arg0, arg1, arg0 + 0x30);
}
#include "common.h"

void func_001EACD8();



int func_001979A8();

int func_001EAAC0();

int func_001F0368(char *self) {
    int res;
    char *p = *(char **)self;
    if (*(int *)(self + 0x7C) != *(int *)(self + 0x70)) {
        func_001EACD8(self);
    }
    if (*(int *)(self + 0x1C) == 0) {
        int q = *(int *)(p + 8);
        func_0018AFA8(q);
        func_001EB158(self, q, self + 0x30);
    }
    if (*(int *)(self + 0xC) == 0) {
        res = func_001979A8(p);
    } else if (*(int *)(self + 0x1C) == 0) {
        res = func_001EAAC0(self, p);
    } else {
        res = *(int *)(p + 0xA0);
    }
    return res;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0410);

#include "common.h"


static __inline__ int HasFlag_001F0418(char *a1, int m) {
    return (*(int *)(a1 + 4) & m) == m;
}

int func_001F0418(char *a0, char *a1, char *a2) {
    int p = *(int *)(a0 + 0xc);
    if (p != 0) {
        if (HasFlag_001F0418(a1, 0x40000)) {
            ((void (*)())func_001EFC40)(p + 0x24);
        } else {
            func_001EFC40(p + 0x20, (int)a1);
        }
    }
    if (HasFlag_001F0418(a1, 0x40000)) {
        func_001EFC10((int)(a2 + 0x24), (int)a1);
    } else {
        func_001EFC10((int)(a2 + 0x20), (int)a1);
    }
    *(char **)(a0 + 0xc) = a2;
    return *(int *)(a2 + 0x30);
}
s32 func_001F04B8(char *arg0) {
    char *t2;
    if (*(s32 *)(arg0 + 4) != 0) {
        return 1;
    }
    if (*(s32 *)(arg0 + 8) != 0) {
        return 1;
    }
    t2 = *(char **)(arg0 + 0x70);
    if (t2 != 0) {
        return *(u8 *)(t2 + 0x48);
    }
    if (func_00192118((void *)(*(s32 *)arg0 + 0xD4), 4) != 0) {
        return *(u32 *)(*(char **)((char *)func_00192118((void *)(*(s32 *)arg0 + 0xD4), 4) + 0x18) + 4);
    }
    return 0;
}

int func_00197150();
int func_001EB268();
void func_001F0538(int *arg0, int arg1, int arg2, int arg3) {
    func_001EB268(arg0, func_00197150(*arg0), arg1, arg2, arg3);
}

s32 func_001F05A0(char *arg0, s32 arg1) {
    s32 v2 = *(s32 *)(arg0 + 4);
    char *t2;
    if (v2 != 0) {
        return v2;
    }
    v2 = *(s32 *)(arg0 + 8);
    if (v2 != 0) {
        return v2;
    }
    t2 = *(char **)(arg0 + 0x70);
    if (t2 != 0) {
        return *(s32 *)(t2 + 0x84) + (arg1 << 5);
    }
    if (func_00192118((void *)(*(s32 *)arg0 + 0xD4), 4) != 0) {
        return *(s32 *)(*(char **)((char *)func_00192118((void *)(*(s32 *)arg0 + 0xD4), 4) + 0x18) + 8) + (arg1 << 5);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0638);

int func_001815C0();
int func_001815F0();
void func_001F06E8(void *arg0, int arg1) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x80)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    (*(int *)((char *)(arg0) + (0x80))) = func_001815C0(arg1 * 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0730);

#include "common.h"


unsigned short func_001F07D8(char *self, unsigned char n) {
    int k;
    char *t;
    if (*(int *)(self + 4) != 0 || *(int *)(self + 8) != 0) {
        k = 1;
    } else {
        t = *(char **)(self + 0x70);
        if (t != 0) {
            k = *(unsigned char *)(t + 0x48);
        } else if (func_00192118(*(int *)self + 0xD4, 4) != 0) {
            k = *(int *)(*(char **)((char *)func_00192118(*(int *)self + 0xD4, 4) + 0x18) + 4);
        } else {
            k = 0;
        }
    }
    if (n < k) {
        return *(unsigned short *)(*(char **)(self + 0x80) + n * 2);
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0880);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0888);

struct Obj_ec8_s *func_001F2EC8();
int func_001F2F40();
extern int D_002FB640[16];
void *func_001F0898(void *arg0) {
    func_001F2EC8();
    (*(int **)((char *)(arg0) + (0x44))) = &D_002FB640;
    func_001F2F40(arg0);
    return arg0;
}

void func_001F08D8(char *self, int a1) {
    char **p = (char **)(self + 0x60);
    int i;
    *(void **)(self + 0x44) = D_002FB640;
    for (i = 7; i >= 0; i--, p++) {
        char *c = *p;
        if (c != 0) {
            char *vt = *(char **)(c + 0x44);
            ((void (*)(char *, int))*(void **)(vt + 0xC))(c + *(short *)(vt + 8), 3);
        }
    }
    func_001F2FC0(self, a1);
}
int func_001F0968(char *a0) {
    char *p;
    int v;
    if (*(int *)(a0 + 0x2C) != 0 || (p = a0 + 0x60, *(int *)(a0 + 0x20) != 0)) {
        return 0;
    }
    v = 0;
    do {
        v++;
        if (*(int *)p == 0) {
            p += 4;
            if (v >= 8) {
                return 1;
            }
        } else {
            return 0;
        }
    } while (1);
}

void func_001F09B0(int arg0, int arg1) {
    int *var_16 = arg0 + 0x60;
    int var_18 = 7;
    do {
        var_18 -= 1;
        if (*var_16 == arg1) {
            if (arg1 != 0) {
                int temp_4 = *(int *)((char *)arg1 + 0x44);
                (*(void (**)(int, int))(temp_4 + 0xC))((arg1 + *(short *)(temp_4 + 8)), 3);
            }
            *var_16 = 0;
        }
        var_16 += 1;
    } while (var_18 >= 0);
}

typedef void (*VFn_a20)(char *, int);
void func_001E95D0(char *, int);

void func_001F0A20(char *self, int arg) {
    char **pp = (char **)(self + 0x60);
    unsigned int i;
    for (i = 0; i < 8; i++, pp++) {
        char *p = *pp;
        if (p != 0) {
            void **vt = *(void ***)(p + 0x44);
            ((VFn_a20)vt[45])(p + *(short *)(vt + 44), arg);
        }
    }
    func_001E95D0(self, arg);
}

typedef void (*VFn_aa0)(char *, int);
void func_001E9668(char *, int);

void func_001F0AA0(char *self, int arg) {
    char **pp = (char **)(self + 0x60);
    unsigned int i;
    for (i = 0; i < 8; i++, pp++) {
        char *p = *pp;
        if (p != 0) {
            void **vt = *(void ***)(p + 0x44);
            ((VFn_aa0)vt[47])(p + *(short *)(vt + 46), arg);
        }
    }
    func_001E9668(self, arg);
}

int func_001F0B20(void) {
    return 5642;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0B28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0B30);

void func_001F2FC0(void *, int);
void func_001F0B38(char *self, int a1) {
    char **p = (char **)(self + 0x60);
    int i;
    *(void **)(self + 0x44) = D_002FB640;
    for (i = 7; i >= 0; i--, p++) {
        char *c = *p;
        if (c != 0) {
            char *vt = *(char **)(c + 0x44);
            ((void (*)(char *, int))*(void **)(vt + 0xC))(c + *(short *)(vt + 8), 3);
        }
    }
    func_001F2FC0(self, a1);
}

int func_001FF950();

int func_001F0BC8(int a0, int a1, int a2) {
    int r1;
    if (func_001FF950() != 0) {
        r1 = func_001EB468(a0, a1, a2, *(int *)((char *)(a0) + 128));
    } else {
        r1 = 0;
    }
    return r1;
}

int func_001EDC00();

void func_001F0C28(char *a0, int a1, int a2) {
    char *p = *(char **)(a0 + 0x44);
    ((void (*)(char *, int))*(void **)(p + 0x34))(a0 + *(short *)(p + 0x30), a2);
    func_001EDC00(a2, a1);
}

void func_001EB8D8();

void func_001F0C78(char *arg0, int arg1) {
    char *vt = *(char **)arg1;
    ((void (*)(char *, char *))(*(int *)(vt + 0xAC)))(arg1 + *(short *)(vt + 0xA8), arg0 + 0x80);
    *(int *)(arg0 + 0x30) = 0;
    func_001EB8D8(arg0, arg1);
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0CD0);


s32 func_001F0CD8(s32 arg0) {
    s32 var_2;

    var_2 = 3; while (--var_2 != -1) {}
    func_001F0D88(arg0);
    return arg0;
}

s32 func_001F0D30(s32 arg0) {
    s32 var_3;

    var_3 = 3;
    while (--var_3 != -1) {}
    return arg0;
}

void func_001F0D60(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_001F0D88(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 64, 1);
    t5 = func_001EBCE0(arg0, arg0);
    return t5;
}

typedef struct { float x, y, z, w; } V4_001F0DD8;

static inline void set_001F0DD8(V4_001F0DD8 *out, int idx, float x, float y, float z) {
    out[idx].x = x;
    out[idx].y = y;
    out[idx].z = z;
    out[idx].w = 1.0f;
}

void func_001F0DD8(float *p, V4_001F0DD8 *acc) {
    unsigned int i;
    set_001F0DD8(acc, 0, 0.0f, 0.0f, 0.0f);
    for (i = 0; i < 4; i++, p += 4) {
        acc->x += p[0];
        acc->y += p[1];
        acc->z += p[2];
    }
    acc->x *= 0.25f;
    acc->y *= 0.25f;
    acc->z *= 0.25f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0E60);

extern int D_0030A580;
extern char D_0030A578;
void func_001F3978(void);
void *func_001F0EA8(int *);
void func_002C7678();
int func_001F0E68(void) {
    int r1;
    if (D_0030A580 == 0) {
        r1 = (int)func_001F0EA8((int *)&D_0030A578);
        D_0030A580 = 1;
        func_002C7678((int)func_001F3978);
    }
    return (int)&D_0030A578;
}

void *func_001F0EA8(int *a) {
    a[0] = 0;
    a[1] = 0;
    return a;
}

void func_001F3A08();
void func_001F0EB8(int a0, int a1) {
    func_001F3A08(a1, a0, 333, 329);
    __asm__ volatile ("");
}

int func_001F12F0();
void func_001F0EE8(void **arg0, int arg1) {
    void *var_16;
    void *var_4;
    func_001F3858(arg1, arg0, 0x14D, 0x149);
    var_16 = *arg0;
    if (var_16 != 0) {
        var_4 = var_16;
        do {
            func_001F12F0(var_4, arg1);
            var_16 = (*(void **)((char *)(var_16) + (0x148)));
            var_4 = var_16;
        } while (var_16 != 0);
    }
}

#include "common.h"

int func_001F3998();

void *func_001F0F58(int arg0, int arg1) {
    char *p;
    for (p = *(char **)arg0; p != 0; p = *(char **)(p + 0x148)) {
        if ((func_001F3998(p + 312, *(int *)arg1) ^ 1) & 0xFF) {
            return p;
        }
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F0FB8);

#include "common.h"

void func_001F2780();

void func_001F0FC0(int a0, int a1, int a2) {
    int node = *(int *)a0;
    while (node != 0) {
        int sub_node = *(int *)(node + 0x144);
        if (sub_node != 0) {
            int vt = *(int *)(sub_node + 0x44);
            ((int (*)(int, int, int))(*(int *)(vt + 0x74)))(sub_node + *(short *)(vt + 0x70), a1, a2);
        }
        node = *(int *)(node + 0x148);
    }
    func_001F2780(a2);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F10F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F10F8);

void func_001F3A48();
static inline unsigned long get_b_1F1110(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 16;
    return c & 1;
}
void func_001F1110(int a0, void *a1) {
    if (!get_b_1F1110(a1)) {
        *(int *)((char *)a1 + 4) = a0;
        *(unsigned long *)a1 = (*(unsigned long *)a1 & ~0x10000UL) | 0x10000UL;
        func_001F3A48((int)a1, (int *)(a0 + 0x150), (char *)0xD, (char *)9);
    }
}

void func_001F3A88();
static inline unsigned long get_b_1F1178(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 16;
    return c & 1;
}
void func_001F1178(int a0, void *a1) {
    if (get_b_1F1178(a1)) {
        *(int *)((char *)a1 + 4) = 0;
        *(unsigned long *)a1 &= ~0x10000UL;
        func_001F3A88((int)a1, (int *)(a0 + 0x150), (char *)0xD, (char *)9);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F11D8);

int func_001C9048();
int func_001C9AC0();
int func_001ECCD8();
void func_001F1280(void *arg0, int arg1, int arg2) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x1DC)));
    if (temp_4 != 0) {
        func_001C9048(temp_4);
        func_001ECCD8(arg0, 1, arg1, arg2);
        func_001C9AC0((*(int *)((char *)(arg0) + (0x1DC))));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F12E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F12F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1390);

void func_00191718();
void func_001F1398(char *self) {
    void *p = *(void **)(self + 0x154);
    if (p != 0) {
        func_00191718(p, 3);
    }
    *(void **)(self + 0x154) = 0;
}

s32 func_001F13D0(void *arg0) {
    if (!((*(long *)((char *)(arg0) + (0x120))) & 0x20000)) {
        (*(s32 *)((char *)(arg0) + (0x1C0))) = func_001C6FE8(func_00181560(0x500), arg0);
        (*(long *)((char *)(arg0) + (0x120))) = (long) ((*(long *)((char *)(arg0) + (0x120))) | 0x20000);
    }
    return (*(s32 *)((char *)(arg0) + (0x1C0)));
}

int func_001F1438(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x1E4))) == 0) {
        (*(int *)((char *)(arg0) + (0x1E4))) = func_00201310(func_00181560(0x14), arg0);
    }
    return (*(int *)((char *)(arg0) + (0x1E4)));
}

void func_001C7120();

static inline unsigned long get_b_func_001F1480(unsigned long x) {
    return x & ~0x20000UL;
}

void func_001F1480(char *self) {
    if ((*(unsigned long *)(self + 0x120) & 0x20000) != 0) {
        void *p = *(void **)(self + 0x1C0);
        if (p != 0) {
            func_001C7120(p, 3);
        }
        *(void **)(self + 0x1C0) = 0;
        (*(unsigned long *)(self + 0x120)) = get_b_func_001F1480(*(unsigned long *)(self + 0x120));
    }
}

void func_00201348();
void func_001F14E0(char *self) {
    void *p = *(void **)(self + 0x1e4);
    if (p != 0) {
        func_00201348(p, 3);
    }
    *(void **)(self + 0x1e4) = 0;
}

int func_00198A10();
int func_001F1518(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x15C))) == 0) {
        (*(int *)((char *)(arg0) + (0x15C))) = func_00198A10(func_00181560(0x68));
    }
    return (*(int *)((char *)(arg0) + (0x15C)));
}

int func_001CBB80();
int func_001F1560(void *arg0, int arg1) {
    if ((*(int *)((char *)(arg0) + (0x1DC))) == 0) {
        (*(int *)((char *)(arg0) + (0x1DC))) = func_001CBB80(func_00181560(0x1C), arg1);
    }
    return (*(int *)((char *)(arg0) + (0x1DC)));
}

void func_001CBC68();
void func_001F15B0(char *self) {
    void *p = *(void **)(self + 0x1dc);
    if (p != 0) {
        func_001CBC68(p, 3);
    }
    *(void **)(self + 0x1dc) = 0;
}

void func_001B7AE0();
void func_001F15E8(int a0) {
    if (*(int *)((char *)(a0) + 480) != -1) {
        func_001B7AE0(*(signed char *)((char *)(a0) + 480));
        *(int *)((char *)(a0) + 480) = -1;
    }
}

int func_00281B70();
int func_001F1630(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x1BC))) == 0) {
        (*(int *)((char *)(arg0) + (0x1BC))) = func_00281B70(func_00181560(0x28));
    }
    return (*(int *)((char *)(arg0) + (0x1BC)));
}

void func_0027E868();
void func_001F1678(char *self) {
    void *p = *(void **)(self + 0x1bc);
    if (p != 0) {
        func_0027E868(p, 3);
    }
    *(void **)(self + 0x1bc) = 0;
}

#include "common.h"

void func_001EFE28(short *a, int b, int c);

int func_001F16B0(int arg0, int arg1, short *arg2) {
    int *t2;
    int *p;
    unsigned short t4;
    int count;
    t2 = *(int **)((char *)arg0 + 0x160);
    if (t2 == 0) {
        return 0;
    }
    t4 = arg2[2];
    p = t2;
    count = 0x300;
    do {
        func_001EFE28(arg2, *p, arg1);
        p++;
    } while (--count >= 0);
    return (unsigned short)(arg2[2] - t4);
}
f32 func_001E9168(s32);
f32 func_001F1740(void *arg0)
{
  s32 *new_var;
  s32 temp_4;
  new_var = (s32 *) (((char *) arg0) + 0x160);
  temp_4 = *new_var;
  if (temp_4 != 0)
  {
    if (temp_4)
    {
      return func_001E9168(temp_4);
    }
    else
    {
      return func_001E9168(temp_4);
    }
  }
  return 1e30f;
}

void func_001E8EE8();
unsigned short func_001F1778(char *a0, int a1, int a2, unsigned short *a3) {
    unsigned short res;
    int p = *(int *)(a0 + 0x160);
    if (p != 0) {
        unsigned short v = a3[2];
        func_001E8EE8(p, a1, a2);
        res = a3[2] - v;
    } else {
        res = 0;
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F17C8);

void func_001E9018();
unsigned short func_001F18F0(char *a0, int a1, int a2, unsigned short *a3) {
    unsigned short res;
    int p = *(int *)(a0 + 0x160);
    if (p != 0) {
        unsigned short v = a3[2];
        func_001E9018(p, a1, a2);
        res = a3[2] - v;
    } else {
        res = 0;
    }
    return res;
}

int func_00198B30();

int func_001F1940(void *arg0, void *arg1) {
    int *var_3;
    int temp_2;
    int var_4;
    if ((*(int *)((char *)(arg1) + (0xA0))) != 0) {
        return 0;
    }
    (*(int *)((char *)(arg1) + (0xA0))) = arg0;
    if ((((*(int *)((char *)(arg1) + (4))) & 1) ^ 1) != 0) {
        if ((*(int *)((char *)(arg0) + (0x160))) == 0) {
            temp_2 = func_00181560(0xC04);
            var_4 = 0x300;
            var_3 = (temp_2 + 0xC00);
            do {
                *var_3 = 0;
                var_4 -= 1;
                var_3 -= 1;
            } while (var_4 >= 0);
            (*(int *)((char *)(arg0) + (0x160))) = temp_2;
        }
        func_001EB020((arg1 + 0x10), (*(int *)((char *)(arg0) + (0x144))), (*(int *)((char *)(arg0) + (0x160))), arg1);
    }
    return func_00198B30((*(int *)((char *)(arg0) + (0x15C))), arg1) & 0xFF;
}

s32 func_00198A70(s32);

s32 func_001F19F8(void *arg0, void *arg1) {
    s32 *var_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_4;

    if ((*(s32 *)((char *)(arg1) + (0xA0))) != 0) {
        temp_2 = func_00198A70((*(s32 *)((char *)(arg0) + (0x15C))));
        var_2 = temp_2;
        if ((*(s32 *)((char *)(arg1) + (4))) & 1) {
            if ((*(s32 *)((char *)(arg0) + (0x160))) == 0) {
                temp_2_2 = func_00181560(0xC04);
                var_4 = 0x300;
                var_3 = (s32 *)(temp_2_2 + 0xC00);
                do {
                    *var_3 = 0;
                    var_4 -= 1;
                    var_3 -= 1;
                } while (var_4 >= 0);
                (*(s32 *)((char *)(arg0) + (0x160))) = temp_2_2;
            }
            func_001EB020((char *)arg1 + 0x10, (*(s32 *)((char *)(arg0) + (0x144))), (*(s32 *)((char *)(arg0) + (0x160))), arg1);
            return temp_2;
        }
        return var_2;
    }
    var_2 = 0;
    return var_2;
}

int func_00198BF0(s32, s32);
int func_00199290(s32);
s32 func_001ED0A8();
s32 func_001F1AB0(void *arg0, s32 arg1)
{
  s32 temp_18;
  s32 temp_4;
  temp_18 = func_001ED0A8();
  temp_4 = *((s32 *) (((char *) arg0) + 0x15C));
  if (temp_4 == 0)
  {
    func_00199290(arg1);
  }
  else
  {
    func_00198BF0(temp_4, arg1);
  }
  return temp_18;
}

void func_001F1B10(char *self) {
    char *p = *(char **)(self + 0x144);
    char *vt = *(char **)(p + 0x44);
    ((void (*)(char *, char *))*(void **)(vt + 0x4C))(p + *(s16 *)(vt + 0x48), self);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1B40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1BF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1CB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1CB8);

int func_001F1CC0(int arg0, int arg1) {
    int t1 = *(int *)((char *)arg0 + 0x150);
    int t2;
    if (t1 != 0) {
    outer:
        t2 = *(int *)((char *)t1 + 4);
        if (t2 == arg1) {
            return t1;
        }
        t1 = *(int *)((char *)t1 + 8);
        if (t1 != 0) {
            goto outer;
        }
    }
    return 0;
}

int func_00252378();
int func_001F1CF0(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x164))) == 0) {
        (*(int *)((char *)(arg0) + (0x164))) = func_00252378(func_00181560(0x800));
    }
    return (*(int *)((char *)(arg0) + (0x164)));
}

void func_00252388();
void func_001F1D38(char *self) {
    void *p = *(void **)(self + 0x164);
    if (p != 0) {
        func_00252388(p, 3);
    }
    *(void **)(self + 0x164) = 0;
}

#include "common.h"

typedef struct {
    union { unsigned char b; struct { unsigned int p0 : 8; unsigned int f1 : 1; unsigned int f2 : 1; } bf; } flags;
    float v[3];
} S_001F1D70;

typedef struct {
    char pad[0x168];
    S_001F1D70 s;
} T_001F1D70;

static inline void cp_f_001F1D70(S_001F1D70 *dst, const S_001F1D70 *src) {
    dst->v[2] = src->v[2];
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
}

void func_001F1D70(T_001F1D70 *dst, const S_001F1D70 *src) {
    dst->s.flags.b = src->flags.b;
    dst->s.flags.bf.f1 = src->flags.bf.f1;
    dst->s.flags.bf.f2 = src->flags.bf.f2;
    cp_f_001F1D70(&dst->s, src);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1DD0);

int func_001F1E30(int a0, int a1) {
    int p = *(int *)((char *)a0 + 0x1B8);
    if (p == 7) {
        return 0;
    }
    *(int *)((char *)(a0 + (p << 2)) + 0x198) = a1;
    *(int *)((char *)a0 + 0x1B8) += 1;
    return 1;
}

#include "common.h"

int func_001E4BE0(int, int);

int func_001F1E68(char *self, int v) {
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(self + 0x1B8); i++) {
        if (func_001E4BE0(((int *)(self + 0x198))[i], v)) {
            return 1;
        }
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F1EE0);

void func_001F3B70();
void func_001F3C20();
void func_001F1FF0(int a0) {
    func_001F3B70((a0 + 8));
    func_001F3C20(a0);
    __asm__ volatile ("");
}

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

extern char D_002FB4B0[];
extern char D_002FB4E8[];
int func_001815F0();
void func_00181590();

typedef struct {
    void *vt;
    int unk4;
    int count;
    int unkC;
    char **arr;
} List_2080;

void func_001F2080(List_2080 *self, int flags) {
    int i;

    self->vt = D_002FB4B0;
    for (i = 0; i < self->count; i++) {
        char *p = self->arr[i];
        if (p != 0) {
            void **vt = *(void ***)p;
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    if (self->arr != 0) {
        func_001815F0(self->arr);
    }
    self->vt = D_002FB4E8;
    if (flags & 1) {
        func_00181590(self);
    }
}


void func_001F2140(void *arg0) {
    struct {
        int unk0;
        short idx;
        short count;
        struct {
            short cap;
            short unk2;
            short unk4;
            short unk6;
            short *arr;
        } *pool;
    } *it = arg0;
    it->idx = 0;
    it->count = 0;
    while (it->idx < it->pool->cap - 1 && it->pool->arr[it->idx] != -1) {
        it->idx++;
    }
}

void func_001F21B8(a0)
    char *a0;
{
    if (*(int *)(a0 + 8) > 0) {
        char *p;
        void **vt;
        void (*fn)(char *);
        *(int *)(a0 + 4) = 0;
        p = **(char ***)(a0 + 0x10);
        *(char **)(a0 + 0xC) = p;
        vt = *(void ***)p;
        fn = (void (*)(char *))vt[5];
        fn(p + *(short *)(vt + 4));
    } else {
        *(int *)(a0 + 4) = 0;
        *(int *)(a0 + 0xC) = 0;
    }
}

int func_001F2210(int *ptr) {
    return ptr[3] == 0;
}

int func_001F2220(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct Inner_001F2238 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001F2238 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001F2238 *p;
};
void func_001F2238(struct Iter_001F2238 *arg0) {
    if (arg0->pos < arg0->p->count - 1) {
        while (arg0->pos < arg0->p->count) {
            arg0->idx++;
            if (arg0->p->arr[arg0->idx] == -1) {
                arg0->pos++;
                break;
            }
        }
    } else {
        arg0->pos = arg0->p->count;
    }
}

typedef struct {
    void *vt;
    int idx;
    int count;
    char *cur;
    char **arr;
} Iter_22b8;

typedef int (*VFn_22b8)(char *);

static __inline__ int vcall_22b8(char *p, int off) {
    void **vt = *(void ***)p;
    return ((VFn_22b8)vt[off + 1])(p + *(short *)(vt + off));
}

typedef void (*VVFn_22b8)(char *);

static __inline__ void vcallv_22b8(char *p, int off) {
    void **vt = *(void ***)p;
    ((VVFn_22b8)vt[off + 1])(p + *(short *)(vt + off));
}

void func_001F22B8(Iter_22b8 *self) {
    if (self->cur != 0) {
        if (vcall_22b8(self->cur, 6) == 0) {
            vcallv_22b8(self->cur, 10);
            if (vcall_22b8(self->cur, 6) == 0) {
                return;
            }
        }
        self->idx++;
        if (self->idx < self->count) {
            self->cur = self->arr[self->idx];
            vcallv_22b8(self->cur, 4);
        } else {
            self->cur = 0;
        }
    }
}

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

int func_001F23A0(char *self) {
    char *obj = *(char **)(self + 0xc);
    char *vt = *(char **)(obj + 0x0);
    return ((int (*)(char *))*(void **)(vt + 0x24))(obj + *(short *)(vt + 0x20));
}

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

extern char D_002FB3F0[];
extern char D_002FB428[];

typedef struct {
    void *vt;
    int unk4;
    int count;
    int unkC;
    char **arr;
} List_2430;

void func_001F2430(List_2430 *self, int flags) {
    int i;

    self->vt = D_002FB3F0;
    for (i = 0; i < self->count; i++) {
        char *p = self->arr[i];
        if (p != 0) {
            void **vt = *(void ***)p;
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    if (self->arr != 0) {
        func_001815F0(self->arr);
    }
    self->vt = D_002FB428;
    if (flags & 1) {
        func_00181590(self);
    }
}


void func_001F24F0(void *arg0) {
    struct {
        int unk0;
        short idx;
        short count;
        struct {
            short cap;
            short unk2;
            short unk4;
            short unk6;
            short *arr;
        } *pool;
    } *it = arg0;
    it->idx = 0;
    it->count = 0;
    while (it->idx < it->pool->cap - 1 && it->pool->arr[it->idx] != -1) {
        it->idx++;
    }
}

void func_001F2568(a0)
    char *a0;
{
    if (*(int *)(a0 + 8) > 0) {
        char *p;
        void **vt;
        void (*fn)(char *);
        *(int *)(a0 + 4) = 0;
        p = **(char ***)(a0 + 0x10);
        *(char **)(a0 + 0xC) = p;
        vt = *(void ***)p;
        fn = (void (*)(char *))vt[5];
        fn(p + *(short *)(vt + 4));
    } else {
        *(int *)(a0 + 4) = 0;
        *(int *)(a0 + 0xC) = 0;
    }
}

int func_001F25C0(int *ptr) {
    return ptr[3] == 0;
}

int func_001F25D0(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct Inner_001F25E8 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001F25E8 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001F25E8 *p;
};
void func_001F25E8(struct Iter_001F25E8 *arg0) {
    if (arg0->pos < arg0->p->count - 1) {
        while (arg0->pos < arg0->p->count) {
            arg0->idx++;
            if (arg0->p->arr[arg0->idx] == -1) {
                arg0->pos++;
                break;
            }
        }
    } else {
        arg0->pos = arg0->p->count;
    }
}

typedef struct {
    void *vt;
    int idx;
    int count;
    char *cur;
    char **arr;
} Iter_2668;

typedef int (*VFn_2668)(char *);

static __inline__ int vcall_2668(char *p, int off) {
    void **vt = *(void ***)p;
    return ((VFn_2668)vt[off + 1])(p + *(short *)(vt + off));
}

typedef void (*VVFn_2668)(char *);

static __inline__ void vcallv_2668(char *p, int off) {
    void **vt = *(void ***)p;
    ((VVFn_2668)vt[off + 1])(p + *(short *)(vt + off));
}

void func_001F2668(Iter_2668 *self) {
    if (self->cur != 0) {
        if (vcall_2668(self->cur, 6) == 0) {
            vcallv_2668(self->cur, 10);
            if (vcall_2668(self->cur, 6) == 0) {
                return;
            }
        }
        self->idx++;
        if (self->idx < self->count) {
            self->cur = self->arr[self->idx];
            vcallv_2668(self->cur, 4);
        } else {
            self->cur = 0;
        }
    }
}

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

int func_001F2750(char *self) {
    char *obj = *(char **)(self + 0xc);
    char *vt = *(char **)(obj + 0x0);
    return ((int (*)(char *))*(void **)(vt + 0x24))(obj + *(short *)(vt + 0x20));
}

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

extern char D_002FB330[];
extern char D_002FB368[];

typedef struct {
    void *vt;
    int unk4;
    int count;
    int unkC;
    char **arr;
} List_2840;

void func_001F2840(List_2840 *self, int flags) {
    int i;

    self->vt = D_002FB330;
    for (i = 0; i < self->count; i++) {
        char *p = self->arr[i];
        if (p != 0) {
            void **vt = *(void ***)p;
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    if (self->arr != 0) {
        func_001815F0(self->arr);
    }
    self->vt = D_002FB368;
    if (flags & 1) {
        func_00181590(self);
    }
}


void func_001F2900(void *arg0) {
    struct {
        int unk0;
        short idx;
        short count;
        struct {
            short cap;
            short unk2;
            short unk4;
            short unk6;
            short *arr;
        } *pool;
    } *it = arg0;
    it->idx = 0;
    it->count = 0;
    while (it->idx < it->pool->cap - 1 && it->pool->arr[it->idx] != -1) {
        it->idx++;
    }
}

void func_001F2978(a0)
    char *a0;
{
    if (*(int *)(a0 + 8) > 0) {
        char *p;
        void **vt;
        void (*fn)(char *);
        *(int *)(a0 + 4) = 0;
        p = **(char ***)(a0 + 0x10);
        *(char **)(a0 + 0xC) = p;
        vt = *(void ***)p;
        fn = (void (*)(char *))vt[5];
        fn(p + *(short *)(vt + 4));
    } else {
        *(int *)(a0 + 4) = 0;
        *(int *)(a0 + 0xC) = 0;
    }
}

int func_001F29D0(int *ptr) {
    return ptr[3] == 0;
}

int func_001F29E0(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct Inner_001F29F8 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001F29F8 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001F29F8 *p;
};
void func_001F29F8(struct Iter_001F29F8 *arg0) {
    if (arg0->pos < arg0->p->count - 1) {
        while (arg0->pos < arg0->p->count) {
            arg0->idx++;
            if (arg0->p->arr[arg0->idx] == -1) {
                arg0->pos++;
                break;
            }
        }
    } else {
        arg0->pos = arg0->p->count;
    }
}

typedef struct {
    void *vt;
    int idx;
    int count;
    char *cur;
    char **arr;
} Iter_2a78;

typedef int (*VFn_2a78)(char *);

static __inline__ int vcall_2a78(char *p, int off) {
    void **vt = *(void ***)p;
    return ((VFn_2a78)vt[off + 1])(p + *(short *)(vt + off));
}

typedef void (*VVFn_2a78)(char *);

static __inline__ void vcallv_2a78(char *p, int off) {
    void **vt = *(void ***)p;
    ((VVFn_2a78)vt[off + 1])(p + *(short *)(vt + off));
}

void func_001F2A78(Iter_2a78 *self) {
    if (self->cur != 0) {
        if (vcall_2a78(self->cur, 6) == 0) {
            vcallv_2a78(self->cur, 10);
            if (vcall_2a78(self->cur, 6) == 0) {
                return;
            }
        }
        self->idx++;
        if (self->idx < self->count) {
            self->cur = self->arr[self->idx];
            vcallv_2a78(self->cur, 4);
        } else {
            self->cur = 0;
        }
    }
}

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

int func_001F2B60(char *self) {
    char *obj = *(char **)(self + 0xc);
    char *vt = *(char **)(obj + 0x0);
    return ((int (*)(char *))*(void **)(vt + 0x24))(obj + *(short *)(vt + 0x20));
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2B90);

int func_001F2C48(int arg0) {
    int t1;
    *(int *)((char *)arg0 + 4) = 0;
    *(int *)((char *)arg0 + 8) = 0;
    t1 = func_001F2D18(arg0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2C78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2CE0);

s32 func_001F2CE8(void *arg0, void *arg1, s32 arg2) {
    void *temp_6;

    temp_6 = (arg2 << 6) + (*(s32 *)((char *)(arg0) + (0xC)));
    (*(s128 *)((char *)(temp_6) + (0))) = (s128) (*(s128 *)((char *)(arg1) + (0)));
    (*(s128 *)((char *)(temp_6) + (0x10))) = (s128) (*(s128 *)((char *)(arg1) + (0x10)));
    (*(s128 *)((char *)(temp_6) + (0x20))) = (s128) (*(s128 *)((char *)(arg1) + (0x20)));
    (*(s128 *)((char *)(temp_6) + (0x30))) = (s128) (*(s128 *)((char *)(arg1) + (0x30)));
}

#include "common.h"

void func_001E97B8();
int func_00181620();
int func_00204530(int, int, int);

void func_001F2D18(void *arg0, char *arg1) {
    int temp_16;
    int temp_2;
    char *temp_4;
    func_001E97B8();
    temp_16 = (*(unsigned short *)((char *)(arg0) + (0))) + (*(unsigned short *)((char *)(arg0) + (2)));
    if (temp_16 != 0) {
        temp_16 = temp_16 << 6;
        temp_2 = func_00204530(func_00181620(), temp_16, 0x40);
        (*(int *)((char *)(arg0) + (0xC))) = temp_2;
        temp_4 = *(char **)arg1;
        (*(int (**)(void *, int, int, int))((char *)(temp_4) + (0x14)))(arg1 + (*(short *)((char *)(temp_4) + (0x10))), temp_2, temp_16, 1);
        return;
    }
    (*(int *)((char *)(arg0) + (0xC))) = 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2DA8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2DB0);

extern char D_002FB760[];

typedef struct Obj_ec8_s {
    char pad0[0x20];
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    unsigned char unk34[0x10];
    void *vt;
} Obj_ec8;

Obj_ec8 *func_001F2EC8(Obj_ec8 *self) {
    unsigned int i;
    self->vt = D_002FB9B0;
    func_001EFBB8(&self->unk20);
    func_001EFBB8(&self->unk24);
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    for (i = 0; i < 0x10; i++) {
        self->unk34[i] = 0;
    }
    self->vt = D_002FB760;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F2F40);

void func_00181590();
int func_001F2C78();
extern u8 D_002FB9B0[];

void func_001F2FC0(void *arg0, s32 arg1) {
    s32 temp_4;

    (*(s32 **)((char *)(arg0) + (0x44))) = &D_002FB9B0;
    temp_4 = (*(s32 *)((char *)(arg0) + (0x2C)));
    if (temp_4 != 0) {
        func_001F2C78(temp_4, 3);
    }
    func_001EFBC8(arg0 + 0x24, 2);
    func_001EFBC8(arg0 + 0x20, 2);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3100);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3218);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F32C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3388);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3490);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F35A0);

#include "common.h"



typedef struct {
    char pad0[0x44];
    char *vt;
} O_001F3670;

void func_001F3670(char *arg0, int arg1) {
    int n;
    void **p;
    if (arg1 != 0) {
        int t = *(int *)(arg0 + 0x2C);
        if (t != 0) {
            func_001EF578(t);
        }
    } else {
        int t = *(int *)(arg0 + 0x2C);
        if (t != 0) {
            func_001F2C78(t, 3);
        }
        *(int *)(arg0 + 0x2C) = 0;
    }
    n = ((int (*)(char *))*(void **)(*(char **)(arg0 + 0x44) + 0x104))(arg0 + *(short *)(*(char **)(arg0 + 0x44) + 0x100));
    p = ((void **(*)(char *))*(void **)(*(char **)(arg0 + 0x44) + 0x10C))(arg0 + *(short *)(*(char **)(arg0 + 0x44) + 0x108));
    if (n > 0) {
        int c;
        c = n;
        do {
            char *o = *p;
            if (o != 0) {
                char *vt = *(char **)(o + 0x44);
                ((void (*)(char *, int))*(void **)(vt + 0x6C))(o + *(short *)(vt + 0x68), arg1);
            }
            c -= 1;
            p++;
        } while (c != 0);
    }
}
#include "common.h"

typedef struct { char pad[0x108]; short d1; short p1; int (*f1)(); } VT_F3748A;

void func_001F3748(char *self, unsigned int n) {
    char *map = self + 0x34;
    char **p;
    int i;
    char *o;
    map[n / 8] |= 1 << (n % 8);
    {
        char *it = *(char **)(self + 0x44);
        p = (char **)((int (*)(char *))*(void **)(it + 0x10C))(self + *(short *)(it + 0x108));
    }
    for (i = 0; ; ) {
        char *it2 = *(char **)(self + 0x44);
        int cnt = ((int (*)(char *))*(void **)(it2 + 0x104))(self + *(short *)(it2 + 0x100));
        if (!(i < cnt)) break;
        i++;
        o = *p++;
        if (o) {
            char *vt = *(char **)(o + 0x44);
            ((void (*)(char *, unsigned int))*(void **)(vt + 0xFC))(o + *(short *)(vt + 0xF8), n);
        }
    }
}
void *func_001F3810(void *arg0) {
    s32 var_2;

    var_2 = 255;
    while (--var_2 != -1) {}
    (*(s32 *)((char *)(arg0) + (8))) = 0x100;
    (*(s32 *)((char *)(arg0) + (0))) = 0;
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3850);


void func_001F3858(int node, int *head, char *next_off, char *prev_off) {
    if (*(int *)(next_off + node - 1) == 0) {
        if (*(int *)(prev_off + node - 1) == 0) {
            *head = 0;
        } else {
            *(int *)(next_off + *(int *)(prev_off + node - 1) - 1) = 0;
            *head = *(int *)(prev_off + node - 1);
        }
    } else if (*(int *)(prev_off + node - 1) == 0) {
        *(int *)(prev_off + *(int *)(next_off + node - 1) - 1) = 0;
    } else {
        *(int *)(prev_off + *(int *)(next_off + node - 1) - 1) = *(int *)(prev_off + node - 1);
        *(int *)(next_off + *(int *)(prev_off + node - 1) - 1) = *(int *)(next_off + node - 1);
    }
    *(int *)(prev_off + node - 1) = 0;
    *(int *)(next_off + node - 1) = 0;
}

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

void func_001EC1D8(void *, int);
void func_001F3978(void) {
    func_001EC1D8(&D_0030A578, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3998);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F39F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F39F8);

void func_001F3A08(int node, int *head, char *next_off, char *prev_off) {
    int old = *head;
    if (old == 0) {
        *head = node;
        *(int *)(next_off + node - 1) = 0;
        *(int *)(prev_off + node - 1) = 0;
    } else {
        *(int *)(next_off + old - 1) = node;
        *(int *)(prev_off + node - 1) = *head;
        *head = node;
    }
}

void func_001F3A48(int node, int *head, char *next_off, char *prev_off) {
    int old = *head;
    if (old == 0) {
        *head = node;
        *(int *)(next_off + node - 1) = 0;
        *(int *)(prev_off + node - 1) = 0;
    } else {
        *(int *)(next_off + old - 1) = node;
        *(int *)(prev_off + node - 1) = *head;
        *head = node;
    }
}


void func_001F3A88(int node, int *head, char *next_off, char *prev_off) {
    if (*(int *)(next_off + node - 1) == 0) {
        if (*(int *)(prev_off + node - 1) == 0) {
            *head = 0;
        } else {
            *(int *)(next_off + *(int *)(prev_off + node - 1) - 1) = 0;
            *head = *(int *)(prev_off + node - 1);
        }
    } else if (*(int *)(prev_off + node - 1) == 0) {
        *(int *)(prev_off + *(int *)(next_off + node - 1) - 1) = 0;
    } else {
        *(int *)(prev_off + *(int *)(next_off + node - 1) - 1) = *(int *)(prev_off + node - 1);
        *(int *)(next_off + *(int *)(prev_off + node - 1) - 1) = *(int *)(next_off + node - 1);
    }
    *(int *)(prev_off + node - 1) = 0;
    *(int *)(next_off + node - 1) = 0;
}

extern char D_002FBBC0[];
int func_001F3B00(int a0) {
    *(int *)((char *)(a0) + 16) = (int)D_002FBBC0;
    *(short *)((char *)(a0) + 2) = 10;
    *(short *)((char *)(a0) + 6) = -1;
    *(short *)((char *)(a0) + 0) = 0;
    *(short *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    return a0;
}

extern char D_002FBBA8[];
int func_001F3B38(int a0) {
    *(int *)((char *)(a0) + 16) = (int)D_002FBBA8;
    *(short *)((char *)(a0) + 2) = 10;
    *(short *)((char *)(a0) + 6) = -1;
    *(short *)((char *)(a0) + 0) = 0;
    *(short *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    return a0;
}

typedef struct {
    short cap;
    short pad2;
    short n;
    short n2;
    short *next;
    int pad[2];
} Slot_b70;
typedef struct {
    Slot_b70 *arr;
    int count;
} Pool_b70;

void func_001F3B70(Pool_b70 *self) {
    int i;

    for (i = 0; i < self->count; i++) {
        Slot_b70 *s = (Slot_b70 *)(i * 20 + (int)self->arr);
        if (s->cap > 0 && s->n != 0) {
            int j;
            for (j = 0; j < s->cap - 1; j++) {
                s->next[j] = j + 1;
            }
            s->next[j] = -2;
            s->n = 0;
            s->n2 = 0;
        }
    }
}

typedef struct {
    short cap;
    short pad2;
    short n;
    short n2;
    short *next;
    int pad[2];
} Slot_c20;
typedef struct {
    Slot_c20 *arr;
    int count;
} Pool_c20;

void func_001F3C20(Pool_c20 *self) {
    int i;

    for (i = 0; i < self->count; i++) {
        Slot_c20 *s = (Slot_c20 *)(i * 20 + (int)self->arr);
        if (s->cap > 0 && s->n != 0) {
            int j;
            for (j = 0; j < s->cap - 1; j++) {
                s->next[j] = j + 1;
            }
            s->next[j] = -2;
            s->n = 0;
            s->n2 = 0;
        }
    }
}

int func_001815F0();
void func_00181590();
void func_001F3CD0(char *a0, s32 a1) {
    *(void **)(a0 + 0x10) = D_002FBBC0;
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (*(void **)(a0 + 0xC) != 0) {
        func_001815F0(*(void **)(a0 + 0xC));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

int func_001815F0();
void func_00181590();
void func_001F3D40(char *a0, s32 a1) {
    *(void **)(a0 + 0x10) = D_002FBBA8;
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (*(void **)(a0 + 0xC) != 0) {
        func_001815F0(*(void **)(a0 + 0xC));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

void func_001EE888();

void func_001F3DB0(void) {
    func_001EE888(1, 0xFFFF);
    __asm__ volatile ("");
}

int **func_00181560(int);
int func_002AC930();
extern int D_002FBD58[16];
extern int D_002FBE98[16];
void *func_001F3DD0(void *arg0) {
    int **temp_2;
    func_002AC930();
    (*(int *)((char *)(arg0) + (0x18))) = 0;
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(int **)((char *)(arg0) + (0x14))) = &D_002FBD58;
    (*(int *)((char *)(arg0) + (0x10))) = 1;
    temp_2 = func_00181560(4);
    (*(int ***)((char *)(arg0) + (4))) = temp_2;
    *temp_2 = &D_002FBE98;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F3E30);

#include "common.h"


struct B_001F3FC0 {
    unsigned long lo : 17;
    unsigned long f : 1;
};

void func_001F3FC0(char *a0, char *a1) {
    char *s;
    int *p;
    char *x;
    int *q;
    int *r;
    int y;
    char *e;
    int z;
    s = a1 + 0x20;
    p = *(int **)(a1 + 0x10);
    x = 0;
    if (p != 0) x = (char *)*p;
    q = *(int **)(a0 + 0x1C);
    if (q == 0) {
        y = 0;
        q = 0;
    } else {
        y = *q;
    }
    func_001F1110(y, s);
    if (x == 0) return;
    e = *(char **)(x + 0x24);
    if (e == 0) return;
    r = *(int **)(e + 0x1C);
    if (r == 0) {
        z = 0;
        r = 0;
    } else {
        z = *r;
    }
    *(int *)(s + 4) = z;
    ((struct B_001F3FC0 *)s)->f = z != 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F4058);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F40E0);

#include "common.h"

int func_001F4208(int *a0) {
    extern int func_001ED448(int, int, int);
    extern int func_001F0E68();
    extern void func_001F0EE8();
    extern void func_001EC830();
    extern void func_001012F8();
    extern void func_002AC7F0();
    int *p = (int *)a0[7];
    int x = 0;
    int *q;
    int y;
    int *q2;
    int z;
    if (p != 0) {
        x = *p;
    }
    if (x == 0) {
        return 0;
    }
    q = p;
    if (q == 0) {
        y = 0;
        q = 0;
    } else {
        y = *q;
    }
    if (func_001ED448(y, 1, 0) != 0) {
        return 1;
    }
    func_001F0EE8(func_001F0E68(), *(int *)a0[7]);
    q2 = (int *)a0[7];
    if (q2 == 0) {
        z = 0;
        q2 = 0;
    } else {
        z = *q2;
    }
    if (z != 0) {
        func_001EC830(z, 3);
    }
    func_001012F8(a0 + 7, 0);
    func_002AC7F0(a0[0]);
    return 0;
}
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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F50A8);

int func_001F50B8(int a, unsigned *b) { return (b[1] & 15) > 1; }

int func_001F50D0(int a, int *b) { return (b[1] & 15) == 2; }

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F50E8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F50F0);

int func_001F5100(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5108);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5110);

int func_001F5118(void) {
    return 0;
}

extern int D_003B4650[16];
int func_001F5120(int arg0, void *arg1) {
    int var_2;
    var_2 = 1;
    if (!((((*(float *)((char *)(&D_003B4650) + (0))) * (*(float *)((char *)(arg1) + (0)))) + ((*(float *)((char *)(&D_003B4650) + (4))) * (*(float *)((char *)(arg1) + (4)))) + ((*(float *)((char *)(&D_003B4650) + (8))) * (*(float *)((char *)(arg1) + (8))))) > 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5178);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5180);

void func_001F5190(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00181590();

void func_0019E340();

extern char D_002F5208[];

void func_00203BA8(void *);

void func_001F51C0(int a0, int a1) {
    func_0019E340((a0 + 24), 2);
    func_00203BA8((a0 + 4));
    *(void **)a0 = D_002F5208;
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5220);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5228);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5240);

#include "common.h"

int func_001F5288(int arg0) {
    int p = *(int *)((char *)arg0 + 0x18);
    if (*(unsigned char *)((char *)p + 0x10) != 0) {
        return 1;
    } else {
        int vt;
        if (p != 0) {
            vt = *(int *)p;
            ((void (*)(int, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
        }
        *(int *)((char *)arg0 + 0x18) = 0;
        return 0;
    }
}
#include "common.h"

int func_001ED9A0();

int func_001F52E0(int *a0) {
    int *p = (int *)a0[7];
    if (p != 0) {
        return func_001ED9A0(*p, 1, 1, 1);
    }
    return func_001ED9A0(0, 1, 1, 1);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5318);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5358);

int func_0019E1F8();
struct Str_s *func_00203F88();
extern int D_002FBDB0[16];
void *func_001F5428(void *arg0, void **arg1) {
    void *temp_17;
    temp_17 = arg0 + 4;
    (*(int **)((char *)(arg0) + (0))) = &D_002FBDB0;
    (*(int *)((char *)(arg0) + (4))) = 0;
    (*(int *)((char *)(temp_17) + (4))) = 0;
    (*(int *)((char *)(temp_17) + (8))) = 0;
    (*(void ***)((char *)(arg0) + (0x14))) = arg1;
    (*(signed char *)((char *)(arg0) + (0x10))) = 1;
    func_0019E1F8(arg0 + 0x18);
    func_00203F88(temp_17, (*(int *)((char *)(*(*(void ***)((char *)(arg0) + (0x14)))) + (0xC))));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5498);

#include "common.h"

int func_002B6050();
extern int D_00309C70;
void func_002B4A78();

void func_001F54A0(char *a0, int a1, int a2) {
    int p[3];
    if (a2 != 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        func_00203F88(p, *(int *)(a0 + 4));
        func_00204060(p, D_00309C70);
        func_002B6050(a0, p[0], 0);
        func_00203BA8(p);
    }
    if (a1 != 0) {
        func_002B4A78();
    }
}
int func_001F5520(void) {
    return 7;
}

int func_001F5528(void) {
    return 1;
}

int func_001F5530(void *self, int x) {
    return x == 0x1;
}

extern int D_002FBE00[16];
void *func_001F5540(int arg0, int arg1, void *arg2, int *arg3) {
    int temp_16;
    int temp_17;
    void *temp_2;
    temp_16 = (*(int *)((char *)(arg2) + (8)));
    if (*arg3 == 0) {
        return 0;
    }
    temp_17 = (*(int *)((char *)(arg2) + (0)));
    if (temp_16 == 6) {
        *arg3 = 0xC;
    }
    temp_2 = func_00181560(0x10);
    (*(int *)((char *)(temp_2) + (4))) = temp_16;
    (*(int **)((char *)(temp_2) + (0))) = &D_002FBE00[0];
    (*(int *)((char *)(temp_2) + (8))) = temp_17;
    (*(int *)((char *)(temp_2) + (0xC))) = arg0;
    return temp_2;
}

#include "common.h"
int func_0019E938();

void func_001F55C0(char *a0) {
    int v;
    char *q = *(char **)(*(char **)(a0 + 0x14) + 0x1C);
    if (q == 0) {
        v = 0;
        q = 0;
    } else {
        v = *(int *)q;
    }
    func_001F1B10(v);
    func_001F0EB8(func_001F0E68(), v);
    func_0019E938((char *)(a0 + 0x18));
    *(char *)(a0 + 0x10) = 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5628);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F56A0);

#include "common.h"


void func_001F56C8(char *a0, int a1) {
    char *q;

    if (a0 + 4 != 0) {
        q = a0 + 0x84;
        while (a0 + 4 != q) {
            q -= 4;
            func_0011C118(q);
        }
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}
#include "common.h"


struct Elem_Func_001F5748 {
    char pad[4];
    unsigned int ref : 24;
};

struct Arr_Func_001F5748 {
    unsigned int count;
    struct Elem_Func_001F5748 *items[1];
};

struct Arr_Func_001F5748 *func_001F5748(struct Arr_Func_001F5748 *self, struct Arr_Func_001F5748 *arr) {
    unsigned int i;
    self->count = arr->count;
    for (i = 0; i < self->count; i++) {
        if (self->items[i] != arr->items[i]) {
            func_0011C118((char *)&self->items[i]);
            self->items[i] = arr->items[i];
            if (self->items[i] != 0) {
                self->items[i]->ref++;
            }
        }
    }
    return self;
}
void func_001F5810(int *p) {
    p[0] = 0;
}

extern char func_001F56A0[];
void func_002C7850();
void func_001F5818(int a0) {
    if (((unsigned int)*(int *)((char *)(a0) + 0) < (unsigned int)2) == 0) {
        func_002C7850((a0 + 4), *(int *)((char *)(a0) + 0), 4, (int)func_001F56A0);
    }
}

void func_001F5850(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5858);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5860);

extern char D_002FBC58[];
void *func_00191D98(void *);
void func_00195138();
struct F_1F5898 {
    unsigned long byte0:8;
    unsigned long pad:12;
    unsigned long b20:1;
};
void *func_001F5898(char *self, void *a1, unsigned long *a2) {
    func_00191D98(self);
    *(void **)(self + 0x24) = a1;
    *(int *)(self + 0x20) = 0;
    *(void **)(self + 0x14) = D_002FBC58;
    func_00195138(self + 0x30, a1);
    func_001F4430(self + 0x60, 0);
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x20) = 0;
    ((struct F_1F5898 *)(self + 0x18))->byte0 = *(unsigned char *)a2;
    ((struct F_1F5898 *)(self + 0x18))->b20 = ((unsigned char)(*a2 >> 12) & 1);
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5940);

void func_00195278();
int func_00191E18();
void func_001F59D0(int a0, int a1) {
    func_00195278((a0 + 48), a1, 1);
    func_00191E18(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5A18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5A78);

#include "common.h"
typedef struct { char pad[0x19]; unsigned char n; char pad2[0xE4 - 0x1A]; int arr[1]; } S_001F5B08;
void func_001F5B08(S_001F5B08 *p, int a1) {
 unsigned int n = p->n; unsigned int o = n++; p->n = n; p = (S_001F5B08 *)((char *)p + o * 4); p->arr[0] = a1; }
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5B28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5B30);

extern char D_002FBE28[];
void func_001F5C08();
void func_001F5C20();
void *func_001F5B60(char *self) {
    *(void **)(self + 0x104) = D_002FBE28;
    func_001F5C08(self);
    func_001F5C20(self);
    return self;
}

extern char D_002FBE28[];

void *func_001F5BA0(void *arg0, s32 arg1) {
    (*(s32 *)((char *)(arg0) + (0xF4))) = arg1;
    (*(s32 **)((char *)(arg0) + (0x104))) = &D_002FBE28;
    func_001F5C20(arg0);
    return arg0;
}


void func_001F5BD8(void *self, int flags) {
    *(void **)((char *)self + 0x104) = D_002FBE28;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5C08);

#include "common.h"

void *func_0011C098();
extern int D_003234D0[];

void func_001F5C20(char *self) {
    char *p = *(char **)(self + 0xf4);
    char *q;
    if (p != 0) {
        *(s128 *)(self + 0xc0) = *(s128 *)(p + 0x140);
    } else {
        q = self + 0xc0;
        *(float *)(self + 0xc0) = 0.2f;
        *(float *)(q + 4) = 0.2f;
        *(float *)(q + 8) = 1.0f;
        *(float *)(q + 0xc) = 1.0f;
    }
    func_001F5F18(self);
    *(int *)(self + 0xf8) = 0;
    *(int *)(self + 0xfc) = 0;
    *(int *)(self + 0xf0) = 0;
    func_0011C098(self + 0xd0, D_003234D0);
}
void func_001F5CA0(void *self, int flags) {
    *(void **)((char *)self + 0x104) = D_002FBE28;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0018E5A0(s32, s32, s32);               /* extern */

s32 func_001F5CD0(s32 arg0, s32 arg1) {
    s32 temp_16;

    temp_16 = arg0 + 0x80;
    func_0018E5A0(arg1, arg0 + 0x110, temp_16);
    return temp_16;
}

int func_001F5D08(void) {
    return 1;
}

int func_001F5EB0();
void func_001F5D10(int a0, int a1) {
    func_001F5EB0(a0, a1, (a0 + 272));
    __asm__ volatile ("");
}

void func_001F5D30(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[64];
    func_0018E5A0(arg2, arg0 + 0x110, sp);
    func_001F5EB0(arg0, arg1, sp);
}

#include "common.h"

void func_0018E4F0();

void func_001F4D90();

void func_001F5D80(int a0, int a1) {
    int sp;
    func_0018E4F0((a0 + 272), a1, (&sp));
    func_001F4D90(a0, (&sp));
    __asm__ volatile ("");
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5DB8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5E50);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5EB0);

void func_001F5F18(void *arg0) {
    void *temp_5;
    void *temp_5_2;

    temp_5 = (*(void **)((char *)(arg0) + (0xF4)));
    temp_5_2 = temp_5 + 0x80;
    (*(s128 *)((char *)(arg0) + (0))) = (s128) (*(s128 *)((char *)(temp_5) + (0x80)));
    (*(s128 *)((char *)(arg0) + (0x10))) = (s128) (*(s128 *)((char *)(temp_5_2) + (0x10)));
    (*(s128 *)((char *)(arg0) + (0x20))) = (s128) (*(s128 *)((char *)(temp_5_2) + (0x20)));
    (*(s128 *)((char *)(arg0) + (0x30))) = (s128) (*(s128 *)((char *)(temp_5_2) + (0x30)));
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F48);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5F90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5FB0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F5FE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F6028);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F60A8);

void func_001F60F0(void *self, int flags) {
    *(void **)self = D_002FBF60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7CF8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7E40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F7F78);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8180);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8300);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8608);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8610);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8620);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F86C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8770);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8808);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F88D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8980);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001F8988);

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEA50);

extern char D_002FC380[];
void func_001FEA58(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002FC380;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_001FEA88(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEA90);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEA98);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEAB0);

void func_001FEAB8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002FC380;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEAE8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEAF0);

#include "common.h"

int func_001FEAF8(char *a0, int a1) {
    char *obj = *(char **)(a0 + 0x10);
    int vt = *(int *)(obj + 0x8C);
    return ((int (*)(char *, int, char *, char *))vt)(a0 + *(short *)(obj + 0x88), a1, a0 + 0x20, a0 + 0x30);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB30);

int func_001FEB58(void) {
    return 5633;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB60);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEB68);

int func_001FEBC8(void) {
    return 5636;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEBD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC18);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC20);


int func_001FF2F8();
void func_001FEC38(int arg0) {
    func_001FF2F8(func_00181560(0x50), arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC70);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEC78);

extern char D_002FC180[];
void func_001FEC88(void *self, int flags) {
    *(void **)self = D_002FC180;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FED20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FED48);

int func_001FEE28(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE38);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEE40);

extern int func_001F6968(char *, char *, char *, int, int);
int func_001FEE80(char *p, int a1, int a2) {
    return func_001F6968(p, p + 0x20, p + 0x30, a1, a2);
}

int func_001FEF08();
int func_001FEEA8(char *a0, int a1, int a2, int a3) {
    return func_001FEF08(a0, a0 + 0x20, a0 + 0x30, a1, a2, a3);
}

int func_001FEF10();
int func_001FEED8(char *a0, int a1, int a2, int a3) {
    return func_001FEF10(a0, a0 + 0x20, a0 + 0x30, a1, a2, a3);
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEF30);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FEF40);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF000);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF0D0);

#include "common.h"


float func_001FF0D8(char *arg0, int arg1, float *dst) {
    float a;
    float b;
    float nb;
    float d;
    float sum;
    int i;
    func_0011C098(dst);
    sum = 0.0f;
    for (i = 0; i < 3; i++) {
        b = dst[i];
        a = ((float *)(arg0 + 0x40))[i];
        nb = -a;
        if (b < nb) {
            d = b + a;
            dst[i] = nb;
            goto acc;
        }
        if (a < b) {
            d = b - a;
            dst[i] = a;
acc:
            sum += d * d;
        }
    }
    return sum;
}
int func_001FF178(int arg0, int arg1) {
    int t1;
    int t2;
    short t3;
    int t4;
    int t5;
    int t6;
    short t7;
    int t8;
    int t9;
    int t10;
    short t11;
    int t12;
    int t13;
    t1 = func_00200A98(arg0, arg1);
    t2 = *(int *)arg1;
    t3 = *(short *)((char *)t2 + 16);
    t4 = *(int *)((char *)t2 + 20);
    t5 = ((int (*)())t4)((arg1 + t3), (arg0 + 32), 16, 1);
    t6 = *(int *)arg1;
    t7 = *(short *)((char *)t6 + 16);
    t8 = *(int *)((char *)t6 + 20);
    t9 = ((int (*)())t8)((arg1 + t7), (arg0 + 48), 16, 1);
    t10 = *(int *)arg1;
    t11 = *(short *)((char *)t10 + 16);
    t12 = *(int *)((char *)t10 + 20);
    t13 = ((int (*)())t12)((arg1 + t11), (arg0 + 64), 16, 1);
    return t13;
}

int func_001FF208(void) {
    return 0;
}

#include "common.h"

int func_0018BFB0();

int func_001FF210(char *a0, char *a1, char *a2) {
    int r = 1;
    char *t = *(char **)(a2 + 0x10);
    if (((int (*)(char *))(*(int *)(t + 0x74)))(a2 + *(short *)(t + 0x70)) == 0x1608) {
        func_001FF2F0(a0, a1, a2);
    } else {
        char *u = *(char **)(a2 + 0x10);
        if (((int (*)(char *))(*(int *)(u + 0x74)))(a2 + *(short *)(u + 0x70)) == 0x1601) {
            func_0018BFB0(a1, a0 + 0x20, a2 + 0x20);
            func_0018BFB0(a1, a0 + 0x30, a2 + 0x30);
            func_0011C098(a2 + 0x40, a0 + 0x40);
            func_0018BFB0(a1, a0, a2);
            *(float *)(a2 + 0xC) = *(float *)(a0 + 0xC);
        } else {
            r = 0;
        }
    }
    return r;
}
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

int func_001F7C00(int, int, void *, void *, void *, float);
void func_001FF548(void *arg0, int arg1) {
    func_001F7C00(func_00181560(0x50), arg1, arg0 + 0x30, arg0 + 0x40, arg0 + 0x20, (*(float *)((char *)(arg0) + (0xC))));
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF598);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF5C8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF660);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF668);

int func_001FF670(void) {
    return 2;
}

void func_001FF678(void *arg0, void *arg1) {
    float temp_f1;
    float temp_f1_2;
    float temp_f1_3;
    float temp_f1_4;
    float temp_f1_5;
    float temp_f1_6;
    void *temp_2;
    temp_f1 = (*(float *)((char *)(arg1) + (0)));
    if (temp_f1 < (*(float *)((char *)(arg0) + (0)))) {
        (*(float *)((char *)(arg0) + (0))) = temp_f1;
    }
    temp_f1_2 = (*(float *)((char *)(arg1) + (4)));
    if (temp_f1_2 < (*(float *)((char *)(arg0) + (4)))) {
        (*(float *)((char *)(arg0) + (4))) = temp_f1_2;
    }
    temp_f1_3 = (*(float *)((char *)(arg1) + (8)));
    if (temp_f1_3 < (*(float *)((char *)(arg0) + (8)))) {
        (*(float *)((char *)(arg0) + (8))) = temp_f1_3;
    }
    temp_f1_4 = (*(float *)((char *)(arg1) + (0)));
    temp_2 = arg0 + 0x10;
    if ((*(float *)((char *)(arg0) + (0x10))) < temp_f1_4) {
        (*(float *)((char *)(arg0) + (0x10))) = temp_f1_4;
    }
    temp_f1_5 = (*(float *)((char *)(arg1) + (4)));
    if ((*(float *)((char *)(temp_2) + (4))) < temp_f1_5) {
        (*(float *)((char *)(temp_2) + (4))) = temp_f1_5;
    }
    temp_f1_6 = (*(float *)((char *)(arg1) + (8)));
    if ((*(float *)((char *)(temp_2) + (8))) < temp_f1_6) {
        (*(float *)((char *)(temp_2) + (8))) = temp_f1_6;
    }
}

void func_001FF718(void *arg0, void *arg1) {
    float temp_f1;
    float temp_f1_2;
    float temp_f1_3;
    float temp_f1_4;
    float temp_f1_5;
    float temp_f1_6;
    void *temp_2;
    void *temp_5;
    temp_f1 = (*(float *)((char *)(arg1) + (0)));
    if (temp_f1 < (*(float *)((char *)(arg0) + (0)))) {
        (*(float *)((char *)(arg0) + (0))) = temp_f1;
    }
    temp_f1_2 = (*(float *)((char *)(arg1) + (4)));
    if (temp_f1_2 < (*(float *)((char *)(arg0) + (4)))) {
        (*(float *)((char *)(arg0) + (4))) = temp_f1_2;
    }
    temp_f1_3 = (*(float *)((char *)(arg1) + (8)));
    if (temp_f1_3 < (*(float *)((char *)(arg0) + (8)))) {
        (*(float *)((char *)(arg0) + (8))) = temp_f1_3;
    }
    temp_f1_4 = (*(float *)((char *)(arg1) + (0x10)));
    temp_2 = arg0 + 0x10;
    temp_5 = arg1 + 0x10;
    if ((*(float *)((char *)(arg0) + (0x10))) < temp_f1_4) {
        (*(float *)((char *)(arg0) + (0x10))) = temp_f1_4;
    }
    temp_f1_5 = (*(float *)((char *)(temp_5) + (4)));
    if ((*(float *)((char *)(temp_2) + (4))) < temp_f1_5) {
        (*(float *)((char *)(temp_2) + (4))) = temp_f1_5;
    }
    temp_f1_6 = (*(float *)((char *)(temp_5) + (8)));
    if ((*(float *)((char *)(temp_2) + (8))) < temp_f1_6) {
        (*(float *)((char *)(temp_2) + (8))) = temp_f1_6;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF7B8);

void func_00201400();
void func_001FF800(void) {
    func_00201400();
    __asm__ volatile ("");
}

#include "common.h"

void func_001FF8F8(void *arg0, float fparg0);

void func_001FF820(void *self, const float *f) {
    float max;
    float t;
    max = fabsf(f[0]);
    t = fabsf(f[1]);
    if (max < t) {
        max = t;
    }
    t = fabsf(f[2]);
    if (max < t) {
        max = t;
    }
    func_001FF8F8(self, max);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FF878);

void func_001FF8F8(void *arg0, f32 fparg0) {
    (*(f32 *)((char *)(arg0) + (0))) = (f32) ((*(f32 *)((char *)(arg0) + (0))) - fparg0);
    (*(f32 *)((char *)(arg0) + (4))) = (f32) ((*(f32 *)((char *)(arg0) + (4))) - fparg0);
    (*(f32 *)((char *)(arg0) + (8))) = (f32) ((*(f32 *)((char *)(arg0) + (8))) - fparg0);
    (*(f32 *)((char *)(arg0) + (0x10))) = (f32) ((*(f32 *)((char *)(arg0) + (0x10))) + fparg0);
    (*(f32 *)((char *)(arg0) + (0x14))) = (f32) ((*(f32 *)((char *)(arg0) + (0x14))) + fparg0);
    (*(f32 *)((char *)(arg0) + (0x18))) = (f32) ((*(f32 *)((char *)(arg0) + (0x18))) + fparg0);
}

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

void func_001FFD20(void *arg0, void *arg1, int arg2, int *arg3) {
    float temp_f0;
    float temp_f1;
    float temp_f2;
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg0) + (0x10)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x3C)))(arg0 + (*(short *)((char *)(temp_3) + (0x38)))) != 0) {
        temp_f0 = (*(float *)((char *)(arg1) + (0))) - (*(float *)((char *)(arg0) + (0)));
        temp_f2 = (*(float *)((char *)(arg1) + (4))) - (*(float *)((char *)(arg0) + (4)));
        temp_f1 = (*(float *)((char *)(arg1) + (8))) - (*(float *)((char *)(arg0) + (8)));
        if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1)) <= (*(float *)((char *)(arg0) + (0x20)))) {
            *arg3 = 0;
        }
    }
}

int memset();
int func_001FFDC0(int a0) {
    int r1;
    *(int *)((char *)(a0) + 28) = 0;
    r1 = memset(a0, 0, 22);
    *(short *)((char *)(a0) + 22) = 0;
    *(int *)((char *)(a0) + 24) = 0;
    return a0;
}

void func_001FFE00(void *arg0, int arg1) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x1C)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_002C6CE0();
void func_001FFE50(void *arg0, void *arg1) {
    int temp_2;
    (*(unsigned short *)((char *)(arg0) + (0))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0)));
    (*(unsigned short *)((char *)(arg0) + (2))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (2)));
    (*(unsigned short *)((char *)(arg0) + (4))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (4)));
    (*(unsigned short *)((char *)(arg0) + (6))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (6)));
    (*(unsigned short *)((char *)(arg0) + (8))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (8)));
    (*(unsigned short *)((char *)(arg0) + (0xA))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0xA)));
    (*(unsigned short *)((char *)(arg0) + (0xC))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0xC)));
    (*(unsigned short *)((char *)(arg0) + (0xE))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0xE)));
    (*(unsigned short *)((char *)(arg0) + (0x10))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0x10)));
    (*(unsigned short *)((char *)(arg0) + (0x12))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0x12)));
    (*(unsigned short *)((char *)(arg0) + (0x14))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0x14)));
    (*(unsigned short *)((char *)(arg0) + (0x16))) = (unsigned short) (*(unsigned short *)((char *)(arg1) + (0x16)));
    (*(int *)((char *)(arg0) + (0x18))) = (int) (*(int *)((char *)(arg1) + (0x18)));
    temp_2 = func_001815C0((*(int *)((char *)(arg1) + (0x18))));
    (*(int *)((char *)(arg0) + (0x1C))) = temp_2;
    func_002C6CE0(temp_2, (*(int *)((char *)(arg1) + (0x1C))), (*(int *)((char *)(arg1) + (0x18))));
}

extern int D_00309CA4, D_00309CB4, D_00309CA8, D_00309CAC, D_00309CB0; extern char D_00309CB8; void func_001FFF00() { D_00309CA4 = 0; D_00309CB8 = 1; D_00309CB4 = 0; D_00309CA8 = 0; D_00309CAC = 0; D_00309CB0 = 0; }

extern char D_00309CB8;
void func_001FFF20(void) {
    D_00309CB8 = 0;
}

int func_001FA7D0();
int func_001FA938();
int func_001FABF0();
int func_001FAFB0();
int func_001FFF28(int arg0) {
    int var_2;
    var_2 = 0;
    if (func_001FA7D0() != 0) {
        var_2 = 0;
        if (func_001FA938(arg0) != 0) {
            if (func_001FABF0(arg0) == 0) {
                return 0;
            }
            var_2 = func_001FAFB0(arg0) != 0;
            return var_2;
        }
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_001FFF80);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200040);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200078);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002000B8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200168);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200170);

s32 func_001F6348(s32, void *, s32 *);
s32 func_00201460(s32, u16, void *, s32);

void func_00200178(void *arg0, s32 arg1, s32 arg2) {
    char sp[0x10];
    s32 sp10;

    func_00201460((*(s32 *)((char *)(arg0) + (0x1C))), (*(u16 *)((char *)(arg0) + (0))), sp, arg1);
    func_001F6348(arg2, sp, &sp10);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002001C0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200208);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200248);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200360);

typedef struct { char pad[64]; } Buf_370;

void func_0018E788(Buf_370 *);



int func_00200370(int a0, int a1, void *a2, int a3) {
    char b0[sizeof(Buf_370)];
    char rbuf[sizeof(Buf_370)];
    func_0018E788((Buf_370 *)b0);
    func_0018E5A0(a3, (Buf_370 *)b0, rbuf);
    return func_001FC0B0(a0, a2, rbuf) & 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002003E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002004F0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200598);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200648);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200730);

#include "common.h"

int func_001FC818();

void func_00200890(int a0, int a1, int a2) {
    int ca = *(int *)(a0 + 0x1C);
    int cb = *(unsigned short *)(a0 + 0xA);
    func_001FC818(a0, a1, ca + cb, ca, a2);
    __asm__ volatile ("");
}
char *func_002008C0(char *a, int idx) {
    return *(char **)(a + 0x1C) + (idx << 4);
}

s32 func_002008D0(void *arg0, s32 arg1)
{
  s32 new_var;
  new_var = *((s32 *) (((char *) arg0) + 0x1C));
  return (new_var + (*((u16 *) (((char *) arg0) + 0xA)))) + (arg1 * 0x10);
}

s32 func_002008E8(void *arg0)
{
  int new_var;
  new_var = 0x1C;
 do { } while (0);
  return (*((s32 *) (((char *) arg0) + new_var))) + (*((u16 *) (((char *) arg0) + 0xC)));
}

s32 func_002008F8(void *arg0)
{
  s32 new_var;
  new_var = *((s32 *) (((char *) arg0) + 0x1C));
  return new_var + (*((u16 *) (((char *) arg0) + 0xE)));
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200908);

int func_002009D8(int arg0) {
    int var_2;
    int var_3;
    var_3 = 7;
    do {
        var_2 = 1;
        while (--var_2 != -1) {}
        var_3--;
    } while (var_3 != -1);
    *(int *)((char *)arg0 + 288) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A20);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200A90);

int func_00200A98(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 16, 1);
    return t4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200AD0);

extern char D_002F0098[];
void func_00200AD8(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_001FD760(s32, s32, s32);               /* extern */

void func_00200B08(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_18;
    u32 var_17;

    var_16 = arg1 + 0x10;
    var_18 = 0;
    var_17 = 1;
    do {
        var_17 += 1;
        func_001FD760(arg0, var_16, var_18);
        var_18 += 1;
        var_16 += 0x10;
    } while (var_17 < 5U);
}

void func_00200B70(s128 *arg0, void *arg1) {
    s128 *var_4;
    s128 temp_3;
    s32 var_6;

    var_4 = arg0;
    var_6 = 6;
    do {
        var_6 -= 1;
        temp_3 = *var_4;
        var_4 += 1;
        (*(s128 *)((char *)((((*(s32 *)((char *)(arg1) + (0))) * 0x10) + arg1)) + (0x10))) = temp_3;
        (*(s32 *)((char *)(arg1) + (4))) = 0;
        (*(s32 *)((char *)(arg1) + (0))) = (s32) ((*(s32 *)((char *)(arg1) + (0))) + 1);
    } while (var_6 >= 0);
}

#include "common.h"

void func_00200BB0(u128 *arg0) {
    int i;
    u128 z;

    i = 6;
    z = 0;
    do {
        i--;
        *arg0 = z;
        arg0++;
    } while (i >= 0);
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200BD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200CF0);

int func_0018D388();
void func_00200E18(int arg0, int arg1) {
    int var_16;
    unsigned int var_17;
    var_16 = arg0;
    var_17 = 0;
    do {
        func_0018D388(var_16, arg1);
        var_17 += 1;
        var_16 += 0x10;
    } while (var_17 < 6U);
}

int func_0018D310();
void func_00200E70(int a0, int a1, int a2, int a3) {
    func_0018D310((a0 + ((a1) << 4)), a2, a3);
    __asm__ volatile ("");
}

int func_0018D1D8();
void func_00200E98(int arg0, int arg1, int arg2) {
    void *temp_16;
    temp_16 = arg0 + (arg1 * 0x10);
    if (func_0018D1D8(temp_16, arg2) == 3) {
        (*(float *)((char *)(temp_16) + (0))) = (float) -(*(float *)((char *)(temp_16) + (0)));
        (*(float *)((char *)(temp_16) + (4))) = (float) -(*(float *)((char *)(temp_16) + (4)));
        (*(float *)((char *)(temp_16) + (8))) = (float) -(*(float *)((char *)(temp_16) + (8)));
        (*(float *)((char *)(temp_16) + (0xC))) = (float) -(*(float *)((char *)(temp_16) + (0xC)));
    }
}

int func_00185DC0();
void func_00200F08(int a0, int a1, int a2) {
    func_00185DC0((a0 + ((a1) << 4)), a2, (a2 + 16), (a2 + 32));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00200F38);

int func_00201018(void) {
    return 4;
}

int func_00201020(void) {
    return 5655;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201028);

extern char D_002FC0B0[];
void func_00191DC8();
void func_00201030(char *self, int flags) {
    void *p;
    *(void **)(self + 0x14) = D_002FC0B0;
    p = *(void **)(self + 0x28);
    if (p != 0) {
        func_00181590(p);
    }
    p = *(void **)(self + 0x2C);
    if (p != 0) {
        func_001F2C78(p, 3);
    }
    func_00191DC8(self, flags);
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201098);

extern int func_00191E18(int, char *);
int func_00201218(int a0, char *a1) {
    *(int *)(a1 + 4) |= 0x40000;
    return func_00191E18(a0, a1);
}

#include "common.h"

typedef struct { float a[4]; } S_00201248;
extern S_00201248 D_003097E0 __attribute__((section(".sbss")));

float func_001FDEB0(float);

int func_00201248(int a0, char *a1) {
    if ((*(unsigned char *)(a1 + 0) & 1)) {
        func_001FDEB0(*(int *)(a1 + 8) * D_003097E0.a[0]);
    }
    return 1;
}
int func_0018AFA8();
int func_001F2CE8();
void func_00201288(void *arg0) {
    int temp_17;
    temp_17 = (*(int *)((char *)((*(void **)((char *)(arg0) + (0)))) + (8)));
    func_0018AFA8(temp_17);
    func_001F2CE8((*(int *)((char *)(arg0) + (0x2C))), temp_17, 0);
}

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

int func_00298EF0();
int func_00201310(int a0, int a1) {
    int r1;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 0) = a1;
    r1 = func_00298EF0((a0 + 8));
    return a0;
}

void func_00298F08();
void func_00181590();
void func_00201348(int a0, int a1) {
    func_00298F08((a0 + 8), 2);
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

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

#include "common.h"

void func_00201400(void *self, void *a, void *b, void *c) {
    __asm__ volatile(
        "lqc2 $vf8, %0\n"
        "lqc2 $vf9, %1\n"
        "lqc2 $vf10, %2\n"
        "vmini.xyz $vf11xyz, $vf8xyz, $vf9xyz\n"
        "vmax.xyz $vf12xyz, $vf8xyz, $vf9xyz\n"
        "vmini.xyz $vf11xyz, $vf11xyz, $vf10xyz\n"
        "vmax.xyz $vf12xyz, $vf12xyz, $vf10xyz\n"
        "sqc2 $vf11, 0(%3)\n"
        "sqc2 $vf12, 0x10(%3)"
        : : "m"(*(char *)a), "m"(*(char *)b), "m"(*(char *)c), "r"(self) : "memory");
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201428);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201460);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002014D8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_0020157C);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002015D0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201740);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201748);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201768);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201AF0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201BD0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201CC0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201CC8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201CE0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00201E28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202038);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002022D0);

#include "common.h"

typedef struct Node_202458 {
    char pad[0x1C];
    struct Node_202458 *child;
    char pad2[0xD0];
} Node_202458;

extern int D_002FC608[];

int func_002022D0();
void *func_00204DC0();
void func_00204D48();
void func_00205670();

void *func_00202458(char *self, int idx) {
    Node_202458 *n;
    char *m;
    int i;
    int j;
    void *r;
    if (idx == 0) {
        r = 0;
    } else {
        i = func_002022D0((idx + 3) & 0xFFFFFFFC);
        n = *(Node_202458 **)((i << 2) + self + 0x30);
        r = 0;
        while (n != 0) {
            void *p;
            p = func_00204DC0(n);
            if (p != 0) {
                return p;
            }
            n = n->child;
        }
        m = func_00204DC0(self + 0x10);
        if (m == 0) {
            r = 0;
        } else {
            j = (m - *(char **)(self + 4)) >> 5;
            ((short *)*(char **)(self + 8))[j] = i;
            func_00204D48(m, 0x1000, D_002FC608[i], *(int *)(self + 0xC) + (j << 0xC));
            func_00205670(m, self + ((i << 2) + 0x30), 0x19, 0x1D);
            r = func_00204DC0(m);
        }
    }
    return r;
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202560);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202748);

void func_00202AC0();
int func_002051D8();
int func_00204EF8();

struct S202908 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
};

void func_00202908(void *arg0_raw) {
    struct S202908 *arg0 = (struct S202908 *)arg0_raw;
    int temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    (*(int *)((char *)(arg0->f4) + 0)) = (*(int *)((char *)(arg0->f0) + 0));
    temp_4 = (void *)arg0->f4;
    (*(int *)((char *)(temp_4) + 0x1C)) = (((*(int *)((char *)(temp_4) + 0x1C)) & ~0xF) | 2);
    temp_5 = (void *)arg0->f4;
    (*(void **)((char *)(arg0->f14) + ((*(int *)((char *)(temp_5) + 0)) << 2) + 0x58)) = temp_5;
    (*(int *)((char *)(arg0->f0) + 0)) = -2;
    temp_5_2 = (void *)arg0->f0;
    temp_3 = (*(int *)((char *)(temp_5_2) + 0x1C));
    if ((temp_3 >> 0x11) & 1) {
        func_002051D8(arg0->f14, temp_5_2, 5, 0);
        arg0->f10 = 0;
    } else {
        (*(int *)((char *)(temp_5_2) + 0x1C)) = (((*(int *)((char *)(temp_5_2) + 0x1C)) & ~0xF) | 1);
        func_00204EF8(arg0->f14, (void *)arg0->f0);
        func_00202AC0(arg0->f14, (void *)arg0->f0);
        arg0->f10 = 0;
    }
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    __asm__ volatile ("");
    arg0->fC = 0;
}

typedef struct { int pad0; char *data; } Buf_9d8;
typedef struct {
    Buf_9d8 *src;
    Buf_9d8 *dst;
    unsigned int pos;
    unsigned int end;
    int state;
} Copy_9d8;
extern int D_00309CF4;
extern int func_00202748(Copy_9d8 *);
extern void *memcpy(void *, const void *, unsigned int) __asm__("func_002C6CE0");

static __inline__ unsigned char more_9d8(Copy_9d8 *self) {
    if (self->pos == self->end) {
        return 0;
    }
    return 1;
}

int func_002029D8(Copy_9d8 *self) {
    switch (self->state) {
    case 0: {
        unsigned char ok = func_00202748(self);
        if (ok) {
            self->state = 1;
            return 1;
        }
        return 0;
    }
    case 1: {
        unsigned int n = self->end - self->pos;
        unsigned char m;
        if (n > 0x8000) {
            n = 0x8000;
        }
        memcpy(self->dst->data + self->pos, self->src->data + self->pos, n);
        D_00309CF4 += n;
        self->pos += n;
        m = more_9d8(self);
        if (!m) {
            func_00202908(self);
        }
        return 1;
    }
    }
    return 0;
}

#include "common.h"


int func_00199678();


int func_00205120();

void func_00202AC0(int arg0, void *arg1) {
    int temp_17;
    int temp_18;
    int var_16;
    int t;
    var_16 = (int)arg1;
    temp_17 = (*(int *)((char *)(var_16) + (0x14)));
    if ((temp_17 != 0) && (((*(int *)((char *)(temp_17) + (0x1C))) & 0xF) == 1)) {
        func_00205120(arg0, temp_17);
        t = (*(int *)((char *)(var_16) + (8)));
        (*(int *)((char *)(temp_17) + (8))) = (*(int *)((char *)(temp_17) + (8))) + t;
        func_00204EF8(arg0, temp_17);
        func_00205120(arg0, var_16);
        func_00199678(var_16, arg0 + 0x50, 0x15, 0x19);
        if (var_16 != 0) {
            func_00181590(var_16);
        }
        var_16 = temp_17;
    }
    temp_18 = (*(int *)((char *)(var_16) + (0x18)));
    if ((temp_18 != 0) && (((*(int *)((char *)(temp_18) + (0x1C))) & 0xF) == 1)) {
        func_00205120(arg0, var_16);
        t = (*(int *)((char *)(var_16) + (8)));
        (*(int *)((char *)(var_16) + (8))) = (*(int *)((char *)(temp_18) + (8))) + t;
        func_00204EF8(arg0, var_16);
        func_00205120(arg0, temp_18);
        func_00199678(temp_18, arg0 + 0x50, 0x15, 0x19);
        func_00181590(temp_18);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202BD8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202E28);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00202EF0);

#include "common.h"

int func_00203018(unsigned int a0)
{
  if (a0 < 0x380)
  {
    if (a0 < 0x140)
    {
      if (a0 < 0xC0)
      {
        if (a0 < 0x80)
        {
          return 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        if (a0 < 0x100)
        {
          return 2;
        }
        else
        {
          return 3;
        }
      }
    }
    else
    {
      if (a0 < 0x240)
      {
        if (a0 < 0x1C0)
        {
          return 4;
        }
        else
        {
          return 5;
        }
      }
      else
      {
        if (a0 < 0x300)
        {
          return 6;
        }
        else
        {
          return 7;
        }
      }
    }
  }
  else
  {
    if (a0 < 0xB80)
    {
      if (a0 < 0x580)
      {
        if (a0 < 0x480)
        {
          return 8;
        }
        else
        {
          return 9;
        }
      }
      else
      {
        if (a0 < 0x100)
        {
          return 0xA;
        }
        else
        {
          return 0xB;
        }
      }
    }
    else
    {
      if (a0 < 0x4000)
      {
        if (a0 < 0x118C)
        {
          return 0xC;
        }
        else
        {
          return 0xD;
        }
      }
      else
      {
        if (a0 <= 0x3FFFF)
        {
          return 0xE;
        }
        else
        {
          return 0xF;
        }
      }
    }
  }
}
INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002030F8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203230);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203358);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203650);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203760);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203768);

unsigned char func_00203820(char *self)
{
  unsigned char new_var;
  func_00204060(self + ((*((unsigned char *) (self + 0x6C))) * 0xC));
  new_var = (*((unsigned char *) (self + 0x6C)) = (*((unsigned char *) (self + 0x6C))) + 1);
  if (new_var == 9U)
  {
    char *vt = *((char **) (self + 0x70));
    ((void (*)(char *, int)) (*((int *) (vt + 0x34))))(self + (*((short *) (vt + 0x30))), 0);
  }
  return (*((unsigned char *) (self + 0x6C))) - 1U;
}


extern int D_00309CD8[16];

void func_00203890(void *arg0) {
    int var_2;
    unsigned char var_3;

    var_3 = 0;
    while (var_3 < 9) {
        func_00203F88((var_3 * 12) + ((char *)arg0), &D_00309CD8);
        var_3++;
    }
    *((char *)arg0 + 0x6C) = 0;
}

void func_00203920();
void func_00203900(void) {
    func_00203920();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203920);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002039E0);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_002039E8);

extern char D_002FC590[];
void func_002039F0(void *self, int flags) {
    *(void **)self = D_002FC590;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203A98);

extern char D_002FC508[];
void func_00203AA8(void *self, int flags) {
    *(void **)self = D_002FC508;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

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

typedef struct {
    void *unk0;
    int pad4;
    int unk8;
} Buf_203B48;

int func_00203B48(Buf_203B48 *self, unsigned int size) {
    int n = ((size + 0x20) >> 5) << 5;
    int r;
    if (self->unk8 < n) {
        self->unk8 = n;
        self->unk0 = (void *)func_001815C0(n);
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203BA0);

int func_001815F0(s32);                         /* extern */

void func_00203BA8(void *arg0) {
    s32 temp_4;

    temp_4 = (*(s32 *)((char *)(arg0) + (0)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    (*(s32 *)((char *)(arg0) + (8))) = 0;
    (*(s32 *)((char *)(arg0) + (0))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203BE8);

typedef struct { char *data; int len; int cap; } Str_c60;
extern int func_001815C0();
extern void func_00201768(Str_c60 *, float);

Str_c60 *func_00203C60(Str_c60 *self, float f) {
    self->data = 0;
    self->len = 0;
    self->cap = 0x20;
    self->data = (char *)func_001815C0(0x20);
    if (f < 0.0f) {
        char *p = self->data;
        int n = self->len;
        p[n] = '-';
        self->len = n + 1;
        func_00201768(self, -f);
    } else {
        func_00201768(self, f);
    }
    self->data[self->len] = 0;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203D08);

int func_00203DC8(int arg0) {
    int t1;
    *(int *)arg0 = 0;
    *(int *)((char *)arg0 + 8) = 0;
    t1 = func_002043D0(arg0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203DF8);

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203E00);

typedef struct Str_s {
    char *data;
    int len;
    int cap;
} Str_s;
extern unsigned int strlen(const char *) __asm__("func_002C72D4");
extern char *strcpy(char *, const char *) __asm__("func_002C71BC");
extern char *strcat(char *, const char *) __asm__("func_002C6F40");
extern void *StrAlloc_s(unsigned int) __asm__("func_001815C0");
extern void StrFree_s(void *) __asm__("func_001815F0");
extern void StrCtor_s(Str_s *, const char *) __asm__("func_002043D0");
extern void StrDtor_s(Str_s *) __asm__("func_00203BA8");
extern int func_00201BD0(Str_s *, int, const char *);
void func_002C7418(char *, char *, int);

int func_00203E30(Str_s *self, const char *sub) {
    int pos = func_00201BD0(self, 0, sub);
    int slen;
    int tail;
    if (pos < 0) return 0;
    slen = strlen(sub);
    tail = pos + slen;
    func_002C7418(self->data + pos, self->data + tail, self->len - tail + 1);
    self->len -= slen;
    self->data[self->len] = 0;
    return 1;
}
extern void func_00204150(Str_s *, int);
Str_s *func_00204060(Str_s *, const char *);

static __inline__ int Str_reserve(Str_s *self, unsigned int size) {
    int n = ((size + 0x20) >> 5) << 5;
    int r;
    if (self->cap >= n) {
        r = 0;
    } else {
        self->cap = n;
        self->data = (char *)StrAlloc_s(n);
        r = 1;
    }
    return r;
}

/* replace: sustituye la primera aparicion de a por b */
int func_00203EC8(Str_s *self, const char *a, const char *b) {
    int pos = func_00201BD0(self, 0, a);
    int r = 0;

    if (pos >= 0) {
        Str_s tail;
        int end = pos + strlen(a);
        tail.data = 0;
        tail.cap = 0;
        StrCtor_s(&tail, self->data + end);
        func_00204150(self, pos);
        func_00204060(self, b);
        if (tail.len != 0) {
            func_00204060(self, tail.data);
        }
        StrDtor_s(&tail);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00203F80);

/* assign(const char *) */
Str_s *func_00203F88(Str_s *self, const char *s) {
    char *old = self->data;

    if (s != old) {
        unsigned char grew;
        int n = s ? strlen(s) : 0;
        self->len = n;
        grew = Str_reserve(self, n);
        if (s == 0) {
            self->data[0] = 0;
        } else {
            strcpy(self->data, s);
        }
        if (grew && old != 0) {
            StrFree_s(old);
            self->cap = 0;
        }
    }
    return self;
}

/* append(const char *) */
Str_s *func_00204060(Str_s *self, const char *s) {
    int n = strlen(s);

    if (n > 0) {
        char *old = self->data;
        unsigned char grew;
        self->len += n;
        grew = Str_reserve(self, self->len);
        if (old == 0) {
            strcpy(self->data, s);
        } else {
            if (grew) {
                strcpy(self->data, old);
            }
            strcat(self->data, s);
        }
        if (grew) {
            if (old != 0) {
                StrFree_s(old);
            }
            self->cap = 0;
        }
    }
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/0E7A40", func_00204150);
