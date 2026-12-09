#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204180);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204188);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204210);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204218);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204260);

#include "common.h"

typedef struct {
    short delta;
    short pad;
    void (*pfn)();
} VtE_00204320;

typedef struct {
    VtE_00204320 *vtbl;
} Obj_00204320;

void func_00204320(int *a0, Obj_00204320 *a1) {
    a1->vtbl[31].pfn((char *)a1 + a1->vtbl[31].delta, a0[1]);
    if (a0[1] > 0) {
        ((int (*)())a1->vtbl[4].pfn)((char *)a1 + a1->vtbl[4].delta, a0[0], a0[1]);
    }
}
void func_00204388(void *arg0) {
    int var_5;
    signed char *temp_2;
    var_5 = 0;
    if ((*(int *)((char *)(arg0) + (4))) > 0) {
        do {
            temp_2 = (*(int *)((char *)(arg0) + (0))) + var_5;
            if (*temp_2 == 0x2F) {
                *temp_2 = 0x5C;
            }
            var_5 += 1;
        } while (var_5 < (*(int *)((char *)(arg0) + (4))));
    }
}

extern int func_001815C0();
int func_001815F0();
extern int func_002C71BC();
extern int func_002C72D4();

typedef struct {
    char *data;
    int len;
    int cap;
} Str_104180;

void func_002043D0(Str_104180 *self, char *s) {
    int n;
    int cap;
    if (s == 0 || *s == 0) {
        if (self->data != 0) {
            func_001815F0(self->data);
        }
        self->cap = 0;
        self->data = 0;
        self->len = 0;
        return;
    }
    n = func_002C72D4(s);
    cap = ((unsigned int)(n + 0x20) >> 5) << 5;
    self->len = n;
    if (self->cap < cap) {
        self->cap = cap;
        self->data = (char *)func_001815C0(cap);
    }
    func_002C71BC(self->data, s);
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204470);

#include "common.h"

void func_00202458();


void func_002044F8(int *a0, unsigned int a1) {
    if (a1 < 0x1000) {
        func_00202458((char *)a0 + 0x40);
        return;
    }
    func_002049F8(a0, a1);
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204530);

extern int A_2045A8(void *, unsigned int) __asm__("func_00204A48");
extern int B_2045A8(void *, unsigned int) __asm__("func_00204C38");
int func_002045A8(char *self, unsigned int i) {
    if (i < *(unsigned int *)(self + 0x16C)) {
        return A_2045A8(self, i);
    }
    return B_2045A8(self + 0x40, i);
}

typedef struct Node_2045E8 { int v; struct Node_2045E8 *next; } Node_2045E8;
extern Node_2045E8 *New_2045E8(unsigned int) __asm__("func_00181560");
void func_002045E8(char *self, int v) {
    Node_2045E8 *n = New_2045E8(8);
    Node_2045E8 **slot;
    Node_2045E8 **base;
    Node_2045E8 *old;
    base = (Node_2045E8 **)(self + 0x170);
    slot = base + *(int *)(self + 0x17C);
    n->v = v;
    old = *slot;
    *slot = n;
    n->next = old;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204640);

int func_00204708(char *a) { return *(int *)(a + 0xc) & 0x7fffffff; }

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204720);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204728);

void func_00204790();
void *func_00204740(void *self) {
    func_00204790(self);
    return self;
}

void func_00181590();

void func_00204768(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00204790(int a0)
{
  *((int *) (((char *) a0) + 60)) = 0;
  *((int *) (((char *) a0) + 8)) = 0;
  *((int *) (((char *) a0) + 4)) = 0;
 do { *((int *) (((char *) a0) + 52)) = 0; *((int *) (((char *) a0) + 0)) = 0; *((int *) (((char *) a0) + 16)) = 0; *((int *) (((char *) a0) + 12)) = 0; *((int *) (((char *) a0) + 24)) = 0; *((int *) (((char *) a0) + 20)) = 0; *((int *) (((char *) a0) + 36)) = 0; *((int *) (((char *) a0) + 40)) = 0; } while (0);
  *((int *) (((char *) a0) + 48)) = 0;
  *((int *) (((char *) a0) + 44)) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002047C8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002047D0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002048D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002048E0);

s32 func_00202038(void *, int *, s32, int);
s32 func_002049C8(void *, int *, s32);
s32 func_00204900(void *arg0, int *arg1, s32 arg2)
{
  int *var_16;
  int *new_var;
  int *var_20;
  s32 temp_2;
  s32 var_18;
  var_16 = arg1;
  var_18 = 0x3B9ACA00;
  var_20 = 0;
  do
  {
    temp_2 = func_002049C8(arg0, var_16, arg2);
    if ((temp_2 != (-1)) && (temp_2 < var_18))
    {
      var_18 = temp_2;
      var_20 = var_16;
    }
    var_16 = *var_16;
    *((s32 *) (((char *) arg0) + 0x24)) = (s32) ((*((s32 *) (((char *) arg0) + 0x24))) + 1);
  }
  while (var_16 != 0);
  if (var_20 == 0)
  {
    return 0;
  }
  if (temp_2)
  {
    new_var = var_20;
    return func_00202038(arg0, new_var, arg2, 0);
  }
  else
  {
    new_var = var_20;
    return func_00202038(arg0, new_var, arg2, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002049C8);

extern int Alloc_2049F8(void *, int, unsigned int, int) __asm__("func_00204900");
static inline int Inl_2049F8(int *self, int pool, unsigned int n) {
    self[10]++;
    return Alloc_2049F8(self, pool, (n + 15) & 0xFFFFFFF0, 0);
}
int func_002049F8(int *self, unsigned int n) {
    if (self[12] != 0) {
        return Inl_2049F8(self, self[0], n);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204A48);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204B28);

int func_00204CF8();
int func_00204B30(int a0) {
    int r1;
    r1 = func_00204CF8((a0 + 16));
    return a0;
}

void func_00204D20();
void func_00181590();
void func_00204B60(int a0, int a1) {
    func_00204D20((a0 + 16), 2);
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

#include "common.h"

void func_00204D48();

void func_00204BB0(int *a0, int a1, unsigned int a2) {
    unsigned int n = a2 / 4130U;
    int *p;
    unsigned int i;
    int t = a1;
    int s = n << 5;
    int q;
    a0[1] = t;
    q = t + s;
    a0[0] = n;
    a0[2] = q + (n << 12);
    a0[3] = q;
    func_00204D48(a0 + 4, s, 32, t);
    p = a0 + 12;
    i = 0;
    do {
        *p = 0;
        i++;
        p++;
    } while (i < 0x3F);
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204C30);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204C38);

int func_00204CF8(int a0) {
    *(int *)((char *)(a0) + 0) = 0;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(int *)((char *)(a0) + 24) = 0;
    *(int *)((char *)(a0) + 28) = 0;
    return a0;
}

void func_00204D20(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204D48);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204DC0);

void func_00204DF0(void *arg0, int *arg1) {
    int *temp_3;
    if (arg1 != 0) {
        temp_3 = (*(int **)((char *)(arg0) + (0xC)));
        (*(int **)((char *)(arg0) + (0xC))) = arg1;
        *arg1 = temp_3;
        (*(int *)((char *)(arg0) + (0x14))) = (int) ((*(int *)((char *)(arg0) + (0x14))) + 1);
    }
}

void func_002057E0();
void func_00205670();
void func_00204E18(int a0, int a1) {
    func_002057E0(a0, a1, 25, 29);
    func_00205670(a0, a1, 25, 29);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204E68);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204E70);

int func_00204E78(void *arg0) {
    int temp_5;
    int var_2;
    temp_5 = (*(int *)((char *)(arg0) + (0x1C)));
    if (temp_5 & 0xF) {
        if ((temp_5 >> 0xE) & 1) {
            return 1;
        }
        var_2 = 1;
        if ((temp_5 & 0x18000) != 0x10000) {
            goto block_4;
        }
        return var_2;
    }
block_4:
    var_2 = 0;
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204EC0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204EC8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00204EF8);

int func_001995B0();
int func_00203018();
void func_00204FC0(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_5;
    temp_5 = arg0 + ((func_00203018((*(int *)((char *)(arg1) + (8)))) * 4) + 0xC);
    (*(int *)((char *)(arg0) + (0x4C))) = (int) ((*(int *)((char *)(arg0) + (0x4C))) + 1);
    func_001995B0(arg1, temp_5, 0xD, 0x11);
    temp_2 = (*(void **)((char *)(arg0) + (8)));
    if ((temp_2 == 0) || ((unsigned int) (*(unsigned int *)((char *)(arg1) + (4))) < (unsigned int) (*(unsigned int *)((char *)(temp_2) + (4))))) {
        (*(void **)((char *)(arg0) + (8))) = arg1;
    }
}

typedef struct { int a; unsigned int key; } Node_205040;
extern void Reg_205040(Node_205040 *, int, int, int, int) __asm__("func_001995F0");

void func_00205040(char *self, Node_205040 *node, int a2, int a3) {
    Node_205040 *cur;
    (*(int *)(self + 0x4C))++;
    Reg_205040(node, a3, a2, 0xD, 0x11);
    cur = *(Node_205040 **)(self + 8);
    if (cur == 0 || node->key < cur->key) {
        *(Node_205040 **)(self + 8) = node;
    }
}

extern void Reg_2050B0(Node_205040 *, int, int, int, int) __asm__("func_00199630");

void func_002050B0(char *self, Node_205040 *node, int a2, int a3) {
    Node_205040 *cur;
    (*(int *)(self + 0x4C))++;
    Reg_2050B0(node, a3, a2, 0xD, 0x11);
    cur = *(Node_205040 **)(self + 8);
    if (cur == 0 || node->key < cur->key) {
        *(Node_205040 **)(self + 8) = node;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205120);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002051D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205298);

void func_00205368(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0x8144)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002053C0);

extern void A_205488(void *, int *) __asm__("func_00202EF0");
extern void B_205488(void *, int *) __asm__("func_00202E28");
void func_00205488(char **self, int *idx) {
    char *o = *(char **)((char *)self + (*idx << 2) + 0x58);
    if ((*(int *)(o + 0x1C) >> 17) & 1) {
        A_205488(self, idx);
    } else {
        B_205488(self, idx);
    }
}



int func_002054E0(char *a, const int *b) {
    a += (*b << 2);
    return *(int *)(*(char **)(a + 0x58) + 4);
}

int func_002054F8(int arg0, int arg1) {
    int t1;
    int t2;
    int t3;
    t1 = *(int *)arg1;
    t2 = *(int *)((char *)(arg0 + (t1 << 2)) + 88);
    t3 = *(int *)((char *)t2 + 28);
    *(int *)((char *)t2 + 28) = ((t3 & 0xFFFE7FFFU) | 0x10000U);
    return ((t3 & 0xFFFE7FFFU) | 0x10000U);
}

extern int Check_205528(void *) __asm__("func_00204E78");
int func_00205528(char **self, int *idx) {
    char *o = *(char **)((char *)self + (*idx << 2) + 0x58);
    int r;
    if (Check_205528(o)) {
        *(int *)(o + 0x1C) |= 0x4000;
        r = *(int *)(o + 4);
    } else {
        r = 0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205578);

void func_00205580(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205588);

void func_00205670(int node, int *head, char *next_off, char *prev_off) {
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

void func_002056B0(int node, int *head, char *next_off, char *prev_off) {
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


void func_002056F0(int node, int *head, char *next_off, char *prev_off) {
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

void func_00205768(int **self) {
    ((int *)self)[2] = self[2][0];
}

void func_00205778(int **self) {
    ((int *)self)[2] = self[1][1];
}

int *func_00205788(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_002057A0(int **self) {
    ((int *)self)[2] = self[2][0];
}

void func_002057B0(int **self) {
    ((int *)self)[2] = self[1][1];
}

int *func_002057C0(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002057D8);


void func_002057E0(int node, int *head, char *next_off, char *prev_off) {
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

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205858);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205DF0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00205F10);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206170);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002066B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206770);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002069E8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206A60);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206BE8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206DA0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00206FC0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002070A8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207180);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207470);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207750);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207A30);

extern int D_0030A590;
void func_00207B58(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A590 = 0;
    }
}

extern char D_002FCCD0[];

void func_00207B78(void *self, int flags) {
    *(void **)self = D_002FCCD0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern int D_002EFF00[];
void func_00207BA8(void *self, int flags) {
    *(void **)self = D_002EFF00;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

void func_00207BE0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

void func_00207BF0(void) {
}

int func_00207BF8(void) {
    return 6150;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207C00);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207C08);

struct Vt_func_00207C10 { u8 pad[8]; s16 d; void (*fn)(void *, int); };
struct Sub_func_00207C10 { u8 pad[8]; struct Vt_func_00207C10 *vt; };
extern char D_002FCB90[];
void func_00207C10(this, flags)
    void *this;
    int flags;
{
    struct Sub_func_00207C10 *sub;
    *(void **)((char *)this + 8) = D_002FCB90;
    sub = *(struct Sub_func_00207C10 **)((char *)this + 4);
    if (sub != 0) {
        sub->vt->fn((char *)sub + sub->vt->d, 0x3);
    }
    if (flags & 1) {
        func_00181590(this);
    }
}

void func_00207C80(int arg0, int *arg1) {
    struct Iter_func_00207C80 { void *vt; char pad[0xC]; } sp;
    unsigned short *temp_2;
    unsigned short temp_3;

    func_00208008(&sp, arg0);
    func_00208068(&sp);
    while (func_00208088((char *)&sp) == 0) {
        temp_2 = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        temp_3 = *temp_2;
        if (temp_3 != 0x38) {
            if (temp_3 == 0x39) {
                *arg1 = ((*arg1 & 0xFFFFFFF9) | 4);
                func_00207EF0(temp_2, arg1);
            }
        } else {
            *arg1 = ((*arg1 & 0xFFFFFFF9) | 2);
            func_00207EF0(temp_2, arg1);
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207D58);

int func_00207D60(int *ptr) {
    return ptr[1] == 0;
}

int func_00207D70(int *ptr) {
    return ptr[1] == 0;
}

int func_00207D80(char *a) { return *(int *)(a + 4) ? 2 : 1; }

s32 func_00207D98(void *arg0, void *arg1) {
    void *sp0 = arg1;
    func_00205F10(arg0, &sp0);
    return (s32)(sp0);
}

void func_00207E30(void *, void *);
void *func_00207DC0(void *arg0, void *arg1) {
    void *sp0 = arg1;
    func_00207E30(arg0, &sp0);
    return sp0;
}

typedef struct { unsigned short type; unsigned short pad; float f; } Item_207DE8;
typedef struct { float x, y, z; } Vec_207DE8;
void func_00207DE8(Item_207DE8 *item, Vec_207DE8 *out) {
    switch ((unsigned int)item->type) {
    case 0:
        out->x = item->f;
        break;
    case 1:
        out->y = item->f;
        break;
    case 2:
        out->z = item->f;
        break;
    }
}

#include "common.h"

void func_00207E30(void *arg0, void *arg1v) {
    s32 *arg1 = (s32 *)arg1v;
    u32 temp_4;
    u8 temp_3;

    if (((*(u16 *)((char *)(arg0) + (0))) == 0xFFFF) && (temp_3 = (*(u8 *)((char *)(arg0) + (2))), (temp_3 == 4))) {
        temp_4 = (*(u32 *)((char *)(arg0) + (4)));
        switch (temp_4) {                          /* irregular */
        case 0x2:
            *arg1 = 0;
            return;
        case 0x3:
            *arg1 = 1;
            return;
        case 0x4:
            *arg1 = 2;
            return;
        case 0x5:
            *arg1 = 3;
            return;
        case 0x7C:
            *arg1 = (s32) temp_3;
            return;
        case 0x21:
            *arg1 = 7;
            return;
        case 0xA1:
            *arg1 = 5;
            return;
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207EF0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207FB8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00207FC0);

char *func_00207FC8(char *a) { return *(char **)(a + 8) + *(int *)(a + 0xc) * 8; }

int func_00207FE0(char *a) { return !(*(unsigned *)(a + 0xc) < *(unsigned *)(*(char **)(a + 4) + 4)); }

void func_00207FF8(int *ptr) {
    ptr[3]++;
}

extern char D_002FCBD0[];
extern void *Get_208008(void) __asm__("func_001816C8");
extern int Look_208008(void *, int) __asm__("func_00205528");
extern void Reset_208008(void *) __asm__("func_00208068");
typedef struct { void *vt; int key; int val; } T_208008;
T_208008 *func_00208008(self, key)
    T_208008 *self;
    int key;
{
    self->key = key;
    self->vt = D_002FCBD0;
    self->val = Look_208008(Get_208008(), key);
    Reset_208008(self);
    return self;
}

void func_00208068(int *p) {
    p[3] = 0;
}

char *func_00208070(char *a) { return *(char **)(a + 8) + *(int *)(a + 0xc) * 8; }

int func_00208088(char *a) { return !(*(unsigned *)(a + 0xc) < *(unsigned *)(*(char **)(a + 4) + 4)); }

void func_002080A0(int *ptr) {
    ptr[3]++;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002080B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002080B8);

void func_002080D0(char *a) { *(int *)(a + 8) |= 0x1000000; }

int func_002080E8(void) {
    return 6146;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002080F0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002080F8);

int func_00208100(void) {
    return 6147;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208108);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208110);

int func_00208140(void) {
    return 0;
}

int func_00208148(void) {
    return 6148;
}

int *func_00208150(int *a) { a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[0] = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208170);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208200);

#include "common.h"


int func_00204180();

int func_00205DF0();

int func_002070A8();

int func_002082B0(void *arg0, void **arg1) {
    int var_16;
    int var_3;
    int var_3_2;
    void *temp_2;
    void *temp_2_2;

    temp_2 = *arg1;
    (*(void (**)(void *, void *))((char *)temp_2 + 0x8C))((char *)arg1 + *(short *)((char *)temp_2 + 0x88), arg0);
    if ((*(int *)((char *)(arg0) + (0))) & 0x400) {
        temp_2_2 = *arg1;
        (*(void (**)(void *, void *))((char *)temp_2_2 + 0x8C))((char *)arg1 + *(short *)((char *)temp_2_2 + 0x88), &var_3);
        (*(int *)((char *)(arg0) + (8))) = var_3;
    }
    var_3_2 = 0;
    if ((*(int *)((char *)(arg0) + (0))) & 0x200) {
        var_3_2 = func_002070A8(arg1);
    }
    (*(int *)((char *)(arg0) + (4))) = var_3_2;
    if (((unsigned char)(*(int *)((char *)(arg0) + (0)))) != 0) {
        var_3_2 = func_00205DF0(arg1);
    } else {
        var_3_2 = 0;
    }
    (*(int *)((char *)(arg0) + (0xC))) = var_3_2;
    if ((*(int *)((char *)(arg0) + (0))) & 0x800) {
        var_16 = func_00181560(0x14);
        func_002082B0(var_16, arg1);
    } else {
        var_16 = 0;
    }
    (*(int *)((char *)(arg0) + (0x10))) = var_16;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002083A0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002083A8);

typedef struct { int a, b, c; } Sub_2083C8;
typedef struct { int x0, x4; Sub_2083C8 s; int x14; } Obj_2083C8;
extern void Init_2083C8(Obj_2083C8 *) __asm__("func_00208408");
Obj_2083C8 *func_002083C8(Obj_2083C8 *self) {
    Sub_2083C8 *s = &self->s;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    self->x14 = 0;
    Init_2083C8(self);
    return self;
}

void func_00208408(char *a) { *(int *)a = 0; *(unsigned short *)a = 0xffff; *(int *)(a + 4) = 0; }

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208420);

typedef struct {
    unsigned short a;
    unsigned short f0 : 1;
    unsigned short f1 : 1;
} Hdr_208520;
typedef struct { int a, b, c; } Sub_208520;
typedef struct {
    Hdr_208520 h;
    unsigned int x4;
    union {
        int w;
        struct { unsigned short id; unsigned char n; } s;
    } u;
    Sub_208520 sub;
    void *vt;
} T_208520;
extern char D_002FCB48[];
T_208520 *func_00208520(T_208520 *self) {
    Sub_208520 *s;
    s = &self->sub;
    self->h.a = 0;
    self->h.f0 = 0;
    self->h.f1 = 0;
    self->x4 = 0xFFFFFFFF;
    self->vt = D_002FCB48;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    self->u.w = 0;
    self->u.s.id = 0xFFFF;
    self->u.s.n = 0x32;
    return self;
}

extern char D_002FCB48[];
void func_00203BA8();
void func_00181590();
void func_00208588(int a0, int a1) {
    *(int *)((char *)(a0) + 24) = (int)D_002FCB48;
    func_00203BA8((a0 + 12));
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

typedef struct { short delta; short pad; void (*fn)(void *, void *); } VE_2085E0;
typedef struct { VE_2085E0 *vt; } Obj_2085E0;
void func_002085E0(char *self, Obj_2085E0 *obj) {
    obj->vt[17].fn((char *)obj + obj->vt[17].delta, self + 8);
    *(unsigned int *)(self + 8) &= ~0x1000000;
}

void func_00208630(char **a0, char *a1) {
    char *vt = *(char **)a1;
    ((void (*)(char *, char *))*(void **)(vt + 0xDC))(a1 + *(s16 *)(vt + 0xD8), a0[2]);
}

int *func_00208660(int *a) { unsigned v = 0xFFFF; *a = 0; *(unsigned short *)((char*)a + 2) = v; a[1] = 0; a[2] = 0; a[3] = 0; return a; }

void func_00208680(int a0, int a1) {
    int p = *(int *)(a0 + 4);
    int q;
    int r;
    if (p != 0) {
        func_002089D8(p, 3);
    }
    q = *(int *)(a0 + 8);
    if (q != 0) {
        int sub_q = *(int *)(q + 0x10);
        if (sub_q != 0) {
            func_00208170(sub_q, 3);
        }
        if (*(int *)(q + 0xC) != 0) {
            int vt_q = *(int *)(*(int *)(q + 0xC) + 8);
            ((void (*)(int, int))(*(int *)(vt_q + 0xC)))(*(int *)(q + 0xC) + *(short *)(vt_q + 8), 3);
        }
        if (*(int *)(q + 4) != 0) {
            int vt2_q = *(int *)(*(int *)(q + 4) + 0x10);
            ((void (*)(int, int))(*(int *)(vt2_q + 0xC)))(*(int *)(q + 4) + *(short *)(vt2_q + 8), 3);
        }
        func_00181590(q);
    }
    if (*(int *)(a0 + 0xC) != 0) {
        func_00208680(*(int *)(a0 + 0xC), 3);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208758);

typedef struct { short delta; short pad; void (*fn)(void *, void *); } VE_208760;
typedef struct { char pad[0x14]; VE_208760 *vt; } P_208760;
typedef struct { int flags; P_208760 *p; int v; } O_208760;
int func_00208760(char *self, O_208760 *o) {
    int v = *(int *)(self + 4);
    P_208760 *p;
    if (v == 0) {
        return 0;
    }
    o->v = v;
    p = o->p;
    p->vt[43].fn((char *)p + p->vt[43].delta, o);
    o->flags |= 0x20;
    return 1;
}

int func_00181560();
int func_002082B0();
void func_002087C0(void *arg0, int arg1) {
    int var_16;
    if ((*(int *)((char *)(arg0) + (0))) & 0x1F) {
        var_16 = func_00181560(0x14);
        func_002082B0(var_16, arg1);
    } else {
        var_16 = 0;
    }
    (*(int *)((char *)(arg0) + (8))) = var_16;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208828);

typedef struct Node_208830 {
    int flags;
    int x4;
    int val;
    int xC;
    struct Node_208830 *next;
} Node_208830;
extern int D_003D96E0[];
void func_00208830(char *self) {
    Node_208830 *n;
    for (n = *(Node_208830 **)(self + 8); n != 0; n = n->next) {
        if (n->flags & 0x400) {
            n->val = D_003D96E0[n->val];
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208880);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002089A8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002089B0);

int *func_002089C0(int *a) { a[2] = 0; a[0] = 0; a[1] = 0; return a; }

int func_001815F0();
void func_002089D8(void *arg0, int arg1) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (8)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208A28);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208AE8);

typedef struct {
    unsigned char count;
    unsigned char nvals;
    unsigned char pad[6];
    float *vals;
} Map_208AF0;

static inline unsigned char *Map_208AF0_idx(Map_208AF0 *m) {
    return m->vals ? (unsigned char *)(m->vals + m->nvals) : 0;
}

static inline unsigned char Map_208AF0_get(Map_208AF0 *m, unsigned int i) {
    if (i < m->count) {
        return Map_208AF0_idx(m)[i];
    }
    return 0xFF;
}

int func_00208AF0(Map_208AF0 *m, unsigned int i, float *out) {
    unsigned char r = Map_208AF0_get(m, i);
    if (r != 0xFF) {
        *out = m->vals[r];
        return 1;
    }
    return 0;
}

typedef struct {
    unsigned char count;
    unsigned char nvals;
    unsigned char pad[6];
    int *vals;
} Map_208B58;

static inline unsigned char *Map_208B58_idx(Map_208B58 *m) {
    return m->vals ? (unsigned char *)(m->vals + m->nvals) : 0;
}

static inline unsigned char Map_208B58_get(Map_208B58 *m, unsigned int i) {
    if (i < m->count) {
        return Map_208B58_idx(m)[i];
    }
    return 0xFF;
}

int func_00208B58(Map_208B58 *m, unsigned int i, int *out) {
    unsigned char r = Map_208B58_get(m, i);
    if (r != 0xFF) {
        *out = m->vals[r];
        return 1;
    }
    return 0;
}

int func_00208BC0(Map_208B58 *m, unsigned int i, int *out) {
    unsigned char r = Map_208B58_get(m, i);
    if (r != 0xFF) {
        *out = m->vals[r];
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208C28);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208CC0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208D58);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208E10);

typedef struct {
    unsigned char count;
    unsigned char nvals;
    unsigned char pad[6];
    int *vals;
} Map_208E18;

static inline unsigned char *Map_208E18_idx(Map_208E18 *m) {
    return m->vals ? (unsigned char *)(m->vals + m->nvals) : 0;
}

static inline unsigned char Map_208E18_get(Map_208E18 *m, unsigned int i) {
    if (i < m->count) {
        return Map_208E18_idx(m)[i];
    }
    return 0xFF;
}

int func_00208E18(Map_208E18 *m, unsigned int i) {
    return Map_208E18_get(m, i) != 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00208E58);

#include "common.h"





extern char D_002FCB00[];

typedef struct {
    char hdr[0x1C];
    unsigned char n_entries;
    unsigned char pad[3];
    void *entries[1];
} List_208ED0;

void func_00208ED0(char *self, int flags) {
    unsigned int i;
    *(void **)(self + 0x18) = D_002FCB00;
    for (i = 0; i < (unsigned int)((List_208ED0 *)self)->n_entries; i++) {
        if ((*(List_208ED0 *)self).entries[i] != 0) {
            func_00209048((*(List_208ED0 *)self).entries[i], 3);
        }
    }
    *(void **)(self + 0x18) = D_002FCB48;
    func_00203BA8(self + 0xc);
    if (flags & 1) {
        func_00181590(self);
    }
}
typedef struct { short delta; short pad; void (*fn)(void *, void *); } VE_208F80;

int func_00181560();

void func_00209098();

void func_00208F80(char *self, char *arr) {
    unsigned int i;
    ((VE_208F80 *)(*(char **)(arr + 0) + 0x88))->fn((char *)arr + *(short *)(*(char **)(arr + 0) + 0x88), self + 8);
    *(unsigned int *)(self + 8) &= ~0x1000000U;
    ((VE_208F80 *)(*(char **)(arr + 0) + 0x88))->fn((char *)arr + *(short *)(*(char **)(arr + 0) + 0x88), self + 0x1C);
    for (i = 0; i < (unsigned char)self[0x1C]; i++) {
        int obj = func_00181560(8);
        func_00209098(obj, arr);
        *(int *)(self + 0x20 + i * 4) = obj;
    }
}

void func_00209048(int *arg0, int arg1) {
    int temp_4;
    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_00220010(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern s32 func_00181560(s32);
extern void func_00209718(s32, char *);
void func_00209098(char *arg0, void **arg1) {
    s32 sp0;
    void *vt = *arg1;
    s32 tmp;
    (*(void (**)(void *, s32 *))((char *)vt + 0x8C))((char *)arg1 + *(s16 *)((char *)vt + 0x88), &sp0);
    *(s32 *)(arg0 + 4) = sp0;
    tmp = func_00181560(4);
    func_00209718(tmp, (char *)arg1);
    *(s32 *)arg0 = tmp;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209108);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209110);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209140);

int *func_00209148(int *arg0, float fparg0)
{
  *arg0 = (int) ((unsigned int) ((*(int *) (&fparg0)) & 0xFFFFFFF8) | 4);
  return arg0;
}

int *func_00209170(int *a, int b) {
    *a = b << 3;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209180);

void func_00209188(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002091B0);

void func_00209210(int *arg0, float fparg0) {
    *arg0 = (*arg0 & 6) | ((*(int *)(&fparg0)) & 0xFFFFFFF8);
}

void func_00209238(unsigned *a, int b) { *a = (*a & 6) | (b << 3); }

void func_00209250(int *a, int b, int c) { *a = ((*a | 1) & 7) | (c << 3); }

extern float Eval_209270(int, unsigned int) __asm__("func_002618B8");
float func_00209270(unsigned int *self, int a1) {
    unsigned int w = *self;
    if (((w & 6) >> 1) == 2) {
        if (w & 1) {
            return Eval_209270(a1, w >> 3);
        } else {
            union { unsigned int i; float f; } u;
            u.i = w & 0xFFFFFFF8;
            return u.f;
        }
    }
    return 0.0f;
}

s32 func_002619D8(s32, u32);
s32 func_002092D8(s32 *arg0, s32 arg1)
{
  int new_var;
  s32 var_2;
  s32 temp_3;
  temp_3 = *arg0;
  new_var = temp_3 & 6;
  if (!new_var)
  {
    ;
    if (temp_3 & 1)
    {
      return func_002619D8(arg1, ((u32) temp_3) >> 3);
    }
    return temp_3 >> 3;
  }
  var_2 = 0;
  return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209320);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002093A8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002093B0);

typedef struct { int a, b, c; } Sub_209448;
typedef struct { int x0, x4; Sub_209448 s; int x14; } Obj_209448;
extern Obj_209448 *New_209448(unsigned int) __asm__("func_00181560");
extern void Init_209448(Obj_209448 *, int) __asm__("func_00208420");
void func_00209448(char *self, int a1) {
    Obj_209448 *n = New_209448(0x18);
    Sub_209448 *s = &n->s;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    Init_209448(n, a1);
    *(Obj_209448 **)(self + 0x1C) = n;
}

void func_002094A8(void *arg0) {
    int temp_3;
    temp_3 = (*(int *)((char *)(arg0) + (8)));
    if (((temp_3 >> 0x18) ^ 1) & 1) {
        (*(int *)((char *)(arg0) + (8))) = (int) (temp_3 | 0x01000000);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002094D0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002094D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002094E0);

extern char D_002FCA90[];

extern void func_0026E600(void *);

void func_002094E8(char *a0) {
    *(char **)(a0 + 0x50) = D_002FCA90;
    func_0026E600(a0);
}

void func_0026E330();

void func_00209510(int arg0, void **arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    func_0026E330();
    temp_2 = *arg1;
    (*(void (**)(void *, int))(temp_2 + 0x7C))((char *)arg1 + *(short *)(temp_2 + 0x78), (arg0 + 0x60));
    temp_3 = *arg1;
    (*(void (**)(void *, int))(temp_3 + 0x7C))((char *)arg1 + *(short *)(temp_3 + 0x78), (arg0 + 0x62));
    temp_4 = *arg1;
    (*(void (**)(void *, int))(temp_4 + 0x7C))((char *)arg1 + *(short *)(temp_4 + 0x78), (arg0 + 0x64));
    temp_5 = *arg1;
    (*(void (**)(void *, int))(temp_5 + 0x7C))((char *)arg1 + *(short *)(temp_5 + 0x78), (arg0 + 0x66));
}

int func_002095A0(void) {
    return 7;
}

int func_002095A8(void) {
    return 6164;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002095B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002095B8);

int func_00207180();
int func_002095E8(int a0, int a1) {
    int r1;
    r1 = func_00207180(a0, *(unsigned short *)((char *)(a0) + 386), a1, *(int *)((char *)(a0) + 396));
    *(int *)((char *)(a0) + 396) = r1;
    return r1;
}

int func_00207180();
int func_00209620(int a0, int a1) {
    int r1;
    r1 = func_00207180(a0, *(unsigned short *)((char *)(a0) + 388), a1, *(int *)((char *)(a0) + 400));
    *(int *)((char *)(a0) + 400) = r1;
    return r1;
}

typedef struct { int x, y, z; float w; } V_209658;
typedef struct {
    char pad[0x170];
    V_209658 v;
    unsigned long f : 1;
} T_209658;
extern void Base_209658(void *) __asm__("func_001F5A18");
void func_00209658(T_209658 *self) {
    V_209658 *p;
    Base_209658(self);
    p = &self->v;
    self->f = 0;
    p->x = 0;
    p->w = 1.0f;
    p->z = 0;
    p->y = 0;
}

extern char D_002FCA00[];
extern void func_001F5940(void *);

void func_002096A8(char *a0) {
    *(char **)(a0 + 0x14) = D_002FCA00;
    func_001F5940(a0);
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002096D0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002096D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209710);

void func_00209718(s32 a0, char *a1) {
    char *vt = *(char **)a1;
    ((void (*)(char *, s32))*(void **)(vt + 0x8C))(a1 + *(s16 *)(vt + 0x88), a0);
}

void func_00207B58();

void func_00209748(void) {
    func_00207B58(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209768);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209900);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209A30);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209BC8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209E10);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00209F98);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020A9A0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020AC60);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020AE10);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020AF50);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020AF58);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020B6C0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020B920);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020BB10);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C020);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C170);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C268);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C350);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C4A8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020C580);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020DAC8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E328);

extern int D_0030A598;

void func_0018AE40();

extern char D_003B56E0[];

void func_0020E448(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A598 = 0;
        func_0018AE40((int)D_003B56E0);
    }
}
__asm__(".set noreorder\nnop\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E488);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E490);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E4D0);

extern int D_002EFFF0[16];
int func_0011C118();
void func_0020E4D8(void *arg0, int arg1) {
    int *temp_2;
    (*(int **)((char *)(arg0) + (0x10))) = &D_002EFFF0;
    func_0011C118(arg0 + 0xC);
    temp_2 = (*(int **)((char *)(arg0) + (0)));
    if (temp_2 != 0) {
        *temp_2 = 0;
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E538);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E540);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E5A8);

void func_0020E690();
void *func_0020E640(void *self) {
    func_0020E690(self);
    return self;
}

void func_0020E668(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_0011C098();
extern int D_003234D0[16];
void func_0020E690(int arg0) {
    void *temp_17;
    void *temp_18;
    temp_18 = arg0 + 0x10;
    func_0011C098(temp_18, &D_003234D0);
    temp_17 = arg0 + 0x40;
    (*(float *)((char *)(temp_18) + (0xC))) = 1.0f;
    func_0011C098(temp_17, &D_003234D0);
    (*(float *)((char *)(temp_17) + (0xC))) = 1.0f;
}

void func_0020E750();
void *func_0020E700(void *self) {
    func_0020E750(self);
    return self;
}

void func_0020E728(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E750);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E820);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E828);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020E908);

int func_0011C098();
void func_0020E910(void *arg0) {
    void *temp_16;
    temp_16 = arg0 + 0x20;
    func_0011C098(temp_16, &D_003234D0);
    (*(float *)((char *)(temp_16) + (0xC))) = 1.0f;
    (*(int *)((char *)(arg0) + (0xC))) = 0;
}

extern int func_001815C0();
extern void func_0020EA40();

typedef struct {
    int *data;
    int count;
    int cap;
    int grow;
} Arr_20E960;
typedef struct {
    Arr_20E960 a;
    Arr_20E960 b;
} Two_20E960;

static inline void Arr_20E960_init(Arr_20E960 *a) {
    a->cap = 10;
    a->grow = 10;
    a->count = 0;
    a->data = (int *)func_001815C0(0x28);
}

Two_20E960 *func_0020E960(Two_20E960 *self) {
    Arr_20E960_init(&self->a);
    Arr_20E960_init(&self->b);
    func_0020EA40(self);
    return self;
}

extern void Clear_20E9D0(void *) __asm__("func_0020EFC8");
extern void Free_20E9D0(void *) __asm__("func_001815F0");
extern void Del_20E9D0(void *) __asm__("func_00181590");
void func_0020E9D0(char *self, int flags) {
    Clear_20E9D0(self);
    if (*(void **)(self + 0x10) != 0) {
        Free_20E9D0(*(void **)(self + 0x10));
    }
    if (*(void **)self != 0) {
        Free_20E9D0(*(void **)self);
    }
    if (flags & 1) {
        Del_20E9D0(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020EA40);

typedef struct {
    char pad[0x30];
    int x30;
    void *x34;
    int x38;
    unsigned char x3C;
    char pad2[3];
    union {
        struct {
            unsigned long f0 : 3;
            unsigned long flag : 1;
        } bits;
        struct {
            int w;
            unsigned char cnt;
        } b;
    } u;
} T_20EAD8;
extern void Rel_20EAD8(void *) __asm__("func_00253718");
extern void Free_20EAD8(void *) __asm__("func_00181590");
void func_0020EAD8(T_20EAD8 *self) {
    self->x3C = 0xFF;
    self->u.b.cnt = 0;
    if (self->x34 != 0) {
        Rel_20EAD8(self->x34);
        if (self->x34 != 0) {
            Free_20EAD8(self->x34);
        }
    }
    self->x30 = 0;
    self->x34 = 0;
    self->x38 = 0;
    self->u.bits.flag = 0;
}

#include "common.h"


int func_00253588();

/* extern */

/* extern */
int func_00253660();


typedef struct { char pad[0x34]; void *vt; } T_0020EB48;

typedef struct {
    unsigned char pad[0x38];
    int f38;
    unsigned char f3c;
    unsigned char pad2[3];
    int f40;
    int pad3[3];
} Sub_0020EB48;

void func_0020EB48(T_0020EB48 *a0, Sub_0020EB48 *a1) {
    if (a0->vt != 0) {
        func_00253718(a0->vt);
        if (a0->vt != 0) {
            func_00181590(a0->vt);
        }
    }
    a0->vt = a1;
    ((Sub_0020EB48 *)a0)->f3c = *((unsigned char *)a1 + 0x400) - 1;
    ((Sub_0020EB48 *)a0)->f38 = func_002535D0(a1, ((Sub_0020EB48 *)a0)->f3c);
    func_00253588(a1, ((Sub_0020EB48 *)a0)->f3c);
    func_00253660((int)a0->vt);
}
extern void *Alloc_EBD0(unsigned int) __asm__("func_001815C0");
int func_001815F0();
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_EBD0;
typedef struct {
    char pad0[0x10];
    Arr_EBD0 arr;
    char pad20[0x22];
    unsigned char unk42;
} Obj_EBD0;

void func_0020EBD0(Obj_EBD0 *self, int v) {
    Arr_EBD0 *a = &self->arr;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_EBD0(cap << 2);
        unsigned int i;
        i = 0;
        if (a->count != 0) {
            int *s = self->arr.data;
            int *d = p;
            do {
                *d++ = *s++;
                i++;
            } while (i < a->count);
        }
        if (a->data != 0) {
            func_001815F0(a->data);
        }
        a->data = p;
        a->cap = cap;
    }
    a->data[a->count++] = v;
    self->unk42++;
}

extern void *malloc(unsigned int) __asm__("func_001815C0");
int func_001815F0();
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_ECB8;
typedef struct {
    Arr_ECB8 arr;
    char pad10[0x31];
    unsigned char unk41;
    char pad42[4];
    unsigned char unk46;
} Obj_ECB8;

void func_0020ECB8(Obj_ECB8 *self, int v) {
    if (self->arr.count == self->arr.cap) {
        unsigned int cap = self->arr.count + self->arr.grow;
        int *p = (int *)malloc(cap << 2);
        unsigned int i;
        for (i = 0; i < self->arr.count; i++) {
            p[i] = self->arr.data[i];
        }
        if (self->arr.data != 0) {
            func_001815F0(self->arr.data);
        }
        self->arr.data = p;
        self->arr.cap = cap;
    }
    self->arr.data[self->arr.count++] = v;
    self->unk46 = self->unk41++;
}

extern char D_002FCE90[];

void func_0020ED90(void *self, int flags) {
    *(void **)self = D_002FCE90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0020EDC0(void *self, int flags) {
    *(void **)self = D_002FCE90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0020EDF0(int *p) {
    p[2] = 0;
}

void func_0020EDF8(int *ptr) {
    ptr[2]++;
}

void *func_0020EE08(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

typedef struct {
    char pad[0x40];
    union {
        struct {
            unsigned long f0 : 3;
            unsigned long flag : 1;
        } bits;
        struct {
            int w;
            unsigned char cnt;
            unsigned char lo;
            unsigned char hi;
        } b;
    } u;
} T_20EE20;
static inline void SetFlag_T_20EE20(T_20EE20 *p, int v) {
    p->u.bits.flag = v;
}

void func_0020EE20(T_20EE20 *p) {
    p->u.b.cnt++;
    if (p->u.b.hi < p->u.b.cnt) {
        SetFlag_T_20EE20(p, 1);
        p->u.b.cnt = p->u.b.lo;
    }
}

typedef struct {
    char pad[0x40];
    union {
        struct {
            unsigned long f0 : 3;
            unsigned long flag : 1;
        } bits;
        struct {
            int w;
            unsigned char cnt;
            unsigned char lo;
            unsigned char hi;
        } b;
    } u;
} T_20EE68;
static inline void SetFlag_T_20EE68(T_20EE68 *p, int v) {
    p->u.bits.flag = v;
}

void func_0020EE68(void *arg) {
    T_20EE68 *p = arg;
    p->u.b.cnt--;
    if (p->u.b.cnt == 0xFF) {
        SetFlag_T_20EE68(p, 1);
        p->u.b.cnt = p->u.b.hi;
    }
}

typedef struct {
    char pad[0x34];
    void *x34;
    int x38;
    unsigned char x3C;
    char pad2[3];
    union {
        struct {
            unsigned long f0 : 3;
            unsigned long flag : 1;
        } bits;
        int w;
    } u;
} T_20EEB0;
extern int Step_20EEB0(void *, int) __asm__("func_002535D0");
static inline void SetFlag_20EEB0(T_20EEB0 *p, int v) {
    p->u.bits.flag = v;
}
void func_0020EEB0(void *arg) {
    T_20EEB0 *self = arg;
    if (self->x34 != 0) {
        self->x3C--;
        if (self->x3C == 0xFF) {
            self->x3C = 0;
            SetFlag_20EEB0(self, 1);
        }
        self->x38 = Step_20EEB0(self->x34, self->x3C);
    }
}



void func_0020EF20(char *self) {
    if (*(int *)(self + 0x34) != 0) {
        *(int *)(self + 0x38) = 0;
        asm("" ::: "memory");
        self[0x3C] = 0;
    }
}

s32 func_002535D0(void *, u8);                      /* extern */

void func_0020EF40(void *arg0) {
    long temp_4;
    u8 temp_4_2;

    if ((*(void **)((char *)(arg0) + (0x34))) != 0) {
        temp_4 = (*(long *)((char *)(arg0) + (0x40)));
        if (temp_4 & 8) {
            (*(u8 *)((char *)(arg0) + (0x3C))) = 1U;
            (*(long *)((char *)(arg0) + (0x40))) = (long) (temp_4 & ~8);
        } else {
            (*(u8 *)((char *)(arg0) + (0x3C))) = (u8) ((*(u8 *)((char *)(arg0) + (0x3C))) + 1);
        }
        temp_4_2 = (*(u8 *)((char *)(arg0) + (0x3C)));
        if (temp_4_2 == (*(u8 *)((char *)((*(void **)((char *)(arg0) + (0x34)))) + (0x400)))) {
            (*(u8 *)((char *)(arg0) + (0x3C))) = (u8) (temp_4_2 - 1);
        }
        (*(s32 *)((char *)(arg0) + (0x38))) = func_002535D0((*(void **)((char *)(arg0) + (0x34))), (*(u8 *)((char *)(arg0) + (0x3C))));
    }
}

extern void Rel_20EFC8(void *) __asm__("func_00253718");
extern void Free_20EFC8(void *) __asm__("func_00181590");
void func_0020EFC8(void *arg) {
    unsigned char *self = arg;
    self[0x3C] = 0xFF;
    if (*(void **)(self + 0x34) != 0) {
        Rel_20EFC8(*(void **)(self + 0x34));
        if (*(void **)(self + 0x34) != 0) {
            Free_20EFC8(*(void **)(self + 0x34));
        }
        *(int *)(self + 0x34) = 0;
        *(int *)(self + 0x38) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F020);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F0E0);

void func_0020F138();
void *func_0020F0E8(void *self) {
    func_0020F138(self);
    return self;
}

void func_0020F110(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0020F138(void *arg0) {
    void *temp_17;
    void *temp_2;
    temp_17 = arg0 + 0x20;
    (*(int *)((char *)(arg0) + (0x40))) = 0;
    (*(int *)((char *)(arg0) + (0x44))) = 0;
    (*(int *)((char *)(arg0) + (0x48))) = 0;
    (*(long *)((char *)(arg0) + (0x58))) = (long) (((*(long *)((char *)(arg0) + (0x58))) & ~0x3C) | 4);
    func_0011C098(temp_17, &D_003234D0);
    temp_2 = arg0 + 0x30;
    (*(float *)((char *)(temp_17) + (0xC))) = 1.0f;
    (*(int *)((char *)(temp_2) + (0xC))) = 0;
    (*(int *)((char *)(temp_2) + (8))) = 0;
    (*(int *)((char *)(temp_2) + (4))) = 0;
    (*(int *)((char *)(arg0) + (0x30))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F1B8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F1C0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F220);

void func_0020F278();
void *func_0020F228(void *self) {
    func_0020F278(self);
    return self;
}

void func_0020F250(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F278);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F2A8);

extern void Run_20F2B0(void *, void *, int, int, int) __asm__("func_0020F830");
extern void Set_20F2B0(void *, int) __asm__("func_0020C4A8");
int func_0020F2B0(char *self, int a1, int a2) {
    Run_20F2B0(*(void **)(self + 0x2C), self, a1, 0, a2);
    if (*(unsigned char *)(*(char **)(self + 0x2C) + 0x19) & 1) {
        Set_20F2B0(self, 1);
        return 1;
    }
    return 0;
}

extern void Base_20F310(void *) __asm__("func_0020F368");
extern void Rel_20F310(void *, int) __asm__("func_002542D0");
extern void Free_20F310(void *) __asm__("func_00181590");
void func_0020F310(char *self, int flags) {
    Base_20F310(self);
    if (*(void **)(self + 0x14) != 0) {
        Rel_20F310(*(void **)(self + 0x14), 3);
    }
    if (flags & 1) {
        Free_20F310(self);
    }
}

typedef struct { short delta; short pad; void (*fn)(void *, int); } VE_20F368;
typedef struct { char pad[0x1C]; VE_20F368 *vt; } O_20F368;
void func_0020F368(char *self) {
    O_20F368 **pp = (O_20F368 **)(self + 0x2C);
    unsigned int i;
    for (i = 0; i < 8; i++) {
        O_20F368 *p = *pp;
        if (p != 0) {
            p->vt[1].fn((char *)p + p->vt[1].delta, 3);
        }
        *pp = 0;
        pp++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F3C8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F458);

int func_0020C580();
int func_0023B140();
int func_0020F500(void *arg0, int arg1) {
    int temp_4;
    void *temp_5;
    temp_5 = (*(void **)((char *)(arg0) + (4)));
    temp_4 = (*(int *)((char *)(temp_5) + (0x108)));
    if (temp_4 != 0) {
        func_0023B140(temp_4, temp_5);
    }
    func_0020C580(arg0, arg1);
    return 1;
}

typedef struct { int x0; int x4; char pad[0x10]; unsigned int lo : 8; unsigned int f : 1; } O_20F558;
typedef struct { char pad[0x28]; unsigned char n; char pad2[3]; O_20F558 *arr[8]; } S_20F558;
static inline void SetF_20F558(O_20F558 *o, int v) {
    o->f = v;
}
void func_0020F558(S_20F558 *self, unsigned char *item) {
    unsigned char n = item[0x18];
    int i;
    for (i = n + 1; i < self->n; i++) {
        SetF_20F558(self->arr[i], 1);
        self->arr[i]->x4 = 0;
    }
    self->n = n;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F5B8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F6A8);

#include "common.h"

int func_0020F760(int a0, unsigned int a1) {
    if ((a1 < 0xFF)) {
        return *(int *)((char *)(*(int *)((char *)(a0) + 20)) + (((unsigned char)(a1)) << 2) + 4);
    }
    return *(int *)((char *)(a0) + 32);
}
int func_0020F788(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0020F7B8(int *ptr) {
    ptr[2]--;
}

void func_0020F7C8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0020F7E0(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0020F7F8(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_0020E448();

void func_0020F810(void) {
    func_0020E448(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020F830);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020FA48);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020FB38);

#include "common.h"

struct VtblEntry_0020FC00 {
    short delta;
    short pad;
    void *(*pfn)(void *);
};

struct Iter_0020FC00 {
    struct VtblEntry_0020FC00 *vtbl;
    char pad[0xC];
};

struct Item_0020FC00 {
    unsigned short type;
    unsigned char b2;
    unsigned char b3;
    int w4;
};

void Init_20FC00(void *) __asm__("func_00208008");
void Rst_20FC00(void *) __asm__("func_00208068");
int End_20FC00(void *) __asm__("func_00208088");
void Nxt_20FC00(void *) __asm__("func_002080A0");

void func_0020FC00(char *self) {
    struct Iter_0020FC00 iter;
    Init_20FC00(&iter);
    Rst_20FC00(&iter);
    while (!End_20FC00(&iter)) {
        struct Item_0020FC00 *item = (struct Item_0020FC00 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        int v;
        unsigned short t = item->type;
        if (t != 0x64) {
            if (t == 0xFFFF && item->b2 == 4) {
                if (item->w4 == 0x2F) {
                    *(unsigned char *)(self + 0xC) = 0xFF;
                }
            }
        } else {
            if (item->b2 == 4) {
                if (item->w4 != 0x2F) {
                    goto skip;
                }
                v = 0xFF;
            } else {
                v = item->w4;
            }
            self[0xC] = v;
        }
skip:
        Nxt_20FC00(&iter);
    }
    *(struct VtblEntry_0020FC00 * volatile *)&iter.vtbl = (struct VtblEntry_0020FC00 *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020FCD8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020FE50);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0020FF48);

#include "common.h"





struct Obj_210110 {
    char pad[0xD];
    unsigned char f0d;
};

void func_00210110(struct Obj_210110 *arg0) {
    struct Iter_210110 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (!func_00208088(&sp)) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        int v;
        switch (item[0]) {
            case 0xFFFF:
                if (((*(unsigned char *)(item + 1) == 4) && (*(int *)(item + 2) == 0x1C))) {
                    arg0->f0d = 0xFB;
                }
                break;
            case 7:
                v = *(int *)(item + 2);
                arg0->f0d = v;
                break;
            case 6:
                v = *(int *)(item + 2);
                arg0->pad[0xC] = v;
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002101F0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210310);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210668);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210A18);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210B88);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210C90);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210DB8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00210FA8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002110F8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002113D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002114C8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002115A8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00211668);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00211898);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00211B08);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00211D30);

#include "common.h"





struct BF_00211F58 {
    u16 tag;
    u16 pad;
    u32 val;
};

struct S_00211F58 {
    char pad[0xC];
    u32 bf : 4;
    u32 pad2 : 28;
};

void func_00211F58(struct S_00211F58 *arg0) {
    struct Iter_00211F58 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (!func_00208088(&sp)) {
        struct BF_00211F58 *r = (*(struct BF_00211F58 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (r->tag == 0xFFFF) {
            switch (r->val) {
                case 0xB7: arg0->bf = 0; break;
                case 0xB6: arg0->bf = 1; break;
                case 0x6D: arg0->bf = 2; break;
            }
        }
        func_002080A0(&sp);
    }
    *(void **)(&sp.vt) = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212040);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002121F8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212388);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212528);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212768);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212870);

#include "common.h"





void func_00212990(void *arg0) {
    struct Iter_func_00212990 { void *vt; char pad[0xC]; } sp;
    s32 temp_3;
    u16 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(u16 *)((char *)(temp_2) + (0)));
        switch (temp_5) {
        case 0xF4:
            temp_3 = *((s32 *)((char *)(temp_2) + (4)));
            *((s8 *)((char *)(arg0) + (0xC))) = temp_3;
            break;
        case 0xC3:
            *((s32 *)((char *)(arg0) + (0x14))) = (s32) ((*((s32 *)((char *)(arg0) + (0x14)))) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0x14);
            break;
        case 0xB2:
            *((s32 *)((char *)(arg0) + (0x10))) = (s32) (*((s32 *)((char *)(temp_2) + (4))));
        case 0xFFFF:
            if ((*(u8 *)((char *)(temp_2) + (2))) == 1) {
                *((s32 *)((char *)(arg0) + (0x14))) = (s32) ((*((s32 *)((char *)(arg0) + (0x14)))) & 0xFFFFFFF9);
                func_00207EF0(temp_2, arg0 + 0x14);
            }
            break;
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212AA8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212BB0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00212F70);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00213970);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00213C30);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00213D48);

#include "common.h"





struct VtblEntry_213EA0 {
    short delta;
    short index;
    void *(*pfn)(void *);
};

struct Iter_213EA0 {
    struct VtblEntry_213EA0 *vtbl;
    int a;
    int b;
    int c;
};

struct Item_213EA0 {
    unsigned short type;
    unsigned char sub;
    unsigned char pad;
    union {
        unsigned int id;
        float f;
        void *p;
    } v;
};

struct Self_213EA0 {
    int a, b, c;
    unsigned char f0c;
};

void func_00213EA0(struct Self_213EA0 *self) {
    struct Iter_213EA0 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        int v;
        struct Item_213EA0 *item = (struct Item_213EA0 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0xFFFF:
            switch (item->v.id) {
            case 0x75:
                v = 0xF7;
                break;
            case 0x1C:
                v = 0xFB;
                break;
            case 0xCE:
                v = 0xDF;
                break;
            case 0x74:
                v = 0xF8;
                break;
            case 0x11D:
                v = 0xDE;
                break;
            default:
                goto next;
            }
            break;
        case 6:
            v = item->v.id;
            break;
        default:
            goto next;
        }
        self->f0c = v;
    next:
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00213F98);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002141E8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00214318);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002144F0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002146C8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002147E0);

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4_214CD0;

typedef struct {
    Vec4_214CD0 row[4];
    Vec4_214CD0 v40;
    char pad_50[0x10];
    unsigned long flags_60;
} Trans_214CD0;

typedef struct {
    int unk_0;
    unsigned int flags_4;
    Trans_214CD0 *trans_8;
} Node_214CD0;

struct Obj_214CD0;

typedef struct {
    char pad_0[0x120];
    short adj120;
    short pad_122;
    Node_214CD0 *(*fn124)(char *, int);
    short adj128;
    short pad_12A;
    int (*fn12C)(char *, int, Vec4_214CD0 *);
    short adj130;
    short pad_132;
    void (*fn134)(char *, int, Vec4_214CD0 *);
} Vt_214CD0;

typedef struct Obj_214CD0 {
    Node_214CD0 *sub_0;
    char pad_4[0x10];
    Vt_214CD0 *vt14;
    char pad_18[0x18];
    Node_214CD0 *target_30;
    char pad_34[0x54];
    union {
        unsigned int flags;
        unsigned char byte;
    } u88;
    char pad_8C[0xC];
    Node_214CD0 **unk98;
    char pad_9C[0x7C];
    Node_214CD0 *unk118;
} Obj_214CD0;

typedef struct {
    int unk_0;
    Obj_214CD0 *obj_4;
    char pad_8[0xC];
    Node_214CD0 **unk14;
} Ctx_214CD0;

typedef struct {
    char pad_0[0xC];
    unsigned char bC;
    unsigned char bD;
    unsigned char bE;
    unsigned char bF;
    float f10;
} Cmd_214CD0;

float func_0011C030(float *v, float min_len_sq);

static inline void set_vec4_214CD0(Vec4_214CD0 *dst, float x, float y, float z, float w) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

static inline Vec4_214CD0 *get_pos_214CD0(Node_214CD0 *n) {
    Trans_214CD0 *t = n->trans_8;
    if (t->flags_60 & 4) {
        set_vec4_214CD0(&t->v40, t->row[3].x, t->row[3].y, t->row[3].z, t->row[3].w);
        t->flags_60 &= ~1UL;
        t->flags_60 &= ~4UL;
    }
    return &t->v40;
}

static inline Node_214CD0 *find_node_214CD0(Obj_214CD0 *o, int i) {
    return o->vt14->fn124((char *)o + o->vt14->adj120, i);
}

typedef struct {
    char pad_0[0xC];
    union {
        unsigned int w;
        unsigned char b;
    } uC;
} Cmd_214940;

typedef struct {
    char pad_0[0x18];
    unsigned int u18;
    int pad_1C;
    Node_214CD0 *arr20[1];
} Tbl_214940;

void *func_00192118(int, int);
void func_0023D1C8(Obj_214CD0 *, Vec4_214CD0 *);

static inline Node_214CD0 *get_node118_214940(Obj_214CD0 *self) {
    if (self->unk118 != 0 && (self->unk118->flags_4 & 1)) {
        self->unk118 = 0;
    }
    return self->unk118;
}

void func_00214940(Cmd_214940 *cmd, int unused, Ctx_214CD0 *ctx) {
    Vec4_214CD0 v;
    Obj_214CD0 *obj = ctx->obj_4;
    Node_214CD0 *base = 0;
    Node_214CD0 *res = 0;
    Node_214CD0 **p98 = obj->unk98;
    Tbl_214940 *q;
    char *data;

    if (cmd->uC.w & 0x400) {
        unsigned char b = obj->u88.byte ^ 1;
        if (!(b & 1) && obj->target_30 != 0) {
            if (obj->target_30->flags_4 & 1) {
                obj->u88.flags &= ~2;
                obj->u88.flags &= ~1;
                obj->target_30 = 0;
                base = 0;
            } else {
                base = obj->target_30;
            }
        }
    } else if (cmd->uC.w & 0x800) {
        base = get_node118_214940(obj);
    } else if (p98 != 0) {
        base = *p98;
    } else {
        base = obj->sub_0;
    }
    data = (char *)base + 0xD4;
    if (cmd->uC.w & 0x100) {
        q = func_00192118((int)data, 6);
        if (q != 0) {
            if (cmd->uC.w & 0x200) {
                res = q->arr20[(q->u18 >> 7) & 0x1F];
            } else if (cmd->uC.w & 0x8000) {
                unsigned int n = q->u18 & 0x1F;
                res = q->arr20[(unsigned char)(n - 1)];
            } else if (cmd->uC.b < (q->u18 & 0x1F)) {
                res = q->arr20[cmd->uC.b];
            }
        }
    } else if (cmd->uC.b < 0xDE) {
        if (ctx->unk14 != 0) {
            res = *(Node_214CD0 **)((char *)ctx->unk14 + (cmd->uC.b << 2) + 4);
        }
    } else {
        res = find_node_214CD0(obj, cmd->uC.b);
    }
    if (res != 0) {
        switch ((cmd->uC.w >> 12) & 7) {
        case 1:
            obj->unk118 = res;
            break;
        case 0:
            obj->target_30 = res;
            obj->u88.flags |= 1;
            obj->u88.flags &= ~2;
            break;
        case 3:
            v = *get_pos_214CD0(res);
            func_0023D1C8(obj, &v);
            break;
        }
    }
}

#include "common.h"

typedef struct {
    void *vt;
    char pad[0xC];
} Iter_214BA0;






void func_00214BA0(u8 *arg0) {
    Iter_214BA0 iter;
    void *item;

    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        item = (*(void *(**)(void *))((char *)iter.vt + 0x24))((char *)&iter + *(s16 *)((char *)iter.vt + 0x20));
        switch (*(u16 *)item) {
        case 0x106:
            *(float *)(arg0 + 0x10) = *(float *)((char *)item + 4);
            break;
        case 0x104:
            arg0[0xD] = func_00207D98(item, arg0[0xD]);
            break;
        case 0x105:
            arg0[0xE] = func_00207D98(item, arg0[0xE]);
            break;
        case 0xC8:
            arg0[0xC] = func_00207D98(item, arg0[0xC]);
            break;
        case 0xFFFF:
            if (*((u8 *)item + 2) == 4 && *(s32 *)((char *)item + 4) == 0xCD) {
                *(unsigned int *)(arg0 + 0xC) &= ~0x0F000000U;
                *(unsigned int *)(arg0 + 0xC) |= 0x2000000U;
            }
            break;
        }
        func_002080A0(&iter);
    }
    *(void * volatile *)&iter.vt = D_002EFF00;
}
static inline int find_point_214CD0(Obj_214CD0 *o, int i, Vec4_214CD0 *out) {
    return o->vt14->fn12C((char *)o + o->vt14->adj128, i, out);
}

static inline void set_point_214CD0(Obj_214CD0 *o, int i, Vec4_214CD0 *v) {
    o->vt14->fn134((char *)o + o->vt14->adj130, i, v);
}

static inline void normalize_214CD0(Vec4_214CD0 *out, Vec4_214CD0 *in) {
    float s = func_0011C030(&in->x, 2.49999976e-9f);
    set_vec4_214CD0(out, in->x * s, in->y * s, in->z * s, 1.0f);
}

void func_00214CD0(Cmd_214CD0 *cmd, int unused, Ctx_214CD0 *ctx) {
    Vec4_214CD0 pos;
    Vec4_214CD0 p1;
    Vec4_214CD0 p2;
    Vec4_214CD0 sum;
    Vec4_214CD0 scaled;
    Vec4_214CD0 nrm;
    Vec4_214CD0 d;
    Obj_214CD0 *obj = ctx->obj_4;
    Node_214CD0 *n;
    float f;

    n = find_node_214CD0(obj, cmd->bD);
    if (n == 0) {
        if (find_point_214CD0(obj, cmd->bD, &p1) || (cmd->bF & 0xF) != 2) {
            goto second;
        }
        n = obj->sub_0;
    }
    p1 = *get_pos_214CD0(n);
second:
    n = find_node_214CD0(obj, cmd->bE);
    if (n != 0) {
        p2 = *get_pos_214CD0(n);
    } else {
        find_point_214CD0(obj, cmd->bE, &p2);
    }
    set_vec4_214CD0(&d, p2.x - p1.x, p2.y - p1.y, p2.z - p1.z, 1.0f);
    normalize_214CD0(&nrm, &d);
    f = cmd->f10;
    set_vec4_214CD0(&scaled, nrm.x * f, nrm.y * f, nrm.z * f, 1.0f);
    set_vec4_214CD0(&sum, p1.x + scaled.x, p1.y + scaled.y, p1.z + scaled.z, 1.0f);
    pos = sum;
    set_point_214CD0(obj, cmd->bC, &pos);
}

void func_00214F50(void *arg0) {
    struct Iter_func_00214F50 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)(temp_2));
        switch (temp_3) {                           /* irregular */
        case 0x0:
            *(f32 *)((u8 *)(arg0) + 0xC) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 1);
            break;
        case 0x1:
            *(f32 *)((u8 *)(arg0) + 0x10) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 2);
            break;
        case 0x2:
            *(f32 *)((u8 *)(arg0) + 0x14) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 4);
            break;
        case 0x82:
            *(f32 *)((u8 *)(arg0) + 0x18) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 8);
            break;
        case 0x83:
            *(f32 *)((u8 *)(arg0) + 0x1C) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 0x10);
            break;
        case 0x84:
            *(f32 *)((u8 *)(arg0) + 0x20) = *(f32 *)((u8 *)(temp_2) + 0x4);
            *(s32 *)((u8 *)(arg0) + 0x28) = ((*(s32 *)((u8 *)(arg0) + 0x28)) | 0x20);
            break;        case 0xCD:
            *(f32 *)((u8 *)(arg0) + 0x24) = *(f32 *)((u8 *)(temp_2) + 0x4);
            break;

        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

typedef struct {
    char pad_0[0xC];
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    unsigned int w28;
} Cmd_2150C0;

static inline void copy_vec4_2150C0(Vec4_214CD0 *dst, Vec4_214CD0 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

static inline void add3_2150C0(Vec4_214CD0 *dst, Vec4_214CD0 *src) {
    dst->x += src->x;
    dst->y += src->y;
    dst->z += src->z;
}

static inline void scale3_2150C0(Vec4_214CD0 *dst, float s) {
    dst->x *= s;
    dst->y *= s;
    dst->z *= s;
}

void func_002150C0(Cmd_2150C0 *cmd, int unused, Ctx_214CD0 *ctx) {
    Vec4_214CD0 p;
    Vec4_214CD0 a;
    Vec4_214CD0 d;
    Vec4_214CD0 t30;
    Vec4_214CD0 t40;
    Vec4_214CD0 t50;
    Obj_214CD0 *obj = ctx->obj_4;

    set_vec4_214CD0(&p, 0.0f, 0.0f, 0.0f, 1.0f);
    set_vec4_214CD0(&a, 0.0f, 0.0f, 0.0f, 1.0f);
    if (obj->u88.flags & 2) {
        copy_vec4_2150C0(&p, (Vec4_214CD0 *)&obj->target_30);
    }
    if (cmd->w28 & 1) {
        p.x = cmd->fC;
    }
    if (cmd->w28 & 2) {
        p.y = cmd->f10;
    }
    if (cmd->w28 & 4) {
        p.z = cmd->f14;
    }
    if (0.0f < cmd->f24) {
        a = *get_pos_214CD0(ctx->obj_4->sub_0);
        a.y = p.y;
        set_vec4_214CD0(&t30, p.x - a.x, 0.0f, p.z - a.z, 1.0f);
        d = t30;
        scale3_2150C0(&d, func_0011C030(&d.x, 2.49999976e-9f));
        set_vec4_214CD0(&t40, d.x * cmd->f24, d.y * cmd->f24, d.z * cmd->f24, 1.0f);
        set_vec4_214CD0(&t30, a.x + t40.x, a.y + t40.y, a.z + t40.z, 1.0f);
        p = t30;
        if (cmd->w28 & 8) {
            set_vec4_214CD0(&t30, 0.0f, 1.0f, 0.0f, 1.0f);
            set_vec4_214CD0(&t40, t30.y * d.z - t30.z * d.y, t30.z * d.x - t30.x * d.z, t30.x * d.y - t30.y * d.x, 1.0f);
            set_vec4_214CD0(&t50, t40.x * -cmd->f18, t40.y * -cmd->f18, t40.z * -cmd->f18, 1.0f);
            add3_2150C0(&p, &t50);
        }
        if (cmd->w28 & 0x10) {
            p.y += cmd->f1C;
        }
        if (cmd->w28 & 0x20) {
            set_vec4_214CD0(&t30, d.x * -cmd->f20, d.y * -cmd->f20, d.z * -cmd->f20, 1.0f);
            add3_2150C0(&p, &t30);
        }
    } else {
        if (cmd->w28 & 8) {
            p.x += cmd->f18;
        }
        if (cmd->w28 & 0x10) {
            p.y += cmd->f1C;
        }
        if (cmd->w28 & 0x20) {
            p.z += cmd->f20;
        }
    }
    {
        Obj_214CD0 *dst = ctx->obj_4;
        copy_vec4_2150C0((Vec4_214CD0 *)&dst->target_30, &p);
        dst->u88.flags |= 2;
        dst->u88.flags &= ~1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002154D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002156F8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00215840);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00215988);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00215D80);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00216200);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00216648);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00216788);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00216B70);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00216F58);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002175B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00217A38);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002180D0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00218278);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00218888);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002189E0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00218E50);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00218FD8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00219210);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00219380);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00219718);

typedef struct {
    Vec4_214CD0 **arr;
    char pad_4[0x3C];
    union {
        struct {
            unsigned long f0 : 3;
            unsigned long f3 : 1;
        } bits;
        struct {
            unsigned char b40;
            unsigned char n;
            unsigned char pad_42[2];
            unsigned char cur;
        } b;
    } u40;
} Path_219890;

typedef struct Obj_219890 {
    Node_214CD0 *sub_0;
    char pad_4[0x94];
    struct Obj_219890 *unk98;
    char pad_9C[0x88];
    Path_219890 *unk124;
} Obj_219890;

typedef struct {
    int unk_0;
    Obj_219890 *obj_4;
} Ctx_219890;

typedef struct {
    char pad_0[0xC];
    union {
        unsigned int w;
        struct {
            unsigned char bC;
            unsigned char bD;
            unsigned char bE;
        } b;
    } uC;
} Cmd_219890;

int func_0018C018(int);

static inline void set_index_219890(Path_219890 *p, int idx) {
    p->u40.bits.f3 = (idx == p->u40.b.n);
    p->u40.b.cur = (idx < p->u40.b.n) ? idx : idx - p->u40.b.n;
}

static inline Vec4_214CD0 *get_point_219890(Path_219890 *p, int i) {
    if (p->u40.b.n == 0) {
        return 0;
    }
    if (!(i < p->u40.b.n)) {
        return 0;
    }
    return *(Vec4_214CD0 **)((char *)p->arr + (i << 2));
}

static inline void init_pt_219890(Vec4_214CD0 *o, Vec4_214CD0 *s) {
    *o = *s;
    o->w = 1.0f;
}

void func_00219890(Cmd_219890 *cmd, int unused, Ctx_219890 *ctx) {
    Vec4_214CD0 a;
    Vec4_214CD0 v;
    Obj_219890 *obj = ctx->obj_4;
    Path_219890 *path;
    long w;
    int idx;

    if (obj->unk98 != 0) {
        path = obj->unk98->unk124;
    } else {
        path = obj->unk124;
    }
    if (cmd->uC.b.bC != 0xFF) {
        set_index_219890(path, cmd->uC.b.bC);
        return;
    }
    w = (int)cmd->uC.w;
    if (cmd->uC.w & 0x8000000) {
        if (cmd->uC.b.bD != 0xFF) {
            int hi = path->u40.b.n - 1;
            int range;
            idx = 0;
            if (!(hi < cmd->uC.b.bE)) {
                hi = cmd->uC.b.bE;
            }
            range = hi - cmd->uC.b.bD + 1;
            if (path->u40.b.n >= 2) {
                do {
                    idx = cmd->uC.b.bD + func_0018C018(range);
                } while ((cmd->uC.w & 0x2000000) && idx == path->u40.b.cur);
            }
            set_index_219890(path, idx);
            return;
        }
        if (cmd->uC.b.bE != 0xFF) {
            set_index_219890(path, func_0018C018(cmd->uC.b.bE));
            return;
        }
    }
    if (w & 0x4000000) {
        Node_214CD0 *node = obj->sub_0;
        float best;
        unsigned int i;
        int bi;
        if (cmd->uC.b.bD == 0xFF) {
            cmd->uC.b.bD = 0;
        }
        a = *get_pos_214CD0(node);
        best = 1e8f;
        bi = 0;
        for (i = cmd->uC.b.bD; i < path->u40.b.n && i < cmd->uC.b.bE; i++) {
            float d;
            init_pt_219890(&v, get_point_219890(path, i));
            d = (a.x - v.x) * (a.x - v.x) + (a.y - v.y) * (a.y - v.y) + (a.z - v.z) * (a.z - v.z);
            if (d < best) {
                best = d;
                bi = i;
            }
        }
        set_index_219890(path, bi);
    } else if (w & 0x10000000) {
        set_index_219890(path, path->u40.b.n - 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00219BE8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00219D10);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021A270);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021A5B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021A788);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021A9B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021AC78);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021AE58);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021B7B8);

struct VtblEntry_21C1F0 {
    short delta;
    short index;
    void *(*pfn)(void *);
};
struct Iter_21C1F0 {
    struct VtblEntry_21C1F0 *vtbl;
    int a;
    int b;
    int c;
};
struct Item_21C1F0 {
    unsigned short type;
};
struct Bf_21C1F0 {
    unsigned int b0 : 1;
    unsigned int m : 2;
};
struct Self_21C1F0 {
    int a, b, c;
    struct Bf_21C1F0 x;
    struct Bf_21C1F0 y;
    struct Bf_21C1F0 z;
    int flags;
};
extern void Init_21C1F0(void *, void *) __asm__("func_00207EF0");

void func_0021C1F0(struct Self_21C1F0 *self) {
    struct Iter_21C1F0 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21C1F0 *item = (struct Item_21C1F0 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0x26:
            *(unsigned int *)&self->x = (*(unsigned int *)&self->x & ~6) | 4;
            Init_21C1F0(item, &self->x);
            self->flags |= 1;
            break;
        case 0x27:
            *(unsigned int *)&self->y = (*(unsigned int *)&self->y & ~6) | 4;
            Init_21C1F0(item, &self->y);
            self->flags |= 2;
            break;
        case 0x28:
            *(unsigned int *)&self->z = (*(unsigned int *)&self->z & ~6) | 4;
            Init_21C1F0(item, &self->z);
            self->flags |= 4;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

#include "common.h"



typedef struct { short delta; short pad; int (*fn)(void *); } VE_0021C320;

void func_0021C320(char *arg0, int arg1, char *arg2) {
    char *t16 = *(char **)(arg2 + 4);
    VE_0021C320 *vt = *(VE_0021C320 **)(t16 + 0x14);
    if (vt[15].fn(t16 + vt[15].delta) != 0) {
        char *dt = *(char **)(t16 + 0x108);
        if (dt != 0) {
            int k = (*(int *)(*(char **)(arg2 + 4) + 0x98) != 0 ? func_0023C118(*(int *)(*(char **)(arg2 + 4) + 0x98)) : *(int *)(*(char **)(arg2 + 4) + 0x80));
            if ((*((int *)arg0 + 6) & 1) != 0) *(int *)(dt + 0xF0) = (int)(func_00209270((unsigned int *)(arg0 + 0xC), k) * 182.04445f);
            if ((*((int *)arg0 + 6) & 2) != 0) *(int *)(dt + 0xF4) = (int)(func_00209270((unsigned int *)(arg0 + 0x10), k) * 182.04445f);
            if ((*((int *)arg0 + 6) & 4) != 0) *(int *)(dt + 0xF8) = (int)(func_00209270((unsigned int *)(arg0 + 0x14), k) * 182.04445f);
        }
    }
}
void func_0021C440(struct Self_21C1F0 *self) {
    struct Iter_21C1F0 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21C1F0 *item = (struct Item_21C1F0 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0x26:
            *(unsigned int *)&self->x = (*(unsigned int *)&self->x & ~6) | 4;
            Init_21C1F0(item, &self->x);
            self->flags |= 1;
            break;
        case 0x27:
            *(unsigned int *)&self->y = (*(unsigned int *)&self->y & ~6) | 4;
            Init_21C1F0(item, &self->y);
            self->flags |= 2;
            break;
        case 0x28:
            *(unsigned int *)&self->z = (*(unsigned int *)&self->z & ~6) | 4;
            Init_21C1F0(item, &self->z);
            self->flags |= 4;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021C570);

void func_0021C6D0(struct Self_21C1F0 *self) {
    struct Iter_21C1F0 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21C1F0 *item = (struct Item_21C1F0 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0xDC:
            *(unsigned int *)&self->x = (*(unsigned int *)&self->x & ~6) | 4;
            Init_21C1F0(item, &self->x);
            self->flags |= 1;
            break;
        case 0xDD:
            *(unsigned int *)&self->y = (*(unsigned int *)&self->y & ~6) | 4;
            Init_21C1F0(item, &self->y);
            self->flags |= 2;
            break;
        case 0xDE:
            *(unsigned int *)&self->z = (*(unsigned int *)&self->z & ~6) | 4;
            Init_21C1F0(item, &self->z);
            self->flags |= 4;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021C800);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021C930);

struct VtblEntry_21CA58 {
    short delta;
    short index;
    void *(*pfn)(void *);
};
struct Iter_21CA58 {
    struct VtblEntry_21CA58 *vtbl;
    int a;
    int b;
    int c;
};
struct Item_21CA58 {
    unsigned short type;
    unsigned short pad;
    union {
        unsigned int id;
        float f;
    } v;
};
struct Self_21CA58 {
    int a, b, c;
    int mode;
    float f10;
};

void func_0021CA58(struct Self_21CA58 *self) {
    struct Iter_21CA58 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21CA58 *item = (struct Item_21CA58 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0xFFFF:
            switch (item->v.id) {
            case 0xAD:
                self->mode = 0;
                break;
            case 0xAF:
                self->mode = 2;
                break;
            case 0xAE:
                self->mode = 1;
                break;
            case 0xB3:
                self->mode = 3;
                break;
            }
            break;
        case 0xD5:
            self->f10 = item->v.f;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

void func_0021CB50(struct Self_21CA58 *self) {
    struct Iter_21CA58 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21CA58 *item = (struct Item_21CA58 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0xFFFF:
            switch (item->v.id) {
            case 0xAD:
                self->mode = 0;
                break;
            case 0xAF:
                self->mode = 2;
                break;
            case 0xAE:
                self->mode = 1;
                break;
            case 0xB3:
                self->mode = 3;
                break;
            }
            break;
        case 0xD5:
            self->f10 = item->v.f;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

void func_0021CC48(struct Self_21CA58 *self) {
    struct Iter_21CA58 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21CA58 *item = (struct Item_21CA58 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0xFFFF:
            switch (item->v.id) {
            case 0xAD:
                self->mode = 0;
                break;
            case 0xAF:
                self->mode = 2;
                break;
            case 0xAE:
                self->mode = 1;
                break;
            case 0xB3:
                self->mode = 3;
                break;
            }
            break;
        case 0xD6:
            self->f10 = item->v.f;
            break;
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021CD40);

void func_0021CE80(struct Self_21CA58 *self) {
    struct Iter_21CA58 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21CA58 *item = (struct Item_21CA58 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        if (item->type == 0xFFFF) {
            switch (item->v.id) {
            case 0xAD:
                self->mode = 0;
                break;
            case 0xAF:
                self->mode = 2;
                break;
            case 0xAE:
                self->mode = 1;
                break;
            case 0xB3:
                self->mode = 3;
                break;
            }
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

void func_0021CF58(struct Self_21CA58 *self) {
    struct Iter_21CA58 iter;
    func_00208008((void *)&iter);
    func_00208068((void *)&iter);
    while (!func_00208088((void *)&iter)) {
        struct Item_21CA58 *item = (struct Item_21CA58 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        if (item->type == 0xFFFF) {
            switch (item->v.id) {
            case 0xAD:
                self->mode = 0;
                break;
            case 0xAF:
                self->mode = 2;
                break;
            case 0xAE:
                self->mode = 1;
                break;
            case 0xB3:
                self->mode = 3;
                break;
            }
        }
        func_002080A0((void *)&iter);
    }
    *(void * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021D030);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021D120);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021D2B0);

typedef struct { short delta; short pad; void *(*fn)(void *); } VE_21D3F8;


s8 func_001CC360(s32);

void func_0021D3F8(u8 *arg0) {
    struct Iter_21D3F8 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)(temp_2));
        switch (temp_3) {
        case 0x122:
            {
                s32 v = *(s32 *)((char *)temp_2 + 4);
                __asm__ volatile ("");
                *(u8 *)(arg0 + 0xC) = v;
            }
            break;
        case 0x126:
            *(u8 *)(arg0 + 0xE) = *(volatile s32 *)((char *)temp_2 + 4);
            break;
        case 0x127:
            *(u8 *)(arg0 + 0xF) = *(volatile s32 *)((char *)temp_2 + 4);
            break;
        case 0xCD:
            func_00207EF0(temp_2, arg0 + 0x10);
            break;
        case 0x29:
            func_00207EF0(temp_2, arg0 + 0x14);
            break;
        case 0x2A:
            func_00207EF0(temp_2, arg0 + 0x18);
            break;
        case 0x2B:
            func_00207EF0(temp_2, arg0 + 0x1C);
            break;
        case 0xFFFF:
            *(u8 *)(arg0 + 0xD) = func_001CC360(*(s32 *)((char *)temp_2 + 4));
            break;
        }
        func_002080A0(&sp);
    }
    (&sp)->vt = (void *)D_002EFF00;
}



#include "common.h"

int func_001CB7C8(void *, void *);
void *func_001CB888(void *, int, int, int, float);

void func_0021D568(char *arg0, char *arg1) {
    float t[4] __attribute__((aligned(16)));
    char *temp_2;
    char *q;
    char *var_14;
    int *temp_6;
    char *temp_8;
    char *temp_10;
    unsigned int d;
    unsigned int e;
    unsigned int g;
    float temp_f20;
    float temp_f21;
    float temp_f0;

    temp_2 = func_00192118(*(int *)arg1 + 0xD4, 10);
    if (temp_2 != 0) {
        q = *(char **)(arg1 + 0x98);
        if (q != 0) {
            var_14 = func_0023C118(q);
        } else {
            var_14 = *(char **)(arg1 + 0x80);
        }
        d = *(unsigned char *)(arg0 + 0xD);
        temp_6 = *(int **)(*(char **)(temp_2 + (*(unsigned char *)(arg0 + 0xC) << 2) + 0x1C) + 8);
        temp_8 = func_00181560(0x20);
        e = *(unsigned char *)(arg0 + 0xE);
        g = *(unsigned char *)(arg0 + 0xF);
        temp_10 = func_001CB888(temp_8, d, e, g, func_00209270(arg0 + 0x10, var_14));
        temp_f21 = func_00209270(arg0 + 0x14, var_14);
        temp_f20 = func_00209270(arg0 + 0x18, var_14);
        temp_f0 = func_00209270(arg0 + 0x1C, var_14);
        t[0] = temp_f21;
        t[1] = temp_f20;
        t[2] = temp_f0;
        t[3] = 1.0f;
        *(s128 *)temp_10 = *(s128 *)t;
        func_001CB7C8(temp_6, temp_10);
    }
}
#include "common.h"






/* extern */

/* extern */

/* extern */

/* extern */

void func_0021D6B0(void *arg0) {
    struct Iter_func_0021D6B0 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    s32 v;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)(temp_2));
        switch (temp_3) {                          /* irregular */
        case 0x122:
            v = *(s32 *)((u8 *)(temp_2) + 0x4);
            *(s8 *)((u8 *)(arg0) + 0xC) = v;
            break;
        case 0xE6:
            func_00207EF0(temp_2, arg0 + 0x10);
            break;
        case 0xE8:
            func_00207EF0(temp_2, arg0 + 0x14);
            break;
        case 0xCD:
            func_00207EF0(temp_2, arg0 + 0x10);
            v = *(s32 *)((u8 *)(arg0) + 0x10);
            *(s32 *)((u8 *)(arg0) + 0x14) = v;
            break;
        case 0x29:
            func_00207EF0(temp_2, arg0 + 0x18);
            break;
        case 0x2A:
            func_00207EF0(temp_2, arg0 + 0x1C);
            break;
        case 0x2B:
            func_00207EF0(temp_2, arg0 + 0x20);
            break;
        case 0xFFFF:
            *(s8 *)((u8 *)(arg0) + 0xD) = func_001CC360(*(s32 *)((u8 *)(temp_2) + 0x4));
            break;
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021D830);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021D968);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021DD58);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021E260);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021E310);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021E480);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021E670);

struct ReaderVt_func_0021E838 { int pad[8]; short off; short pad2; char *(*fn)(void *); };

struct Reader_func_0021E838 { struct ReaderVt_func_0021E838 *vt; int pad[3]; };

void func_0021E838(void *arg0) {
    struct Reader_func_0021E838 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        unsigned short t = *(unsigned short *)c;
        if (t != 0x14) {
            if (t == 0xFFFF && *(unsigned char *)(c + 2) == 4 && *(int *)(c + 4) == 0x126) {
                (*(int *)((char *)(arg0) + (0x10))) = (int) (((*(int *)((char *)(arg0) + (0x10))) & ~7) | 2);
            }
        } else {
            *(float *)((char *)(arg0) + (0xC)) = *(float *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_0021E838 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021E900);

void func_0021EAD8(void *arg0) {
    struct Iter_func_0021EAD8 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)((char *)(temp_2) + (0)));
        if (temp_3 != 0x9A) {
            if ((temp_3 == 0xFFFF) && ((*(u8 *)((char *)(temp_2) + (2))) == 4) && ((*(s32 *)((char *)(temp_2) + (4))) == 0x111)) {
                (*(s32 *)((char *)(arg0) + (0x10))) = (s32) ((*(s32 *)((char *)(arg0) + (0x10))) & ~1);
            }
        } else {
            (*(s32 *)((char *)(arg0) + (0xC))) = (s32) ((*(s32 *)((char *)(arg0) + (0xC))) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0xC);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021EBB0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021ECA8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021F0A0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021FBB8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021FC80);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021FD48);

extern int D_0030A5A0;
extern int D_0030A5A8;
extern int D_0030A5B0;
void func_0021FE90(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A5A0 = 0;
        D_0030A5A8 = 0;
        D_0030A5B0 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021FEB8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_0021FEC0);

typedef struct {
    int x0, x4, x8, xC, x10, x14;
    unsigned int lo : 8;
    unsigned int b8 : 1;
    unsigned int b9 : 1;
    unsigned int pad : 6;
    unsigned int hi : 16;
    void *vt;
} T_21FF00;
extern char D_002FF5D0[];
T_21FF00 *func_0021FF00(T_21FF00 *self) {
    self->b8 = 0;
    self->b9 = 0;
    self->vt = D_002FF5D0;
    self->hi = 0xFFFF;
    self->x0 = 0;
    self->x10 = 0;
    self->x4 = 0;
    self->x8 = 0;
    self->x14 = 0;
    self->lo = 0;
    return self;
}

extern char D_002FF5D0[];

void func_0021FF50(void *self, int flags) {
    *(void **)((char *)self + 0x1C) = D_002FF5D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

typedef struct {
    int x0, x4, x8, xC, x10, x14;
    unsigned int lo : 8;
    unsigned int b8 : 1;
    unsigned int b9 : 1;
    unsigned int pad : 6;
    unsigned int hi : 16;
    void *vt;
} T_21FF80;
void func_0021FF80(T_21FF80 *self, int *a1, int *a2) {
    self->x0 = (int)a1;
    self->x4 = a1 ? a1[1] : 0;
    self->x8 = 0;
    self->x14 = a2[1];
    self->b8 = 0;
    self->b9 = 0;
    self->x10 = 0;
    self->lo = 0;
    self->xC = 0;
}

typedef struct {
    unsigned int a : 4;
    unsigned int b : 4;
    unsigned int c : 4;
    unsigned int d : 4;
    unsigned int e : 16;
} Bf_21FFD0;
void func_0021FFD0(Bf_21FFD0 *p) {
    *(unsigned short *)((char *)p + 2) = 0xFFFF;
    p->a = 0xF;
    p->c = 2;
    p->b = 3;
    p->d = 5;
}

void func_00220010(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00207C10();
void func_00220038(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220058(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00220068(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00220088(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00220098(void) {
    return 12;
}

void func_00207C10();
void func_002200A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_002200C0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_002200D0(void) {
    return 12;
}

void func_00207C10();
void func_002200D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002200F8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00220108(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220128(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00220138(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220180);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220188);

void func_00209188();
void func_00207C10();
void func_00220190(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002201D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002201E0);

void func_00207C10();
void func_002201E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00220208(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00220218(void) {
    return 12;
}

void func_00207C10();
void func_00220220(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00220240(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00220250(void) {
    return 12;
}

void func_00207C10();
void func_00220258(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220278(void) {
    return 16;
}

void func_00207C10();
void func_00220280(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002202A0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_002202B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002202D0(void) {
    return 20;
}

void func_00207C10();
void func_002202D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002202F8(void) {
    return 12;
}

void func_00207C10();
void func_00220300(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220320(void) {
    return 12;
}

void func_00207C10();
void func_00220328(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220348(void) {
    return 16;
}

void func_00207C10();
void func_00220350(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220370(void) {
    return 16;
}

void func_00207C10();
void func_00220378(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220398(void) {
    return 12;
}

void func_00207C10();
void func_002203A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002203C0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002203C8);

void func_00207C10();
void func_002203D0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002203F0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002203F8);

void func_00207C10();
void func_00220400(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220420(void) {
    return 20;
}

void func_00207C10();
void func_00220428(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220448);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220450);

void func_00207C10();
void func_00220458(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220478(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00220488(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002204A8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_002204B8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002204D8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_002204E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00220508(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00220518(void) {
    return 12;
}

void func_00207C10();
void func_00220520(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00220540(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00220550(void) {
    return 12;
}

void func_00207C10();
void func_00220558(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00220578(void) {
    return 24;
}

void func_00207C10();
void func_00220580(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002205A0(void) {
    return 16;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002205A8);

s32 func_00207EF0(u16 *, s32);

void func_00220670(void *arg0) {
    struct Iter_func_00220670 { void *vt; char pad[0xC]; } sp;
    u16 *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (*temp_2 == 0xCF) {
            (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0xC);
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

extern unsigned char Get_220710(void *, int) __asm__("func_002092D8");
extern int Find_220710(void *) __asm__("func_0023C118");
void func_00220710(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    int v;
    if (*(int *)(p + 0x98) != 0) {
        v = Find_220710(*(void **)(p + 0x98));
    } else {
        v = *(int *)(p + 0x80);
    }
    *(unsigned char *)(*(char **)(a2 + 4) + 0x8C) = Get_220710(self + 0xC, v);
}

void func_00220770(void *arg0) {
    struct Iter_func_00220770 { void *vt; char pad[0xC]; } sp;
    u16 *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (*temp_2 == 0xCF) {
            (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0xC);
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

extern struct { unsigned char c; char pad[15]; } Flag_220810 __asm__("D_00309D49") __attribute__((section(".sbss")));
extern unsigned char Get_220810(void *, int) __asm__("func_002092D8");
extern int Find_220810(void *) __asm__("func_0023C118");
void func_00220810(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    int v;
    if (*(int *)(p + 0x98) != 0) {
        v = Find_220810(*(void **)(p + 0x98));
    } else {
        v = *(int *)(p + 0x80);
    }
    Flag_220810.c = Get_220810(self + 0xC, v);
}

void func_00220868(int a, char *b, char *c) {
    *(int *)(c + 0x5c) = *(int *)(b + 4);
}

void func_00220878(int a, int b, char *c) {
    *(int *)(c + 0x5c) = 0;
}

void func_00220880(void *arg0) {
    struct Iter_func_00220880 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x5E) {
            (*(s8 *)((char *)(arg0) + (0xC))) = (s8) ((*(s32 *)((char *)(temp_2) + (4))) == 0);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

typedef struct { char pad[0x28]; unsigned int v : 7; } Dst_220918;
void func_00220918(unsigned char *self, int a1, char *a2) {
    Dst_220918 *p = *(Dst_220918 **)(a2 + 0x14);
    if (self[0xC] < 0x65) {
        p->v = self[0xC];
    } else {
        p->v = *(unsigned char *)(*(char **)p + 0xA);
    }
}

void func_00220968(void *arg0, int arg1, void *arg2) {
    void *temp_7;
    temp_7 = (*(void **)((char *)(arg2) + (0x14)));
    (*(int *)((char *)(temp_7) + (0x28))) = (int) (((*(int *)((char *)(temp_7) + (0x28))) & ~0x80) | (((*(unsigned char *)((char *)(arg0) + (0xC))) & 1) << 7));
}

typedef struct { short delta; short pad; void (*fn)(void *, void *); } VE_220990;
extern void Done_220990(void *) __asm__("func_00262C70");
void func_00220990(int a0, int a1, char *a2, char *a3) {
    char *p = *(char **)(a2 + 4);
    void *q = *(void **)(p + 0x84);
    VE_220990 *vt;
    *(int *)(a3 + 0x18) |= 0x100;
    vt = *(VE_220990 **)(p + 0x14);
    vt[42].fn(p + vt[42].delta, a2);
    Done_220990(q);
}

typedef struct {
    int x0;
    int x4;
    void *vt;
    unsigned int a : 8;
    unsigned int b : 8;
    unsigned int c : 4;
    unsigned int d : 1;
} T_2209E0;
extern char D_002FF1D8[];
T_2209E0 *func_002209E0(T_2209E0 *self) {
    self->c = 0;
    self->a = 0xFF;
    self->b = 0xFF;
    self->x0 = 0xFFFFFF;
    self->vt = D_002FF1D8;
    self->d = 0;
    self->x4 = 0;
    return self;
}

#include "common.h"

void func_00220A38(char *a0, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *s = *(char **)p;
    if ((unsigned int)((*(int *)(a0 + 0xC) & 7)) < 3) {
        char *vt = *(char **)(p + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x5C))(p + *(short *)(vt + 0x58));
        {
            char *svt = *(char **)(s + 0xA4);
            ((int (*)(char *))(*(void **)(svt + 0x1C)))(s + *(short *)(svt + 0x18));
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220A98);

int func_0011C098();
void func_00220B18(int arg0, int arg1, void *arg2) {
    void *temp_2;
    temp_2 = (*(int *)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x84))) + 0x20;
    (*(int *)((char *)(temp_2) + (0x10))) = 0;
    (*(signed char *)((char *)(temp_2) + (0x14))) = 0;
    func_0011C098(temp_2, &D_003234D0);
}

void func_00220B50(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00220B80(void *arg0) {
    struct Iter_func_00220B80 { void *vt; char pad[0xC]; } sp;
    u16 *temp_2;
    u16 temp_3;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = *temp_2;
        switch (temp_3) {                          /* irregular */
        case 0xEC:
            *(u8 *)((u8 *)(arg0) + 0xE) = func_00207D98(temp_2, *(u8 *)((u8 *)(arg0) + 0xE));
            break;
        case 0xC7:
            *(u8 *)((u8 *)(arg0) + 0xC) = func_00207D98(temp_2, *(u8 *)((u8 *)(arg0) + 0xC));
            break;
        case 0xC8:
            *(u8 *)((u8 *)(arg0) + 0xD) = func_00207D98(temp_2, *(u8 *)((u8 *)(arg0) + 0xD));
            break;
        }
        func_002080A0(&sp);

    }
    (&sp)->vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00220C58);

void func_00220D48(void *arg0) {
    struct Iter_func_00220D48 { void *vt; char pad[0xC]; } sp;
    f32 temp_f0;
    u16 temp_a0;
    void *temp_2;

    func_00208008(&sp);
    func_00208068((int *)&sp);
    while (func_00208088((char *)&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_a0 = *(u16 *)temp_2;
        if (temp_a0 != 0x59) {
            if (temp_a0 == 0x11A) {
                *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)temp_2 + 4);
            }
        } else {
            temp_f0 = *(f32 *)((u8 *)temp_2 + 4);
            *(f32 *)((u8 *)arg0 + 0x10) = temp_f0;
            if (*(f32 *)((u8 *)arg0 + 0x10) > 1.0f) {
                *(f32 *)((u8 *)arg0 + 0x10) = -1.0f;
            }
            if (*(f32 *)((u8 *)arg0 + 0x10) < 0.01f) {
                *(f32 *)((u8 *)arg0 + 0x10) = 0.01f;
            }
        }
        func_002080A0((int *)&sp);
    }
    (&sp)->vt = (void *)D_002EFF00;
}

extern struct { int v; int pad[3]; } Mgr_220E38 __asm__("D_0030973C") __attribute__((section(".sbss")));
extern int Find_220E38(void *) __asm__("func_0023C0E0");
extern void Do_220E38(int, int, void *, int) __asm__("func_0029DDA0");
void func_00220E38(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    void *o = *(void **)p;
    int v;
    if (*(int *)(p + 0x98) != 0) {
        v = Find_220E38(*(void **)(p + 0x98));
    } else {
        v = *(int *)(p + 0x78);
    }
    Do_220E38(Mgr_220E38.v, v, o, *(int *)(self + 0xC));
}

extern int D_00309738;
int func_0029A1B8();
int func_00220EA0(void) {
    return func_0029A1B8((&D_00309738)[1]);
}

int func_0029E1E0();
int func_00220EC8(void) {
    return func_0029E1E0((&D_00309738)[1]);
}

int func_00207D98();

struct ReaderVt_func_00220EF0 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00220EF0 {
    struct ReaderVt_func_00220EF0 *vt;
    int pad[3];
};

void func_00220EF0(char *arg0) {
    struct Reader_func_00220EF0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        *(char *)(arg0 + 0xC) = func_00207D98(c, *(unsigned char *)(arg0 + 0xC));
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00220EF0 *)D_002EFF00;
}

void *func_00192118(int, int);
void func_00220F78(void *arg0, int arg1, void *arg2) {
    int temp_2;
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    if ((*(unsigned char *)((char *)(arg0) + (0xC))) != 0xFF) {
        temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
        temp_2 = (*(int (**)(void *, unsigned char))((char *)(temp_3) + (0x124)))(temp_16 + (*(short *)((char *)(temp_3) + (0x120))), (*(unsigned char *)((char *)(arg0) + (0xC))));
        if (temp_2 != 0) {
            (*(void **)((char *)(func_00192118(temp_2 + 0xD4, 1)) + (0x98))) = temp_16;
        }
    }
}

typedef struct { short delta; short pad; void *(*fn)(void *, int); } VE_220FD0;
extern char *Get_220FD0(void *, int) __asm__("func_00192118");
void func_00220FD0(unsigned char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *r;
    if (self[0xC] != 0xFF) {
        VE_220FD0 *vt = *(VE_220FD0 **)(p + 0x14);
        r = vt[36].fn(p + vt[36].delta, self[0xC]);
        r = Get_220FD0(r + 0xD4, 1);
    } else {
        r = p;
        if (!(*(int *)(self + 0xC) & 0x100)) {
            r = 0;
        }
    }
    if (r != 0) {
        *(int *)(r + 0x98) = 0;
    }
}


void func_00221038(void *arg0) {
    struct Iter_func_00221038 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)(temp_2));
        switch (temp_3) {                           /* irregular */
        case 0xE6:
            *(f32 *)((u8 *)(arg0) + 0xC) = *(f32 *)((u8 *)(temp_2) + 0x4);
            break;
        case 0xE7:
            *(f32 *)((u8 *)(arg0) + 0x10) = *(f32 *)((u8 *)(temp_2) + 0x4);
            break;        case 0xE8:
            *(f32 *)((u8 *)(arg0) + 0x14) = *(f32 *)((u8 *)(temp_2) + 0x4);
            break;

        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221108);

void func_00221188(int a, int b, char *c) { *(int *)c |= 0x200; c[0x29] = c[0x28]; }

void func_002211A0(int a, int b, int *c) { c[0] &= ~0x200; *(unsigned char *)((char *)c + 0x29) = 0xFF; }


struct ReaderVt_func_002211C0 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_002211C0 {
    struct ReaderVt_func_002211C0 *vt;
    int pad[3];
};

void func_002211C0(char *arg0) {
    struct Reader_func_002211C0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x137) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_002211C0 *)D_002EFF00;
}

int func_0027B4F0(int *, float);
extern int D_003BD7B0[16];
void func_00221250(void *arg0) {
    func_0027B4F0(&D_003BD7B0[0], (*(float *)((char *)(arg0) + (0xC))));
}

void func_00209188();
void func_00207C10();
void func_00221278(char *self, int a) {
    func_00209188(self + 0x18, 2);
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002212D8(void) {
    return 36;
}

void func_00209188();
void func_00207C10();
void func_002212E0(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00221328(void) {
    return 20;
}

void func_00207C10();
void func_00221330(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221350(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221360);

#include "common.h"


extern char D_002FEE58[];


void *memset(void *, int, unsigned int);


void *func_00221368(void *arg0) {
    (*(unsigned int *)((char *)(arg0) + (0))) = 0xFFFFFF;
    (*(int *)((char *)(arg0) + (4))) = 0;
    (*(int **)((char *)(arg0) + (8))) = &D_002FEE58;
    func_00209148((int *)((char *)arg0 + 0x10), 0.0f);
    func_00209148((int *)((char *)arg0 + 0x14), 0.0f);
    func_00209148((int *)((char *)arg0 + 0x18), 0.0f);
    memset((char *)arg0 + 0xC, 0, 4);
    (*(float *)((char *)(arg0) + (0x1C))) = 0.0f;
    *(unsigned char *)((char *)arg0 + 0x20) = 0xFF;
    *(unsigned char *)((char *)arg0 + 0x21) = 0xFF;
    *(unsigned char *)((char *)arg0 + 0x22) = 0xFF;
    *(unsigned char *)((char *)arg0 + 0x23) = 0xFF;
    *(int *)((char *)arg0 + 0xC) |= 0xFF0;
    return arg0;
}
void func_00221410(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

#include "common.h"

int memset(void *, int, int);


extern char D_002FEE18[];

int memset();

char *func_00221440(char *a0) {
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 0) = 0xFFFFFF;
    *(void **)(a0 + 8) = D_002FEE18;
    func_00209148((int *)(a0 + 0x10), 0.0f);
    memset(a0 + 0xC, 0, 4);
    *(unsigned char *)(a0 + 0xC) = 0xFF;
    return a0;
}
#include "common.h"



void func_002214A8(char *arg0) {
    struct Iter_func_002214A8 { void *vt; char pad[0xC]; } sp;
    char *temp_2;

    func_00208008(&sp);
    func_00208068((int *)&sp);
    while (func_00208088((char *)&sp) == 0) {
        temp_2 = (*(char *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (*(u16 *)temp_2) {
        case 0xC:
            func_00207EF0((u16 *)temp_2, (s32)(arg0 + 0x10));
            break;
        case 0x4F:
            { int t = *(int *)(temp_2 + 4); arg0[0xC] = t; }
            break;
        }
        func_002080A0((int *)&sp);
    }
    sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221558);

void func_002215F0(char *arg0, void *arg1, char **arg2)
{
  char *t2 = func_00192118((*((s32 *) (*((char **) (arg2 + 1))))) + 0xD4, 3);
  if (t2 != 0)
  {
    switch ((*((u32 *) (arg0 + 0xC))) & 0xF)
    {
      case 1:
        *((s32 *) (t2 + 0x18)) |= 0x01000000;
        break;
      case 2:
        *((s32 *) (t2 + 0x18)) |= 0x02000000;
        break;
      case 0:
      default:
        *((s32 *) (t2 + 0x18)) &= ~0x02000000;
        break;
    }
  }
}

void func_00209188();
void func_00207C10();
void func_00221688(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002216D0(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00209188();
void func_00207C10();
void func_002216E0(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00221728(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 24;
}

void func_00209188();
void func_00207C10();
void func_00221738(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00221780(void) {
    return 20;
}

void func_00209188();
void func_00207C10();
void func_00221788(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002217D0(void) {
    return 24;
}

void func_00207C10();
void func_002217D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002217F8(void) {
    return 96;
}

void func_00207C10();
void func_00221800(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221820(void) {
    return 32;
}

void func_00207C10();
void func_00221828(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221848(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00209188();
void func_00207C10();
void func_00221858(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002218A0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002218A8);

void func_00207C10();
void func_002218B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002218D0(void) {
    return 16;
}

void func_00207C10();
void func_002218D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002218F8(void) {
    return 16;
}

void func_00207C10();
void func_00221900(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221920(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00221930(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221950(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00221960(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221980(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00221990(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002219B0(void) {
    return 12;
}

void func_00207C10();
void func_002219B8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002219D8(void) {
    return 12;
}

void func_00207C10();
void func_002219E0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221A00(void) {
    return 12;
}

void func_00207C10();
void func_00221A08(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221A28(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00221A38(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221A58(void) {
    return 20;
}

void func_00207C10();
void func_00221A60(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221A80(void) {
    return 12;
}

void func_00207C10();
void func_00221A88(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221AA8(void) {
    return 12;
}

void func_00207C10();
void func_00221AB0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221AD0(void) {
    return 44;
}

void func_00207C10();
void func_00221AD8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00221AF8(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207DE8();

struct ReaderVt_func_00221B08 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00221B08 {
    struct ReaderVt_func_00221B08 *vt;
    int pad[3];
};

void func_00221B08(char *arg0) {
    struct Reader_func_00221B08 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        func_00207DE8(c, arg0 + 0x10);
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00221B08 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221B88);

void func_00221C48(void *arg0) {
    struct Iter_func_00221C48 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0) {
            (*(f32 *)((char *)(arg0) + (0xC))) = (f32) (*(f32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_00221CD8(void *arg0) {
    struct Iter_func_00221CD8 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x12) {
            (*(s8 *)((char *)(arg0) + (0xC))) = (s8) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221D68);

void func_00221E30(int arg0, int arg1, void *arg2) {
    int temp_5;
    void *temp_4;
    temp_5 = (*(int *)((char *)(arg2) + (0x20)));
    if (temp_5 != 0) {
        temp_4 = (*(void **)((char *)(arg2) + (4)));
        (*(int *)((char *)(temp_4) + (0x30))) = temp_5;
        (*(int *)((char *)(temp_4) + (0x88))) = (int) (((*(int *)((char *)(temp_4) + (0x88))) | 1) & 0xFFFFFFFD);
    }
}

void func_00221E68(int arg0, int arg1, void *arg2) {
    int *temp_2;
    int temp_2_2;
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg2) + (4)));
    temp_2 = (*(int **)((char *)(temp_4) + (0x98)));
    if (temp_2 != 0) {
        temp_2_2 = *temp_2;
        (*(int *)((char *)(temp_4) + (0x30))) = temp_2_2;
        if (temp_2_2 != 0) {
            (*(int *)((char *)(temp_4) + (0x88))) = (int) ((*(int *)((char *)(temp_4) + (0x88))) | 1);
        }
        (*(int *)((char *)(temp_4) + (0x88))) = (int) ((*(int *)((char *)(temp_4) + (0x88))) & 0xFFFFFFFD);
    }
}

void func_00221EB0(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    int *q = *(int **)(p + 0x98);
    if (q) {
        *(int *)(p + 0x118) = *q;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00221ED0);

void func_0023E010();

void func_00221EF8(void *a0, void *a1, char *a2) {
    func_0023E010(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

void func_00221F18(char *arg0) {
    struct Iter_func_00221F18 { void *vt; char pad[0xC]; } sp;
    char *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(char *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (*(u16 *)temp_2) {
        case 0xCD:
            *(f32 *)(arg0 + 0xC) = *(f32 *)(temp_2 + 4);
            break;
        case 0x132:
            *(f32 *)(arg0 + 0x10) = *(f32 *)(temp_2 + 4);
            break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

void func_00209188();
void func_00207C10();
void func_00221FC0(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00222008(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00222010(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00222058(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00222060(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002220A8(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_002220B0(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002220F8(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00222100(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00222148(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00222150(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00222198(void) {
    return 16;
}

void func_00207C10();
void func_002221A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002221C0(void) {
    return 12;
}

void func_00207C10();
void func_002221C8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002221E8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002221F0);

void func_00207C10();
void func_002221F8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00222218);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00222220);

void func_00207C10();
void func_00222228(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222248(void) {
    return 32;
}

void func_00207C10();
void func_00222250(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222270(void) {
    return 48;
}

void func_00207C10();
void func_00222278(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222298(void) {
    return 28;
}

void func_00207C10();
void func_002222A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002222C0(void) {
    return 24;
}

void func_00207C10();
void func_002222C8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002222E8(int *p) {
    p[7] = 0;
    __asm__ volatile ("nop");
    return 32;
}

void func_00207C80();

void func_002222F8(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_00222320(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_00222348(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_00222370(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_00222398(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_002223C0(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

typedef struct { float x, y, z, w; } Vec_2223E8;
extern struct { float x; int pad[3]; } Scale_2223E8 __asm__("D_00309D04") __attribute__((section(".sbss")));
extern float Get_2223E8(void *, int) __asm__("func_00209270");
extern int Find_2223E8(void *) __asm__("func_0023C118");
extern int Test_2223E8(int, Vec_2223E8 *) __asm__("func_0019A430");
extern void Act_2223E8(void *) __asm__("func_00197048");

void func_002223E8(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *obj = *(char **)p;
    int v;
    float f;
    Vec_2223E8 vec;
    if (*(int *)(p + 0x98) != 0) {
        v = Find_2223E8(*(void **)(p + 0x98));
    } else {
        v = *(int *)(p + 0x80);
    }
    f = Get_2223E8(self + 0xC, v);
    vec.x = 0;
    vec.y = 0;
    vec.z = f * Scale_2223E8.x;
    vec.w = 1.0f;
    if (Test_2223E8(*(int *)(obj + 8), &vec)) {
        Act_2223E8(obj);
    }
}

void *func_00192118(int, int);
void func_00194E10();
static inline unsigned long get_b_222480(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 4);
    return x >> 7;
}
void func_00222480(int a0, int a1, void *a2) {
    int p = **(int **)((char *)a2 + 4);
    if (get_b_222480((void *)p)) {
        void *r = func_00192118(p + 0xD4, 6);
        if (r != 0) {
            void *q = *(void **)((char *)r + 0x70);
            if (q != 0) {
                func_00194E10(q);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002224D0);

void func_00222570(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *obj = *(char **)p;
    int v;
    float f;
    Vec_2223E8 vec;
    if (*(int *)(p + 0x98) != 0) {
        v = Find_2223E8(*(void **)(p + 0x98));
    } else {
        v = *(int *)(p + 0x80);
    }
    f = Get_2223E8(self + 0xC, v);
    vec.x = f * Scale_2223E8.x;
    vec.y = 0;
    vec.z = 0;
    vec.w = 1.0f;
    if (Test_2223E8(*(int *)(obj + 8), &vec)) {
        Act_2223E8(obj);
    }
}

int func_0022DC80(int, float);
int func_0022DE08(int, float);
int func_0022DFA0(int, float);
void func_00222608(void *arg0, int arg1, void *arg2) {
    int temp_17;
    temp_17 = *(*(int **)((char *)(arg2) + (4)));
    if ((*(int *)((char *)(arg0) + (0xC))) & 1) {
        func_0022DC80(temp_17, (*(float *)((char *)(arg0) + (0x10))));
    }
    if ((*(int *)((char *)(arg0) + (0xC))) & 2) {
        func_0022DE08(temp_17, (*(float *)((char *)(arg0) + (0x14))));
    }
    if ((*(int *)((char *)(arg0) + (0xC))) & 4) {
        func_0022DFA0(temp_17, (*(float *)((char *)(arg0) + (0x18))));
    }
}

void func_0023DF48();

void func_00222688(void *a0, void *a1, char *a2) {
    func_0023DF48(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

void func_00207C10();
void func_002226A8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002226C8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_002226D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002226F8(void) {
    return 12;
}

void func_00207C10();
void func_00222700(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222720(void) {
    return 32;
}

void func_00207C10();
void func_00222728(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222748(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00222758(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002227A0(void) {
    return 24;
}

void func_00207C10();
void func_002227A8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002227C8(void) {
    return 24;
}

void func_002227D0(void *arg0) {
    struct Iter_func_002227D0 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (((*(u16 *)((char *)(temp_2) + (0))) == 0xFFFF) && ((*(s32 *)((char *)(temp_2) + (4))) == 0x85)) {
            (*(s32 *)((char *)(arg0) + (0xC))) = (s32) ((*(s32 *)((char *)(arg0) + (0xC))) | 1);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

#include "common.h"


int func_00260E68();

struct S_222870 {
    unsigned int n : 5;
};

void func_00222870(char *a0, int a1, char *a2) {
    char *obj = *(char **)(a2 + 4);
    char *res = (char *)func_00192118(*(int *)obj + 0xD4, 6);
    if (res != 0) {
        unsigned int i;
        unsigned int n = ((struct S_222870 *)(res + 0x18))->n;
        int key;
        if (*(unsigned int *)(a0 + 0xC) & 1) {
            key = *(int *)(a2 + 0x20);
        } else {
            key = *(int *)obj;
        }
        for (i = 0; i < n; i++) {
            char *r = (char *)func_00192118(((int *)(res + 0x20))[i] + 0xD4, 1);
            if (r != 0) {
                func_00260E68(*(int *)(r + 0x84), 1, key, 0, 0);
            }
        }
    }
}
struct BF_00222938 {
    u32 a : 5;
    u32 pad : 2;
    u32 b : 5;
};
void func_00222938(void *arg0, void *arg1, char **arg2) {
    char *t2 = (char *)func_00192118(*(s32 *)(*(char **)(arg2 + 1)) + 0xD4, 6);
    if (t2 != 0) {
        struct BF_00222938 *bf = (struct BF_00222938 *)(t2 + 0x18);
        bf->b = (bf->b == bf->a - 1) ? 0 : (bf->b + 1);
    }
}

void func_002229A0(char *arg0) {
    struct Iter_func_002229A0 { void *vt; char pad[0xC]; } sp;
    char *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(char *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (*(u16 *)temp_2) {
        case 0xFFFF:
            *(s8 *)(arg0 + *(u8 *)(arg0 + 0x1C) + 0xC) = *(volatile s32 *)(temp_2 + 4);
            (*(u8 *)(arg0 + 0x1C))++;
            break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00222A48);


struct ReaderVt_func_00222B30 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00222B30 { struct ReaderVt_func_00222B30 *vt; int pad[3]; };
void func_00222B30(char *arg0) {
    struct Reader_func_00222B30 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xCF) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00222B30 *)D_002EFF00;
}

void func_00222BC0(void *arg0, int arg1, void *arg2) {
    int temp_4;
    unsigned int temp_3;
    void *temp_2;
    temp_2 = func_00192118(*(*(int **)((char *)(arg2) + (4))) + 0xD4, 6);
    if (temp_2 != 0) {
        temp_4 = (*(int *)((char *)(temp_2) + (0x18)));
        temp_3 = (*(int *)((char *)(arg0) + (0xC))) - 1;
        if (temp_3 < (unsigned int) (temp_4 & 0x1F)) {
            (*(int *)((char *)(temp_2) + (0x18))) = (int) ((temp_4 & ~0xF80) | ((temp_3 & 0x1F) << 7));
        }
    }
}

void func_00207C10();
void func_00222C30(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222C50(void) {
    return 16;
}

void func_00207C10();
void func_00222C58(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222C78(void) {
    return 12;
}

void func_00222C80(char *arg0) {
    struct Iter_func_00222C80 { void *vt; char pad[0xC]; } sp;
    u16 *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (*temp_2 == 0x61) {
            *(s8 *)(arg0 + 0xC) = func_00207D60(temp_2);
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

extern int D_00309D04;
void *func_00268608();
void func_00268A20();
static inline unsigned long get_b1_222D18(void *p) {
    unsigned long x = *(int *)p;
    return (x >> 6) & 1;
}
static inline unsigned long get_b2_222D18(void *p) {
    unsigned long x = *(unsigned char *)p;
    return x >> 7;
}
void func_00222D18(void *a0, int a1, void *a2) {
    void *t = *(void **)((char *)*(void **)((char *)a2 + 4) + 0x84);
    void *s = *(void **)((char *)t + 0xC);
    if (get_b1_222D18(s)) {
        unsigned short u = *(unsigned short *)((char *)t + 0x16);
        void *r = func_00268608((&D_00309D04)[1], *(unsigned short *)((char *)t + 0x14));
        void *q = get_b2_222D18(s) ? *(void **)((char *)r + 0x1C) : *(void **)((char *)r + 0x20);
        if (q != 0) {
            func_00268A20(q, u, *(unsigned char *)((char *)a0 + 0xC));
        }
    }
}

extern int D_00309D08;
void *func_00268608();
void func_00268AD8();
static inline unsigned long get_b1_222DA8(void *p) {
    unsigned long x = *(int *)p;
    return (x >> 6) & 1;
}
static inline unsigned long get_b2_222DA8(void *p) {
    unsigned long x = *(unsigned char *)p;
    return x >> 7;
}
void func_00222DA8(void *a0, int a1, void *a2) {
    void *t = *(void **)((char *)*(void **)((char *)a2 + 4) + 0x84);
    void *s = *(void **)((char *)t + 0xC);
    if (get_b1_222DA8(s)) {
        unsigned short u = *(unsigned short *)((char *)t + 0x16);
        void *r = func_00268608(D_00309D08, *(unsigned short *)((char *)t + 0x14));
        void *q = get_b2_222DA8(s) ? *(void **)((char *)r + 0x1C) : *(void **)((char *)r + 0x20);
        if (q != 0) {
            func_00268AD8(q, u);
        }
    }
}

void func_00207C10();
void func_00222E20(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222E40(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00222E50(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222E70(void) {
    return 12;
}

void func_00207C10();
void func_00222E78(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222E98(void) {
    return 12;
}

void func_00207C10();
void func_00222EA0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222EC0(void) {
    return 12;
}

void func_00207C10();
void func_00222EC8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222EE8(void) {
    return 12;
}

void func_00207C10();
void func_00222EF0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222F10(void) {
    return 12;
}

void func_00207C10();
void func_00222F18(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222F38(void) {
    return 12;
}

void func_00207C10();
void func_00222F40(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222F60(void) {
    return 12;
}

void func_00207C10();
void func_00222F68(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00222F88(void) {
    return 16;
}

void func_00222F90(int arg0, int arg1, void *arg2)
{
  void *temp_4;
  int var_4;
  void *temp_2;
  temp_2 = *((void **) (((char *) arg2) + 4));
  temp_4 = *((int *) (((char *) temp_2) + 0x98));
  if (!(temp_4 == 0))
  {
    var_4 = *((int *) (((char *) temp_4) + 0x124));
  }
  else
  {
 do { } while (0);
    var_4 = *((int *) (((char *) temp_2) + 0x124));
  }
  func_0020EE20(var_4);
}

void func_0020EE68(void *);
void func_00222FC0(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    func_0020EE68(*(void **)(p + 0x124));
}

void func_0020EF20(char *);
void func_00222FE0(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    func_0020EF20(*(char **)(p + 0x124));
}

void func_0020EEB0(void *);
void func_00223000(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    func_0020EEB0(*(void **)(p + 0x124));
}

void func_0020EF40(void *);
void func_00223020(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    func_0020EF40(*(void **)(p + 0x124));
}

void func_0020EFC8(void *);
void func_00223040(int a, int b, char *c) {
    char *p = *(char **)(c + 4);
    void *arg = *(void **)(p + 0x124);
    if (arg != 0) {
        func_0020EFC8(arg);
    }
}

void func_00223070(void *arg0) {
    struct Iter_func_00223070 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (((*(u16 *)((char *)(temp_2) + (0))) == 0xFFFF) && ((*(u8 *)((char *)(temp_2) + (2))) == 1)) {
            (*(s8 *)((char *)(arg0) + (0xC))) = (s8) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_00223110(char *a, int b, int *c) { *(char *)(*(int *)(c[1] + 0x124) + 0x43) = a[0xc]; }

void func_00207C10();
void func_00223128(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223148(void) {
    return 48;
}

void func_00207C10();
void func_00223150(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223170);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223178);

void func_00223180(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002231B0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223290);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223298);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223340);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223400);

int func_001B47E0();
int func_00223490(int arg0) {
    int sp0;
    sp0 = arg0;
    if (arg0 >= 0) {
        func_001B47E0(&sp0);
    }
    return sp0;
}

void func_001B9730();
int func_002234B8(int a0) {
    if (a0 >= 0) {
        func_001B9730();
    }
    return a0;
}

void func_001B96B8();
int func_002234E8(int a0) {
    if (a0 >= 0) {
        func_001B96B8();
    }
    return a0;
}

void func_00223518(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00223548(void) {
}

void func_0023E8B0();
void func_00207C10();
void func_00223550(char *self, int a) {
    func_0023E8B0(self + 0x10, 2);
    func_00207C10(self, a);
}

int func_00223598(void) {
    return 128;
}

void func_00207C10();
void func_002235A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002235C0(void) {
    return 12;
}

void func_0023EB88();
void func_00207C10();
void func_002235C8(char *self, int a) {
    func_0023EB88(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_00223610(void) {
    return 148;
}

void func_00209188();
void func_00207C10();
void func_00223618(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00223678(void) {
    return 28;
}

void func_00209188();
void func_00207C10();
void func_00223680(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002236E0(void) {
    return 28;
}

void func_00209188();
void func_00207C10();
void func_002236E8(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00223748(void) {
    return 28;
}

void func_00207C10();
void func_00223750(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223770(void) {
    return 12;
}

void func_00207C10();
void func_00223778(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223798(void) {
    return 12;
}

void func_00207C10();
void func_002237A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002237C0(void) {
    return 12;
}

void func_00207C10();
void func_002237C8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002237E8(void) {
    return 12;
}

void func_00207C10();
void func_002237F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223810(void) {
    return 12;
}

void func_00207C10();
void func_00223818(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223838(void) {
    return 12;
}

void func_00207C10();
void func_00223840(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223860(void) {
    return 20;
}

void func_00207C10();
void func_00223868(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223888(void) {
    return 12;
}

void func_00207C10();
void func_00223890(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002238B0(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_002238C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002238E0(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_002238F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223910(int *p) {
    p[4] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_00223920(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223940(void) {
    return 16;
}

void func_00207C10();
void func_00223948(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223968(void) {
    return 16;
}

void func_00207C10();
void func_00223970(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223990(void) {
    return 16;
}

void func_00207C10();
void func_00223998(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002239B8(void) {
    return 16;
}

void func_00207C10();
void func_002239C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002239E0(void) {
    return 12;
}

void func_00207C10();
void func_002239E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00223A08(void) {
    return 12;
}

s32 func_00223A10(char *a0, char *a1, char *a2) {
    char *obj = *(char **)(a2 + 4);
    char *vt = *(char **)(obj + 20);
    return ((s32 (*)(char *, char *))*(void **)(vt + 188))(obj + *(s16 *)(vt + 184), (a0 + 16));
}

s32 func_00223A40(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 20);
    return ((s32 (*)(char *, char *))*(void **)(vt + 188))(obj + *(s16 *)(vt + 184), (a0 + 16));
}

void func_00223A70(void *a0, void *a1, char **a2) {
    char *p = a2[1];
    char *vt = *(char **)(p + 0x14);
    ((void (*)(char *))*(void **)(vt + 0xC4))(p + *(s16 *)(vt + 0xC0));
}

void func_00223AA0(void *a0, char *a1) {
    char *vt = *(char **)(a1 + 0x14);
    ((void (*)(char *))*(void **)(vt + 0xC4))(a1 + *(s16 *)(vt + 0xC0));
}

int func_0023DB78();
void func_00223AC8(int a0, int a1, int a2) {
    func_0023DB78(*(int *)((char *)(a2) + 4), (a0 + 12), a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00223AF8);

void func_0023DD80();

void func_00223BD0(void *a0, void *a1, char *a2) {
    func_0023DD80(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

void func_00223BF0(int a, int b, char *c) {
    *(int *)(*(char **)(c + 4) + 0x118) = 0;
}

void func_00223C00(int a, int b, char *c) {
    *(int *)(*(char **)(c + 4) + 0x11c) = 0;
}

int func_0023F640();
void func_00223C10(int arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_5;
    temp_5 = (*(void **)((char *)(arg2) + (4)));
    temp_4 = (*(int *)((char *)(temp_5) + (0x10C)));
    if (temp_4 != 0) {
        func_0023F640(temp_4, temp_5);
    }
}

int func_00237530();
void func_00223C40(int arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_5;
    temp_5 = (*(void **)((char *)(arg2) + (4)));
    temp_4 = (*(int *)((char *)(temp_5) + (0x10C)));
    if (temp_4 != 0) {
        func_00237530(temp_4, temp_5);
    }
}

void func_0023DAE0();

void func_00223C70(void *a0, void *a1, char *a2) {
    func_0023DAE0(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

void func_0023DAA8();

void func_00223C90(void *a0, void *a1, char *a2) {
    func_0023DAA8(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

int func_0023F7A8(int, unsigned char, float);
void func_00223CB0(void *arg0, int arg1, void *arg2) {
    int temp_4;
    temp_4 = (*(int *)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x110)));
    if (temp_4 != 0) {
        func_0023F7A8(temp_4, (*(unsigned char *)((char *)(arg0) + (0xC))), (*(float *)((char *)(arg0) + (0x10))));
    }
}

int func_0023F880(int, unsigned char, float);
void func_00223CE8(void *arg0, int arg1, void *arg2) {
    int temp_4;
    temp_4 = (*(int *)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x110)));
    if (temp_4 != 0) {
        func_0023F880(temp_4, (*(unsigned char *)((char *)(arg0) + (0xC))), (*(float *)((char *)(arg0) + (0x10))));
    }
}


struct ReaderVt_func_00223D20 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00223D20 {
    struct ReaderVt_func_00223D20 *vt;
    int pad[3];
};

void func_00223D20(char *arg0) {
    struct Reader_func_00223D20 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xD5) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00223D20 *)D_002EFF00;
}

extern float Clamp_223DB0(float, float, float) __asm__("func_0018C2A0");
void func_00223DB0(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *q = *(char **)(*(char **)(p + 0x84) + 0x10);
    *(float *)(q + 8) = Clamp_223DB0(*(float *)(self + 0xC), -1.0f, 1.0f);
}


struct ReaderVt_func_00223DF8 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00223DF8 {
    struct ReaderVt_func_00223DF8 *vt;
    int pad[3];
};

void func_00223DF8(char *arg0) {
    struct Reader_func_00223DF8 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xD5) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00223DF8 *)D_002EFF00;
}

extern float Clamp_223E88(float, float, float) __asm__("func_0018C2A0");
void func_00223E88(char *self, int a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    char *q = *(char **)(*(char **)(p + 0x84) + 0x10);
    *(float *)(q + 8) = Clamp_223E88(*(float *)(q + 8) + *(float *)(self + 0xC), -1.0f, 1.0f);
}

void func_0023F9C0();
void func_00223ED8(int a0, int a1, int a2) {
    if (*(int *)((char *)(*(int *)((char *)(a2) + 4)) + 272) != 0) {
        func_0023F9C0(*(int *)((char *)(*(int *)((char *)(a2) + 4)) + 272), *(unsigned char *)((char *)(a0) + 12));
    }
}

void func_0023FA38();
void func_00223F08(int a0, int a1, int a2) {
    if (*(int *)((char *)(*(int *)((char *)(a2) + 4)) + 272) != 0) {
        func_0023FA38(*(int *)((char *)(*(int *)((char *)(a2) + 4)) + 272), *(unsigned char *)((char *)(a0) + 12));
    }
}

typedef struct { char pad[0x40]; unsigned char buf[0x40]; unsigned int n : 4; } T_223F38;
void func_00223F38(char *self, int a1, char *a2) {
    T_223F38 *p = *(T_223F38 **)(*(char **)(a2 + 4) + 0x110);
    unsigned int i;
    if (p != 0) {
        for (i = 0; i < p->n; i++) {
            p->buf[i] = 0;
        }
    }
}

typedef struct { char pad[0x40]; unsigned char buf[0x40]; unsigned int n : 4; } T_223F88;
void func_00223F88(char *self, int a1, char *a2) {
    T_223F88 *p = *(T_223F88 **)(*(char **)(a2 + 4) + 0x110);
    unsigned int i;
    if (p != 0) {
        for (i = 0; i < p->n; i++) {
            p->buf[i] = 1;
        }
    }
}

void func_00209188();
void func_00207C10();
void func_00223FE0(char *self, int a) {
    func_00209188(self + 0x18, 2);
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00224040(void) {
    return 28;
}

void func_00209188();
void func_00207C10();
void func_00224048(int a0, int a1) {
    func_00209188((a0 + 32), 2);
    func_00209188((a0 + 28), 2);
    func_00209188((a0 + 24), 2);
    func_00209188((a0 + 20), 2);
    func_00209188((a0 + 16), 2);
    func_00207C10(a0, a1);
    __asm__ volatile ("");
}

int func_002240C0(void) {
    return 36;
}

void func_00209188();
void func_00207C10();
void func_002240C8(int a0, int a1) {
    func_00209188((a0 + 28), 2);
    func_00209188((a0 + 24), 2);
    func_00209188((a0 + 20), 2);
    func_00209188((a0 + 16), 2);
    func_00207C10(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224130);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224138);

void func_00209188();
void func_00207C10();
void func_00224140(int a0, int a1) {
    func_00209188((a0 + 32), 2);
    func_00209188((a0 + 28), 2);
    func_00209188((a0 + 24), 2);
    func_00209188((a0 + 20), 2);
    func_00209188((a0 + 16), 2);
    func_00207C10(a0, a1);
    __asm__ volatile ("");
}

int func_002241B8(void) {
    return 36;
}

void func_00207C10();
void func_002241C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002241E0(void) {
    return 16;
}

void func_00207C10();
void func_002241E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00224208(void) {
    return 16;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224210);

void func_00224328(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00224358(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00224388(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_002243B8(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_002243E8(void *arg0) {
    struct Iter_func_002243E8 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x122) {
            (*(s8 *)((char *)(arg0) + (0xC))) = (s8) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_00224478(int a0, int a1) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(a1) + 0) + 212), 10);
    if (r1 != 0) {
        *(char *)((char *)(r1) + 24) = *(unsigned char *)((char *)(a0) + 12);
    }
}

void func_002244C0(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_002244F0(void *arg0) {
    struct Iter_func_002244F0 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x122) {
            (*(s8 *)((char *)(arg0) + (0xC))) = (s8) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

int func_001CBEB0();
void func_00224580(void *arg0, int *arg1) {
    int temp_2;
    temp_2 = func_00192118(*arg1 + 0xD4, 0xA);
    if (temp_2 != 0) {
        func_001CBEB0(temp_2, (*(unsigned char *)((char *)(arg0) + (0xC))));
    }
}

void func_002245C8(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00209188();
void func_00207C10();
void func_002245F8(char *self, int a) {
    func_00209188(self + 0x20, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00224640(void) {
    return 72;
}

void func_00209188();
void func_00207C10();
void func_00224648(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

void func_00224690(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_002246C0(void) {
    return 32;
}

void func_00207C10();
void func_002246C8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002246E8(void) {
    return 16;
}

void func_00207C10();
void func_002246F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00224710(void) {
    return 20;
}

void func_00207C10();
void func_00224718(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224738);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224740);

void func_00209188();
void func_00207C10();
void func_00224748(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00224790(int *p) {
    p[3] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_002247A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_002247C0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_002247D0(void) {
    return 12;
}

void func_00207C10();
void func_002247D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002247F8(void) {
    return 20;
}

void func_00207C10();
void func_00224800(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00224820(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00224830(void) {
    return 12;
}

void func_00207C10();
void func_00224838(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00224858(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00224868(void) {
    return 12;
}

void func_00207C10();
void func_00224870(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00224890(void) {
    return 24;
}

void func_00224898(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002248C8);


struct ReaderVt_func_00224960 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00224960 {
    struct ReaderVt_func_00224960 *vt;
    int pad[3];
};

void func_00224960(char *arg0) {
    struct Reader_func_00224960 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x14) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00224960 *)D_002EFF00;
}

int func_001E5290(int, float);
void func_002249F0(void *arg0) {
    func_001E5290(1, (*(float *)((char *)(arg0) + (0xC))));
}

void func_00224A10(void *arg0) {
    func_001E5290((*(int *)((char *)(arg0) + (0x10))) & 7, (*(float *)((char *)(arg0) + (0xC))));
}

int func_001F1D70();
int func_001F1DD0();
void func_00224A38(void *arg0, int arg1, void *arg2) {
    int temp_4;
    temp_4 = (*(int *)((char *)(*(*(void ***)((char *)(arg2) + (4)))) + (0xA0)));
    if (temp_4 != 0) {
        if ((*(int *)((char *)(arg0) + (0x24))) & 1) {
            func_001F1DD0(temp_4, arg0 + 0xC);
        } else {
            func_001F1D70(temp_4, arg0 + 0xC);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224A90);

int func_0029E088();
int func_00224B10(void) {
    return func_0029E088((&D_00309738)[1]);
}

int func_0029DD48();
int func_00224B38(void) {
    return func_0029DD48((&D_00309738)[1]);
}

int func_0023DB30();
void func_00224B60(int arg0, int arg1, void *arg2) {
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_16 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        func_0023DB30(temp_16);
    }
}

extern void Set_224BA8(void *, int, int, float) __asm__("func_0023DEC0");
void func_00224BA8(unsigned char *self, int a1, char *a2) {
    char *q = *(char **)(a2 + 4);
    Set_224BA8(q, self[0xC], self[0xD], *(float *)(self + 0x10));
    if (*(int *)(self + 0xC) & 0x10000) {
        *(unsigned long *)(q + 0x150) |= 0x20000000000UL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224C10);

int func_001E5168(unsigned char, float);
int func_001E51C0(unsigned char, float);
void func_00224CE8(void *arg0, int arg1, void *arg2) {
    void *temp_17;
    void *temp_3;
    temp_17 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_17) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_17 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        if ((*(int *)((char *)(arg0) + (0xC))) & 1) {
            func_001E51C0((*(unsigned char *)((char *)(temp_17) + (0x160))), (*(float *)((char *)(arg0) + (0x10))));
        }
        if ((*(int *)((char *)(arg0) + (0xC))) & 2) {
            func_001E5168((*(unsigned char *)((char *)(temp_17) + (0x160))), (*(float *)((char *)(arg0) + (0x14))));
        }
    }
}

void func_00209188();
void func_00207C10();
void func_00224D68(char *self, int a) {
    func_00209188(self + 0x20, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00224DB0);

int func_00225078(void) {
    return 48;
}

void func_00207C10();
void func_00225080(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002250A0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_002250B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002250D0(void) {
    return 12;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002250D8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002250E0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00225108);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00225218);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00225338);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00225450);

typedef struct {
    Node_214CD0 *sub_0;
    char pad_4[0x2C];
    union {
        Node_214CD0 *target;
        Vec4_214CD0 pos;
    } u30;
    char pad_40[0x48];
    unsigned int flags_88;
} Self_225568;

void func_0018AFA8(Trans_214CD0 *);

static inline unsigned char get_target_node_225568(Self_225568 *self, Vec4_214CD0 *out, Node_214CD0 **tgt) {
    *tgt = 0;
    if (self->flags_88 & 1) {
        if (self->u30.target == 0) {
            return 0;
        }
        if (self->u30.target->flags_4 & 1) {
            self->flags_88 &= ~2;
            self->flags_88 &= ~1;
            self->u30.target = 0;
        } else {
            *tgt = self->u30.target;
            *out = *get_pos_214CD0(*tgt);
            return 1;
        }
    } else if (self->flags_88 & 2) {
        copy_vec4_2150C0(out, &self->u30.pos);
        return 1;
    }
    return 0;
}

static inline void sub3_225568(Vec4_214CD0 *dst, Vec4_214CD0 *src) {
    dst->x -= src->x;
    dst->y -= src->y;
    dst->z -= src->z;
}

static inline void scale3_225568(Vec4_214CD0 *dst, float s) {
    dst->x *= s;
    dst->y *= s;
    dst->z *= s;
}

float func_00225568(int unused, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 a;
    Vec4_214CD0 fwd;
    Trans_214CD0 *t;
    Node_214CD0 *me;

    if (get_target_node_225568(self, &b, &tgt)) {
        if (tgt != 0) {
            b = *get_pos_214CD0(tgt);
        }
        me = self->sub_0;
        a = *get_pos_214CD0(me);
        t = me->trans_8;
        func_0018AFA8(t);
        fwd = t->row[2];
        b.y += 0.8f;
        sub3_225568(&b, &a);
        scale3_225568(&b, func_0011C030(&b.x, 2.49999976e-9f));
        return fwd.x * b.x + fwd.y * b.y + fwd.z * b.z;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002257E0);

float func_00225988(int unused, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 a;
    Vec4_214CD0 fwd;
    Trans_214CD0 *t;
    Node_214CD0 *me;

    if (get_target_node_225568(self, &b, &tgt)) {
        if (tgt != 0) {
            b = *get_pos_214CD0(tgt);
        }
        me = self->sub_0;
        a = *get_pos_214CD0(me);
        t = me->trans_8;
        func_0018AFA8(t);
        fwd = t->row[2];
        sub3_225568(&b, &a);
        scale3_225568(&b, func_0011C030(&b.x, 2.49999976e-9f));
        return fwd.x * b.x + fwd.z * b.z;
    }
    return 0.0f;
}

float func_00225BE8(int unused, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 fwd;
    Vec4_214CD0 a;
    Trans_214CD0 *t;

    if (get_target_node_225568(self, &b, &tgt) && tgt != 0) {
        b = *get_pos_214CD0(tgt);
        t = tgt->trans_8;
        func_0018AFA8(t);
        fwd = t->row[2];
        a = *get_pos_214CD0(self->sub_0);
        a.y += 0.8f;
        sub3_225568(&a, &b);
        scale3_225568(&a, func_0011C030(&a.x, 2.49999976e-9f));
        return fwd.x * a.x + fwd.y * a.y + fwd.z * a.z;
    }
    return 0.0f;
}

int func_00281ED8(int, Vec4_214CD0 *, Vec4_214CD0 *, int, int, Vec4_214CD0 *, int);

float func_00225E68(int unused, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 a;
    Vec4_214CD0 hit;

    if (get_target_node_225568(self, &b, &tgt)) {
        if (tgt != 0) {
            b = *get_pos_214CD0(tgt);
        }
        a = *get_pos_214CD0(self->sub_0);
        b.y += 0.8f;
        a.y += 0.8f;
        return func_00281ED8(*(int *)((char *)self->sub_0 + 0xA0), &a, &b, 0x80, 0, &hit, 0) ? 0.0f : 1.0f;
    }
    return 0.0f;
}

typedef struct {
    Node_214CD0 *sub_0;
    char pad_4[0x114];
    Node_214CD0 *unk118;
} Self_226360;

typedef struct {
    char pad_0[0x40];
    Vec4_214CD0 v40;
    Vec4_214CD0 v50;
    char pad_60[0x40];
    int unkA0;
} NodeBB_226360;

typedef struct {
    char *buf;
    short h4;
    short h6;
    float f8;
    int wC;
    int w10;
    int w14;
    int w18;
    int w1C;
    Node_214CD0 *hit;
    char pad_24[0xC];
} Ray_226360;

typedef struct {
    int v;
    int pad[3];
} Glob_226360;
extern Glob_226360 D_00309D78 __attribute__((section(".sbss")));

void func_001EFCC8(Ray_226360 *, NodeBB_226360 *);
int func_00280958(int, Vec4_214CD0 *, Vec4_214CD0 *, int, Ray_226360 *, int);

static inline Node_214CD0 *get_node118_226360(Self_226360 *self) {
    if (self->unk118 != 0 && (self->unk118->flags_4 & 1)) {
        self->unk118 = 0;
    }
    return self->unk118;
}

static inline void add3_226360(Vec4_214CD0 *dst, Vec4_214CD0 *src) {
    dst->x += src->x;
    dst->y += src->y;
    dst->z += src->z;
}

static inline void ray_f8_226360(Ray_226360 *r, float v) {
    r->f8 = v;
}

float func_00226090(float *cmd, Self_225568 *self) {
    Vec4_214CD0 a;
    Vec4_214CD0 c;
    Vec4_214CD0 d;
    char buf[0x200];
    Ray_226360 ray;
    Node_214CD0 *tgt;
    NodeBB_226360 *me;
    long r;

    if (get_target_node_225568(self, &a, &tgt)) {
        if (tgt != 0) {
            a = *get_pos_214CD0(tgt);
        }
        me = (NodeBB_226360 *)self->sub_0;
        c = me->v40;
        add3_226360(&c, &me->v50);
        scale3_225568(&c, 0.5f);
        d = c;
        sub3_225568(&d, &a);
        ray.buf = buf;
        ray.h6 = 0x80;
        ray.h4 = 0;
        ray_f8_226360(&ray, 1e30f);
        ray.wC &= ~1;
        ray.wC |= 2;
        ray.w10 = 0x10;
        ray.w14 = 1;
        ray.w18 = 0;
        ray.hit = 0;
        ray.w1C = 0;
        func_001EFCC8(&ray, me);
        r = func_00280958(((NodeBB_226360 *)self->sub_0)->unkA0, &a, &d, 0x80, &ray, D_00309D78.v);
        if (r != 0 && ray.hit == tgt) {
            r = 0;
        }
        if (r != 0) {
            return 0.0f;
        }
        return cmd[2] * 2.0f;
    }
    return 0.0f;
}

float func_00226360(float *cmd, Self_226360 *self) {
    Vec4_214CD0 a;
    Vec4_214CD0 c;
    Vec4_214CD0 d;
    char buf[0x200];
    Ray_226360 ray;
    Node_214CD0 *n;
    NodeBB_226360 *me;
    long r;

    n = get_node118_226360(self);
    if (n != 0) {
        a = *get_pos_214CD0(n);
        me = (NodeBB_226360 *)self->sub_0;
        c = me->v40;
        add3_226360(&c, &me->v50);
        scale3_225568(&c, 0.5f);
        d = c;
        sub3_225568(&d, &a);
        ray.buf = buf;
        ray.h6 = 0x80;
        ray.h4 = 0;
        ray_f8_226360(&ray, 1e30f);
        ray.wC &= ~1;
        ray.wC |= 2;
        ray.w10 = 0x10;
        ray.w14 = 1;
        ray.w18 = 0;
        ray.hit = 0;
        ray.w1C = 0;
        func_001EFCC8(&ray, me);
        r = func_00280958(((NodeBB_226360 *)self->sub_0)->unkA0, &a, &d, 0x80, &ray, D_00309D78.v);
        if (r != 0 && ray.hit == n) {
            r = 0;
        }
        if (r != 0) {
            return 0.0f;
        }
        return cmd[2] * 2.0f;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226560);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226848);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226B30);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226CF8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226DF0);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00226F50);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227068);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002271E8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227380);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227480);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002275B8);

int func_0023C900(Node_214CD0 *, int, Vec4_214CD0 *, Vec4_214CD0 *);

float func_00227758(unsigned int *key, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 p;
    Vec4_214CD0 dir;

    if (get_target_node_225568(self, &b, &tgt)) {
        if (tgt != 0) {
            b = *get_pos_214CD0(tgt);
        }
        b.y += 0.8f;
        if (func_0023C900(self->sub_0, (*key >> 17) & 0xFF, &p, &dir)) {
            sub3_225568(&b, &p);
            scale3_225568(&b, func_0011C030(&b.x, 2.49999976e-9f));
            return dir.x * b.x + dir.y * b.y + dir.z * b.z;
        }
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227988);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227C20);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227DE8);

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00227F10);

float func_002280E8(unsigned int *key, Self_225568 *self) {
    Node_214CD0 *tgt;
    Vec4_214CD0 b;
    Vec4_214CD0 p;
    Vec4_214CD0 dir;
    Vec4_214CD0 a;

    if (get_target_node_225568(self, &b, &tgt) && tgt != 0 && func_0023C900(tgt, (*key >> 17) & 0xFF, &p, &dir)) {
        a = *get_pos_214CD0(self->sub_0);
        a.y += 0.8f;
        sub3_225568(&a, &p);
        scale3_225568(&a, func_0011C030(&a.x, 2.49999976e-9f));
        return dir.x * a.x + dir.y * a.y + dir.z * a.z;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00228320);

typedef struct {
    char pad_0[0x14];
    int mode14;
    int side18;
} Cmd_2285C0;

typedef struct {
    Node_214CD0 *sub_0;
    char pad_4[0x2C];
    union {
        Node_214CD0 *target;
        Vec4_214CD0 pos;
    } u30;
    char pad_40[0x48];
    unsigned int flags_88;
    char pad_8C[0x8C];
    Node_214CD0 *unk118;
} Self_2285C0;

static inline unsigned char get_target_2285C0(Self_2285C0 *self, Vec4_214CD0 *out) {
    if (self->flags_88 & 1) {
        if (self->u30.target == 0) {
            return 0;
        }
        if (self->u30.target->flags_4 & 1) {
            self->flags_88 &= ~2;
            self->flags_88 &= ~1;
            self->u30.target = 0;
            return 0;
        }
        *out = *get_pos_214CD0(self->u30.target);
        return 1;
    }
    if (self->flags_88 & 2) {
        copy_vec4_2150C0(out, &self->u30.pos);
        return 1;
    }
    return 0;
}

static inline Node_214CD0 *get_node118_2285C0(Self_2285C0 *self) {
    if (self->unk118 != 0 && (self->unk118->flags_4 & 1)) {
        self->unk118 = 0;
    }
    return self->unk118;
}

float func_002285C0(Cmd_2285C0 *cmd, Self_2285C0 *self) {
    Vec4_214CD0 a;
    Vec4_214CD0 b;
    Vec4_214CD0 d;
    Vec4_214CD0 right;
    Node_214CD0 *me = self->sub_0;
    Node_214CD0 *n;
    Trans_214CD0 *t;
    float dot;

    switch (cmd->mode14) {
    case 0:
        if (!get_target_2285C0(self, &b)) {
            return 0.0f;
        }
        break;
    case 1:
        n = get_node118_2285C0(self);
        if (n == 0) {
            return 0.0f;
        }
        b = *get_pos_214CD0(n);
        break;
    }
    a = *get_pos_214CD0(me);
    set_vec4_214CD0(&d, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
    t = me->trans_8;
    func_0018AFA8(t);
    right = t->row[0];
    scale3_225568(&d, func_0011C030(&d.x, 2.49999976e-9f));
    dot = right.x * d.x + right.y * d.y + right.z * d.z;
    if ((cmd->side18 == 1 && dot < 0.0f) || (cmd->side18 == 0 && 0.0f < dot)) {
        dot = 0.0f;
    }
    return __builtin_fabsf(dot);
}

extern int D_0030A5B8;
void func_002288D0(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A5B8 = 0;
    }
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

extern char D_002F0008[];

void func_002288F8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00228928(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00228958(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00228988(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002289B8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

static inline unsigned long get_f_func_002289E8(void *p) {
    unsigned long x = *(int *)((char *)p + 0x4);
    return (x >> 4) & 1;
}
float func_002289E8(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_002289E8(*(void **)((char *)arg1 + 0x0))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_00228A18(int arg0, void **arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)(*arg1) + (4))) & 0x400) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_00228A40);

float func_00228AD8(int arg0, void **arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if (~(*(int *)((char *)(*arg1) + (0x154))) != 0) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", Cond153_HasScriptInSlot_Check);

void Cond53_TouchingTerrain_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond54_TouchingAnyAgent_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond147_PhysicsTouching_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond87_PhysicsBodyFlag1_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond116_PhysicsBodyFlag5_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond61_IsResting_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond125_PhysicsImpact_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond62_SqrMoveSpeed_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond86_NodeByte154Fraction_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond105_PhysicsCount8c_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond106_PhysicsHasContacts_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond162_PhysicsHasCollisionNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond108_PhysicsHasGround_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond115_AlwaysZero_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", Cond53_TouchingTerrain_Check);

static inline unsigned long get_b_Cond54_TouchingAnyAgent_Check(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x88)) >> 51;
    return c & 1;
}
float Cond54_TouchingAnyAgent_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        void *p = *(void **)((char *)a1 + 0x12C);
        if (p != 0) {
            var_f0 = 0.0f;
            if (get_b_Cond54_TouchingAnyAgent_Check(p)) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", Cond147_PhysicsTouching_Check);

static inline unsigned long get_b_Cond87_PhysicsBodyFlag1_Check(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x90)) >> 1;
    return c & 1;
}
float Cond87_PhysicsBodyFlag1_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        void *p = *(void **)((char *)a1 + 0x12C);
        if (p != 0) {
            var_f0 = 0.0f;
            if (get_b_Cond87_PhysicsBodyFlag1_Check(p)) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
    }
    return 0.0f;
}

static inline unsigned long get_b_Cond116_PhysicsBodyFlag5_Check(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x90)) >> 5;
    return c & 1;
}
float Cond116_PhysicsBodyFlag5_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        void *p = *(void **)((char *)a1 + 0x12C);
        if (p != 0) {
            var_f0 = 0.0f;
            if (get_b_Cond116_PhysicsBodyFlag5_Check(p)) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002290D8);

float func_002291F0(int arg0, void *arg1) {
    float temp_f0;
    float temp_f1;
    float temp_f2;
    void *temp_2;
    void *temp_3;
    temp_2 = (*(void **)((char *)(arg1) + (0x128)));
    temp_3 = temp_2 + 0x20;
    temp_f1 = (*(float *)((char *)(temp_2) + (0x20)));
    temp_f2 = (*(float *)((char *)(temp_3) + (4)));
    temp_f0 = (*(float *)((char *)(temp_3) + (8)));
    return (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
}

float func_00229220(int arg0, void *arg1) {
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        return (float) (*(unsigned char *)((char *)(arg1) + (0x154))) * 0.003921569f;
    }
    return 0.0f;
}

typedef struct { char pad[0x88]; unsigned long f0 : 32; unsigned long f : 32; } B_229288;
float func_00229288(void *a0, char *obj) {
    B_229288 *p = *(B_229288 **)(obj + 0x12C);
    int r = 0;
    if (p != 0) {
        r = ((int)p->f & 0xF) != 0;
    }
    return r ? 1.0f : 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/104180", func_002292C8);

float func_00229300(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x12C)))) + (0x80))) != 0) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_b_229328(unsigned long x) {
    unsigned char c = x >> 20;
    return c & 1;
}
float func_00229328(int a0, void *a1) {
    void *p = *(void **)((char *)a1 + 0x12C);
    if (p != 0) {
        unsigned long x = *(unsigned long *)((char *)p + 0x90);
        if (get_b_229328(x)) {
            *(unsigned long *)((char *)p + 0x90) = x & ~0x100000UL;
            return 1.0f;
        }
    }
    return 0.0f;
}

float func_00229378(void) {
    return 0.0f;
}

float func_00229388(int arg0, void *arg1) {
    float var_f0;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x12C)));
    if ((temp_2 == 0) || (var_f0 = 1.0f, ((*(int *)((char *)(temp_2) + (0xD4))) == 0))) {
        var_f0 = 0.0f;
    }
    return var_f0;
}

void func_002293B8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002293E8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00229418(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}


void func_00229448(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");
