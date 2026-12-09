#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C550);

extern char D_00304D38[];

void func_0027C570(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00304D38;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0027C5A0(u8 *arg0, void **arg1) {
    VCALL1(arg1, 0x88, arg0);
    VCALL1(arg1, 0xB8, arg0 + 4);
    VCALL1(arg1, 0xB8, arg0 + 8);
}

static inline unsigned char get_b0_func_0027C618(unsigned int flags) {
    return flags & 1;
}

void func_0027C618(int a0, int a1) {
    int p;
    int vt;
    int p2;
    int vt2;
    p = *(int *)(a0 + 8);
    if (p != 0) {
        vt = *(int *)(p + 0xC);
        (*(void (**)(int, int))(vt + 0xC))((p + *(short *)(vt + 8)), 3);
    }
    p2 = *(int *)(a0 + 0xC);
    if (p2 != 0) {
        vt2 = *(int *)(p2 + 0xC);
        (*(void (**)(int, int))(vt2 + 0xC))((p2 + *(short *)(vt2 + 8)), 3);
    }
    if (get_b0_func_0027C618((unsigned int)a1)) {
        func_00181590(a0);
    }
}

void func_0027C698(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C6A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C700);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C758);

typedef struct { float v[4]; } __attribute__((aligned(16))) Q_27C760;
void func_0027C760(char *self, Q_27C760 *q) {
    *(Q_27C760 *)(self + 0xC0) = *q;
    func_0018E4F0(self + 0x10, self + 0xC0, self + 0xC0);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C790);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C890);

void func_0027C9D8();
float func_0027D108();
void func_0027C968(int a0, int a1, float *a2) {
    int sp = 0;
    func_0027C9D8(a0, a1, &sp);
    *a2 = func_0027D108(&sp);
}

void func_0027C9D8();
float func_0027D160();
void func_0027C9A0(int a0, int a1, float *a2) {
    int sp = 0;
    func_0027C9D8(a0, a1, &sp);
    *a2 = func_0027D160(&sp);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027C9D8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CA40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CAE8);

extern char D_00304CF8[]; int *func_0027CAF0(int *a) { a[0] = 1; a[3] = (int)D_00304CF8; a[2] = 0; return a; }

void func_0027CB10(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00304D38;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_00184260();
float func_0027CB40(void *arg0, int arg1, int arg2, int arg3) {
    float temp_f0;
    void *temp_3;
    temp_f0 = func_00184260(arg0 + 0x10);
    temp_3 = (*(void **)((char *)(arg0) + (0xC)));
    (*(int (**)(void *, int, float))((char *)(temp_3) + (0x1C)))(arg0 + (*(short *)((char *)(temp_3) + (0x18))), arg3, temp_f0);
    return temp_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CBA0);

int func_0018CAD8();

void func_0027CC58(int arg0, void **arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = *arg1;
    (*(void (**)(void *, int))(temp_2 + 0x8C))((char *)arg1 + *(short *)(temp_2 + 0x88), arg0);
    temp_3 = *arg1;
    (*(void (**)(void *, int))(temp_3 + 0xBC))((char *)arg1 + *(short *)(temp_3 + 0xB8), arg0 + 4);
    temp_4 = *arg1;
    (*(void (**)(void *, int))(temp_4 + 0xBC))((char *)arg1 + *(short *)(temp_4 + 0xB8), arg0 + 8);
    func_0018CAD8(arg0 + 0x10, arg1);
}

extern char D_00304C78[]; int *func_0027CCD8(int *a) { a[0] = 1; a[3] = (int)D_00304C78; a[2] = 0; return a; }

void func_0027CCF8(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00304D38;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0027CD28(int a, int b, int c, long long *d) {
    *d = *(long long *)((char *)a + 0x10);
    return 1.0f;
}

void func_0027CD40(void *arg0, s128 *arg1) {
    *arg1 = (*(s128 *)((char *)(arg0) + (0x10)));
}

void func_0027CD50(u8 *arg0, void **arg1) {
    VCALL1(arg1, 0x88, arg0);
    VCALL1(arg1, 0xB8, arg0 + 4);
    VCALL1(arg1, 0xB8, arg0 + 8);
    VCALL3(arg1, 0x10, arg0 + 0x10, 0x10, 1);
}

extern u8 D_002F58A8[];
extern u8 D_00304CB8[];

void *func_0027CDE8(void *arg0) {
    void *temp_3;

    (*(s32 *)((char *)(arg0) + (0))) = 1;
    (*(s32 **)((char *)(arg0) + (0xC))) = &D_00304CB8;
    (*(s32 *)((char *)(arg0) + (8))) = 0;
    temp_3 = arg0 + 0x10;
    (*(s32 **)((char *)(temp_3) + (8))) = &D_002F58A8;
    (*(s32 *)((char *)(temp_3) + (4))) = 0;
    (*(s32 *)((char *)(temp_3) + (0xC))) = 0;
    (*(s32 *)((char *)(arg0) + (0x58))) = -1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CE28);


extern char D_00304D38[];



void func_0027CE30(char *self, int flags) {
    *(void **)(self + 0xc) = D_00304CB8;
    func_0018DFC8(self + 0x10, 2);
    *(void **)(self + 0xc) = D_00304D38;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CE90);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CF18);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027CF98);

void func_0027D028(void *arg0, s128 *arg1) {
    *arg1 = (*(s128 *)((char *)(arg0) + (0x10)));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D038);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D108);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D160);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D1C0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D1C8);

int func_0027D1D0(int arg0, int arg1) {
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

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D208);

void func_0018C948();
void func_0027D2C0(char *self) {
    func_0018C948(self + 0x10);
}

#include "common.h"


typedef struct { short off; short pad; void (*fn)(void *, void *); } VE_0027D2E0;
typedef struct { VE_0027D2E0 *vt; } Obj_0027D2E0;

#define VCALL_0027D2E0(o, i, arg) ((o)->vt[i].fn((char *)(o) + (o)->vt[i].off, (arg)))

void func_0027D2E0(char *a0, Obj_0027D2E0 *a1) {
    VCALL_0027D2E0(a1, 17, a0);
    VCALL_0027D2E0(a1, 23, a0 + 4);
    VCALL_0027D2E0(a1, 23, a0 + 8);
    ((void (*)(void *, void *))func_0018CAD8)(a0 + 0x10, a1);
    VCALL_0027D2E0(a1, 23, a0 + 0x30);
    VCALL_0027D2E0(a1, 23, a0 + 0x34);
}
float func_0027D390(void) {
    return 0.0f;
}

void func_0027D3A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D3A8);

void func_0027D4D8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D4E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D4E8);

void func_00189800(char *, void *, int, float *, float *);
void func_00189EC8(char *, int, float, float);
typedef struct { float v[4]; } __attribute__((aligned(16))) Q_27D4F0;
float func_0027D4F0(char *self, int a1, char *a2, int a3) {
    Q_27D4F0 q;
    float x, y;
    q = *(Q_27D4F0 *)(a2 + 0x40);
    func_00189800(self + 0x60, &q, a3, &x, &y);
    func_00189EC8(self + 0x10, a3, x, y);
    return x;
}

void func_0027D558(void) {
}

int func_0027D560(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    short t6;
    int t7;
    int t8;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), (arg0 + 16), 80, 1);
    t5 = *(int *)arg1;
    t6 = *(short *)((char *)t5 + 16);
    t7 = *(int *)((char *)t5 + 20);
    t8 = ((int (*)())t7)((arg1 + t6), (arg0 + 96), 80, 1);
    return t8;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D5D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D600);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D610);

extern char D_00304F60[];

void func_0027D6C8(void *self, int flags) {
    *(void **)self = D_00304F60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0027D6F8(void *arg0, void *arg1, s128 *arg2) {
    (*(s128 *)((char *)(arg0) + (0x10))) = (s128) *arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D708);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D7D8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D7E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D858);

static inline unsigned long get_b_27D8A8(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_0027D8A8(int a0, int a1, void *a2) {
    int r;
    if (!get_b_27D8A8(a2)) {
        r = 0;
    } else {
        func_001E9A60(a2, a0 + 0x10, 1);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D8F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D9B0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027D9B8);

extern char D_003048C8[];
extern void func_0026E600(void *);

void func_0027D9C0(char *a0) {
    *(char **)(a0 + 0x50) = D_003048C8;
    func_0026E600(a0);
}

int func_0026E330();
int func_00278C70();
void func_0027D9E8(void *arg0, int arg1) {
    int temp_2;
    func_0026E330();
    temp_2 = func_00181560(0x90);
    func_00278C70(temp_2, arg1);
    (*(int *)((char *)(arg0) + (0x60))) = temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DA40);

void func_0027DB70(int *p) {
    p[93] = 0;
}

void func_0027DB78(void) {
}

void func_0027DB80(void) {
}

void func_0027DB88(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DB90);

extern char D_00304DC8[];



void func_0027DBE8(int a0, int a1) {
    int p = *(int *)(a0 + 0x170);
    *(int **)(a0 + 0x14) = D_00304DC8;
    if (p != 0) {
        int sub_p = *(int *)(p + 8);
        if (sub_p != 0) {
            int vt = *(int *)(sub_p + 0xC);
            (*(void (**)(int, int))(vt + 0xC))((sub_p + *(short *)(vt + 8)), 3);
        }
        if (*(int *)(p + 0xC) != 0) {
            int vt2 = *(int *)(*(int *)(p + 0xC) + 0xC);
            (*(void (**)(int, int))(vt2 + 0xC))((*(int *)(p + 0xC) + *(short *)(vt2 + 8)), 3);
        }
        func_00181590(p);
    }
    func_001F5940(a0, a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DC88);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DC90);

int func_0011C098();
extern int D_003234D0[16];

void func_0027DCB0(void *arg0) {
    f32 temp_f20;
    void *temp_16;

    temp_16 = arg0 + 0x50;
    temp_f20 = (*(f32 *)((char *)(temp_16) + (0xC)));
    func_0011C098(temp_16, &D_003234D0);
    (*(f32 *)((char *)(temp_16) + (0xC))) = temp_f20;
    (*(long *)((char *)(arg0) + (0x40))) = (long) ((*(long *)((char *)(arg0) + (0x40))) & ~0x40);
}

int func_0011C098();

void func_0027DD10(void *arg0) {
    f32 temp_f20;
    void *temp_16;

    temp_16 = arg0 + 0x60;
    temp_f20 = (*(f32 *)((char *)(temp_16) + (0xC)));
    func_0011C098(temp_16, &D_003234D0);
    (*(f32 *)((char *)(temp_16) + (0xC))) = temp_f20;
    (*(long *)((char *)(arg0) + (0x40))) = (long) ((*(long *)((char *)(arg0) + (0x40))) & ~0x80);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DD70);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DD78);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DDB0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DE70);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027DEC0);

void func_0027DF18(void) {
}

void func_0027DF20(char *self) {
    char *a = self + 0xf0;
    char *b = self + 0x1d0;
    char *c = self + 0xc0;
    char *d = self + 0x120;
    *(char **)(self + 0xc) = a;
    *(char **)(self + 0x14) = b;
    *(char **)(self + 0x8) = c;
    *(char **)(self + 0x10) = d;
}

#include "common.h"

int memset();
char *func_0027E090(char *a);

extern char D_00304838[];
extern char D_00304940[];
extern char D_00304E90[];
typedef struct { int v; int pad[3]; } S_0027DF48;
extern S_0027DF48 D_0030A450 __attribute__((section(".sbss")));

char *func_0027DF48(char *a0) {
    char *p = a0 + 0x40;
    char *q = a0 + 0x60;
    char *r;
    int t;
    struct { int a, b, c; } h;

    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    *(int *)(a0 + 0xC) = 0;
    (void)&a0;
    *(int *)(a0 + 0x10) = 0;
    *(int *)(a0 + 0x14) = 0;
    *(char **)(a0 + 0x30) = D_00304D98;
    memset(a0, 0, 4);
    *(char **)(a0 + 0x30) = D_00304838;
    *(char **)(p + 0x34) = D_00304E90;
    *(int *)(a0 + 0x40) = 0;
    *(unsigned char *)(p + 0x30) = 1;
    t = D_0030A450.v;
    *(int *)(a0 + 0x44) = t;
    h.a = t;
    r = a0 + 0x50;
    *(int *)(r + 8) = 0;
    *(int *)(r + 4) = 0;
    *(int *)(a0 + 0x50) = 0;
    *(float *)(r + 0xC) = 1.0f;
    func_0011C098(q, &D_003234D0);
    *(float *)(q + 0xC) = 1.0f;
    *(char **)(p + 0x34) = D_00304940;
    func_0027E090(a0);
    return a0;
}
extern char D_00304838[];
extern char D_00304E90[];
void func_0027E030(int a0) {
    *(int *)((char *)(a0) + 48) = (int)D_00304838;
    *(int *)((char *)(a0) + 116) = (int)D_00304E90;
    func_0026E9D0();
    __asm__ volatile ("");
}

struct Vt_func_0027E060 { int pad[14]; short off; short pad2; void (*fn)(void *); };
struct Obj_func_0027E060 { int pad[12]; struct Vt_func_0027E060 *vt; };
void func_0027E060(struct Obj_func_0027E060 *arg0) {
    arg0->vt->fn((char *)arg0 + arg0->vt->off);
}

void func_0027E088(void) {
}

char *func_0027E090(char *a) {
    char *p = a + 0x40;
    *(char **)(a + 0x14) = p;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E0A0);

void func_0027E0A8(void *self, int flags) {
    *(void **)self = D_00304F60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E0D8);

void func_0027E0E0(void *arg0, int arg1) {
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

void func_0027E140(void *arg0, int arg1) {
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

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E1A0);

void func_0027E1A8(void) {
    func_0027AB00(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E1C8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E2E8);

void func_0027E5D0(u8 *arg0, void **arg1) {
    s16 sp;

    *(f32 *)(arg0 + 0x18) = 1.0f;
    *(f32 *)(arg0 + 0x1C) = 1.0f;
    VCALL1(arg1, 0x88, arg0 + 0x8);
    VCALL1(arg1, 0x78, arg0 + 0x60);
    VCALL1(arg1, 0x78, arg0 + 0x68);
    VCALL1(arg1, 0x78, arg0 + 0x6A);
    VCALL1(arg1, 0x78, arg0 + 0x6E);
    VCALL1(arg1, 0x78, arg0 + 0x70);
    VCALL1(arg1, 0x78, arg0 + 0x62);
    VCALL1(arg1, 0x78, arg0 + 0x64);
    VCALL1(arg1, 0x78, arg0 + 0x72);
    VCALL1(arg1, 0x78, arg0 + 0x6C);
    VCALL1(arg1, 0x78, arg0 + 0x66);
    VCALL1(arg1, 0x78, &sp);
    VCALL1(arg1, 0xB8, arg0 + 0x74);
    VCALL1(arg1, 0xB8, arg0 + 0x78);
    VCALL1(arg1, 0xB8, arg0 + 0x7C);
    VCALL1(arg1, 0xB8, arg0 + 0x80);
    VCALL1(arg1, 0xB8, arg0 + 0x84);
    VCALL1(arg1, 0xB8, arg0 + 0xC);
    VCALL1(arg1, 0xB8, arg0 + 0x10);
    VCALL1(arg1, 0xB8, arg0 + 0x14);
    VCALL1(arg1, 0xB8, arg0 + 0x20);
    VCALL1(arg1, 0xB8, arg0 + 0x24);
    VCALL3(arg1, 0x10, arg0 + 0x30, 0x10, 1);
    VCALL3(arg1, 0x10, arg0 + 0x40, 0x20, 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E860);

#include "common.h"

void func_00205488(int a0, int *a1);

static inline void rel_0027E868(int *p) {
    if (*p >= 0) {
        func_00205488(func_001816C8(), p);
    }
}

void func_0027E868(int *arg0, int arg1) {
    rel_0027E868(&arg0[5]);
    rel_0027E868(&arg0[6]);
    rel_0027E868(&arg0[7]);
    rel_0027E868(&arg0[8]);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E930);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027E938);

int func_00281BB0();

extern int D_00309E6C;

extern int D_003D9AE0[256];

void func_0027EAB8(int arg0, void *arg1) {
    int temp_16;
    int temp_20;
    void *temp_2;
    D_00309E6C = 0;
    temp_2 = (void *)func_00205528(func_001816C8(), (arg0 + 0x14));
    temp_16 = (*(int *)((char *)(temp_2) + (0xC)));
    temp_20 = (*(int *)((char *)(temp_2) + (0x1C)));
    if (temp_16 < 0) {
        if (D_00309E6C < 0x100) {
            D_003D9AE0[D_00309E6C] = ~temp_16;
            D_00309E6C += 1;
        }
    } else {
        if (func_001F8620(arg1, (void *)((temp_16 << 5) + (int)temp_2))) {
            func_00281BB0(arg0, temp_16, temp_2, arg1);
        }
        if (func_001F8620(arg1, (void *)((temp_20 << 5) + (int)temp_2))) {
            func_00281BB0(arg0, temp_20, temp_2, arg1);
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027EBA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027EDF0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F2F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F300);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F4E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F728);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F978);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0027F980);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00280258);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002803D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002805C8);

#include "common.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_2808D0;

void func_002808D0(Q_2808D0 *dst, unsigned long *p, Q_2808D0 *base) {
    dst[0] = base[(int)(p[0] & 0x3FFFF)];
    dst[1] = base[(int)((p[0] >> 18) & 0x3FFFF)];
    dst[2] = base[(int)((p[0] >> 36) & 0x3FFFF)];
    *(unsigned short *)((char *)dst + 48) = (unsigned short)(p[0] >> 54);
}
INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00280958);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00280C60);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00280EA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281090);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281408);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281798);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281820);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281828);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281900);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281908);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281960);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002819C8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281A60);

void func_00281A68(void *arg0, void *arg1) {
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_8 = arg1 + 0x40;
    temp_6 = ((*(s32 *)((char *)(arg0) + (0x4800))) * 0x90) + arg0;
    (*(s32 *)((char *)(temp_6) + (8))) = (s32) (*(s32 *)((char *)(arg1) + (8)));
    temp_7 = temp_6 + 0x40;
    (*(f32 *)((char *)(temp_6) + (0xC))) = (f32) (*(f32 *)((char *)(arg1) + (0xC)));
    (*(f32 *)((char *)(temp_6) + (0x10))) = (f32) (*(f32 *)((char *)(arg1) + (0x10)));
    (*(f32 *)((char *)(temp_6) + (0x14))) = (f32) (*(f32 *)((char *)(arg1) + (0x14)));
    (*(f32 *)((char *)(temp_6) + (0x20))) = (f32) (*(f32 *)((char *)(arg1) + (0x20)));
    (*(f32 *)((char *)(temp_6) + (0x24))) = (f32) (*(f32 *)((char *)(arg1) + (0x24)));
    (*(s128 *)((char *)(temp_6) + (0x30))) = (s128) (*(s128 *)((char *)(arg1) + (0x30)));
    (*(s128 *)((char *)(temp_6) + (0x40))) = (s128) (*(s128 *)((char *)(arg1) + (0x40)));
    (*(s32 *)((char *)(temp_7) + (0x10))) = (s32) (*(s32 *)((char *)(temp_8) + (0x10)));
    (*(u8 *)((char *)(temp_7) + (0x14))) = (u8) (*(u8 *)((char *)(temp_8) + (0x14)));
    (*(u16 *)((char *)(temp_6) + (0x60))) = (u16) (*(u16 *)((char *)(arg1) + (0x60)));
    (*(u16 *)((char *)(temp_6) + (0x62))) = (u16) (*(u16 *)((char *)(arg1) + (0x62)));
    (*(u16 *)((char *)(temp_6) + (0x64))) = (u16) (*(u16 *)((char *)(arg1) + (0x64)));
    (*(u16 *)((char *)(temp_6) + (0x66))) = (u16) (*(u16 *)((char *)(arg1) + (0x66)));
    (*(u16 *)((char *)(temp_6) + (0x68))) = (u16) (*(u16 *)((char *)(arg1) + (0x68)));
    (*(u16 *)((char *)(temp_6) + (0x6A))) = (u16) (*(u16 *)((char *)(arg1) + (0x6A)));
    (*(u16 *)((char *)(temp_6) + (0x6C))) = (u16) (*(u16 *)((char *)(arg1) + (0x6C)));
    (*(u16 *)((char *)(temp_6) + (0x6E))) = (u16) (*(u16 *)((char *)(arg1) + (0x6E)));
    (*(u16 *)((char *)(temp_6) + (0x70))) = (u16) (*(u16 *)((char *)(arg1) + (0x70)));
    (*(u16 *)((char *)(temp_6) + (0x72))) = (u16) (*(u16 *)((char *)(arg1) + (0x72)));
    (*(f32 *)((char *)(temp_6) + (0x74))) = (f32) (*(f32 *)((char *)(arg1) + (0x74)));
    (*(f32 *)((char *)(temp_6) + (0x78))) = (f32) (*(f32 *)((char *)(arg1) + (0x78)));
    (*(f32 *)((char *)(temp_6) + (0x7C))) = (f32) (*(f32 *)((char *)(arg1) + (0x7C)));
    (*(f32 *)((char *)(temp_6) + (0x80))) = (f32) (*(f32 *)((char *)(arg1) + (0x80)));
    (*(f32 *)((char *)(temp_6) + (0x84))) = (f32) (*(f32 *)((char *)(arg1) + (0x84)));
    (*(f32 *)((char *)(temp_6) + (0x18))) = (f32) (*(f32 *)((char *)(arg1) + (0x18)));
    (*(f32 *)((char *)(temp_6) + (0x1C))) = (f32) (*(f32 *)((char *)(arg1) + (0x1C)));
    (*(s32 *)((char *)(arg0) + (0x4800))) = (s32) ((*(s32 *)((char *)(arg0) + (0x4800))) + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281B68);

int func_00281B70(int a0) {
    *(int *)((char *)(a0) + 0) = 3001;
    *(int *)((char *)(a0) + 20) = -1;
    *(int *)((char *)(a0) + 24) = -1;
    *(int *)((char *)(a0) + 28) = -1;
    *(int *)((char *)(a0) + 32) = -1;
    *(unsigned char *)((char *)(a0) + 36) = 0;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281BA8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281BB0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281C90);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281C98);

void func_00281CB0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_0027E938();
void func_00281CE0(int a0, int a1) {
    func_0027E938(*(int *)((char *)(a0) + 12), *(unsigned char *)((char *)(a0) + 4), *(int *)((char *)(a0) + 8), a1);
    __asm__ volatile ("");
}

int *func_00281D10(int *a, int b) {
    *a = b;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281D20);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281D28);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281DB8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281DC0);

s32 func_00281DD0(s32 arg0) {
    return arg0;
}

void func_00281DD8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void *func_00281E00(unsigned long *a0) {
    return D_003BD890 + (int)(*a0 >> 54) * 0x90;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281E20);

int func_00281E28(int arg0) {
    unsigned short t1;
    t1 = *(unsigned short *)((char *)arg0 + 48);
    return ((t1 * 144) + (int)D_003BD890);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281E48);

void func_00281E50(int a0, int a1) {
    func_0018E4F0(a1, a0, a0);
    func_0018E4F0(a1, (a0 + 16), (a0 + 16));
    func_0018E4F0(a1, (a0 + 32), (a0 + 32));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281EB0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281ED0);

s32 func_0027F4E8(s32);                             /* extern */

s32 func_00281ED8(void *arg0) {
    s32 temp_4;

    if (arg0 != 0) {
        temp_4 = (*(s32 *)((char *)(arg0) + (0x1BC)));
        if (temp_4 != 0) {
            return func_0027F4E8(temp_4);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281F10);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00281F18);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00282058);

s32 func_0027EBA0(s32);                             /* extern */

s32 func_00282060(void *arg0) {
    s32 temp_4;

    if (arg0 != 0) {
        temp_4 = (*(s32 *)((char *)(arg0) + (0x1BC)));
        if (temp_4 != 0) {
            return func_0027EBA0(temp_4);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

s32 func_0027EDF0(s32);                             /* extern */

s32 func_00282098(void *arg0) {
    s32 temp_4;

    if (arg0 != 0) {
        temp_4 = (*(s32 *)((char *)(arg0) + (0x1BC)));
        if (temp_4 != 0) {
            return func_0027EDF0(temp_4);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}



int func_002820D0(void *arg0) {
    int temp_16;
    if (arg0 != 0) {
        temp_16 = (*(int *)((char *)(arg0) + (0x1BC)));
        if (temp_16 != 0) {
            return func_00205528(func_001816C8(), (temp_16 + 0x20));
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
__asm__(".set noreorder\nnop\nnop\nnop\n.set reorder");

void func_00281798();

void func_00282128(void) {
    func_00281798(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00282148);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002823D8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00282778);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00282C18);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283328);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283508);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283640);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283878);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283880);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283A20);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283B50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283D08);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283E50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00283F98);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00284120);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002843E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00284550);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002846E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002849C8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00284DF0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002850F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00285100);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00285460);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00285730);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00285FA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002861F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002866F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00286970);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00286F40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287470);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287780);

int func_00287DB0();

extern int D_003C3CB0[16];

void func_00287900(int arg0, int arg1) {
    int var_2;
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_2 = 31;
        do {
            var_2 -= 1;
        } while (var_2 != -1);
        func_00287DB0((int)D_003C3CB0);
    }
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287958);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287960);

int func_00287968(int *p) {
    return p[1];
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287978);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287980);

s32 func_00283508(s32, s32, s32, void *);

void func_00287988(s32 pa0, s32 pa1, s32 pa2) {
    char sp[0x10];
    func_00283508(pa0, pa1, pa2, sp);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002879A8);

int func_00287B10();
void *func_00287A90(void *arg0) {
    int var_17;
    void *var_16;
    var_16 = arg0;
    var_17 = 0x3F;
    do {
        var_17 -= 1;
        func_00287B10(var_16);
        var_16 += 0x50;
    } while (var_17 != -1);
    (*(int *)((char *)(arg0) + (0x1400))) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287AF8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287B00);

s32 func_00287B10(void *arg0) {
    s32 var_2;
    void *temp_17;
    void *temp_18;
    void *temp_19;

    (*(s32 *)((char *)(arg0) + (0))) = 0;
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    var_2 = 2; while (--var_2 != -1) {}
    temp_17 = arg0 + 0x10;
    func_0011C098(temp_17, &D_003234D0);
    temp_18 = arg0 + 0x20;
    (*(f32 *)((char *)(temp_17) + (0xC))) = 1.0f;
    temp_19 = arg0 + 0x30;
    func_0011C098(temp_18, &D_003234D0);
    (*(f32 *)((char *)(temp_18) + (0xC))) = 1.0f;
    func_0011C098(temp_19, &D_003234D0);
    (*(f32 *)((char *)(temp_19) + (0xC))) = 1.0f;
    return (s32)(arg0);
}

extern void *malloc(unsigned int) __asm__("func_001815C0");
extern void *memcpy(void *, const void *, unsigned int) __asm__("func_002C6CE0");
typedef struct {
    s128 a;
    s128 b;
    s128 c;
} Quad3_BD8;
typedef struct {
    int unk0;
    void *unk4;
    char pad8[8];
    Quad3_BD8 unk10;
    int unk40;
} Obj_BD8;

void func_00287BD8(Obj_BD8 *self, Quad3_BD8 *q, int a2, int *a3) {
    void *t;
    int n;
    int size;

    self->unk10 = *q;
    t = (void *)func_00287968(a3);
    n = *a3;
    func_00181590(self->unk4);
    self->unk0 = n;
    size = 0x180;
    if (!((unsigned int)(n - 0x16) < 2)) {
        size = n << 4;
    }
    self->unk4 = malloc(size);
    memcpy(self->unk4, t, size);
    self->unk40 = a2;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287C90);

void func_00288060();
s32 func_00287DB0(s32 arg0) {
    s32 var_2_2;
    s32 var_2_4;
    s32 var_3;
    s32 var_3_2;
    void *var_2;
    void *var_2_3;

    var_3 = 0x1F;
    var_2 = (void *)(arg0 + 0x20);
    do {
        (*(s32 *)((char *)(var_2) + (0))) = 0;
        var_3 -= 1;
        (*(s32 *)((char *)(var_2) + (4))) = 0;
        var_2 = (char *)var_2 + 0x50;
    } while (var_3 != -1);
    var_2_2 = 0x1F;
    do {
        var_2_2 -= 1;
    } while (var_2_2 != -1);
    var_2_3 = (void *)(arg0 + 0x1230);
    var_3_2 = 0x1F;
    do {
        (*(s32 *)((char *)(var_2_3) + (0))) = 0;
        var_3_2 -= 1;
        (*(s32 *)((char *)(var_2_3) + (4))) = 0;
        var_2_3 = (char *)var_2_3 + 0x50;
    } while (var_3_2 != -1);
    var_2_4 = 0x1F;
    while (--var_2_4 != -1) {}
    func_00288060(arg0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287E80);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287E88);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287E90);

int func_00287F20(char *a0)
{
  int cnt = 0;
  if ((*((int *) (a0 + 0x1220))) > 0)
  {
    char *p = a0;
    do
    {
      if (((*((int *) (p + 0x30))) & 0x800) && ((*((float *) (p + 0x64))) < 0.0f))
      {
        *((int *) (p + 0x30)) |= 0x200;
        return cnt;
      }
      p += 0x50;
      cnt++;
    }
    while (cnt < (*((int *) (a0 + 0x1220))));
  }
  return -1;
}

void func_00287F88(void *arg0) {
    int var_5;
    void *var_3;
    var_5 = 0;
    if ((*(int *)((char *)(arg0) + (0x1220))) > 0) {
        var_3 = arg0;
        do {
            var_5 += 1;
            (*(int *)((char *)(var_3) + (0x30))) = (int) ((*(int *)((char *)(var_3) + (0x30))) & 0x873);
            var_3 += 0x50;
        } while (var_5 < (*(int *)((char *)(arg0) + (0x1220))));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00287FC0);

extern s8 D_00309E71;

void func_00288058(void) {
    D_00309E71 = 0;
}

struct Elem_00288060 {
    char pad[0xC];
    f32 unkC;
    char pad2[0x40];
};

void func_00288060(char *arg0) {
    struct Elem_00288060 *arr = (struct Elem_00288060 *) (0x40 + arg0);
    int new_var2;
    s32 new_var;
    s32 i;
    new_var2 = 0x20;
    *((s32 *) (arg0 + 0x1220)) = 0;
    *((s32 *) (arg0 + 0x2430)) = 0;
    for (i = 0; i < new_var2; i++) {
        i++;
        i--;
        func_0011C098(&arr[i], D_003234D0);
        new_var = i;
        arr[new_var].unkC = 1.0f;
    }
}

void func_00287900();

void func_002880D8(void) {
    func_00287900(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002880F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00288430);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002885B0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002886F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00288938);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00288B10);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00288F58);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289090);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289338);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289408);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289528);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289630);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289768);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289908);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289CC0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00289F08);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028A050);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028A198);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028A4F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028A860);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028A9D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028AB68);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028AE38);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028B020);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028B220);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028B5A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028B6F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028B7E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028BE10);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028C358);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028C738);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028CC38);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028CE88);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028D1B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028D330);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028D450);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028D698);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028D8E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028DF40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028E218);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028E558);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028E780);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028E900);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028EBD0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028ED38);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028EED0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028F2A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028F3F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028F668);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0028FAC8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00290028);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00290170);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00290400);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002904E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002906D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00290B50);

extern int D_0030A6E8;
void func_00290F78(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A6E8 = 0;
    }
}
__asm__(".set noreorder\nnop\nnop\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00290FA8);

int func_00291020(void) {
    return 5;
}

int func_00291028(void) {
    return 4873;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291030);

#include "common.h"

int func_00291038(volatile int *p) {
    int r;
    p[6] = r;
    __asm__ volatile ("nop");
    p[6] = r;
    __asm__ volatile ("nop");
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291050);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291058);


int func_002880F8();

void func_00291068(int a0, int a1) {
    int sp;
    func_0018E4B8((*(int *)((char *)(a0) + 176) + 176), a1, &sp);
    func_002880F8(a0, a1, &sp);
    __asm__ volatile ("");
}

void func_002910B8(void *arg0, float fparg0) {
    void *temp_3;
    void *temp_5;
    void *temp_6;
    temp_6 = arg0 + 0x60;
    (*(float *)((char *)(arg0) + (0x30))) = fparg0;
    temp_5 = (*(void **)((char *)(arg0) + (0xB0)));
    (*(int *)((char *)(arg0) + (0))) = (int) ((*(int *)((char *)(arg0) + (0))) | 0x100);
    temp_3 = temp_5 + 0x80;
    (*(float *)((char *)(arg0) + (0x60))) = (float) (*(float *)((char *)(temp_5) + (0x80)));
    (*(float *)((char *)(temp_6) + (4))) = (float) (*(float *)((char *)(temp_3) + (4)));
    (*(float *)((char *)(temp_6) + (8))) = (float) (*(float *)((char *)(temp_3) + (8)));
    (*(float *)((char *)(temp_6) + (0xC))) = (float) (*(float *)((char *)(temp_3) + (0xC)));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002910F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291100);

void func_00291128();
void func_00291108(int a0) {
    func_00291128(a0, (*(int *)((char *)(a0) + 176) + 224));
    __asm__ volatile ("");
}

struct V16_291128 {
    int x[4];
} __attribute__((aligned(16)));
void func_00291128(char *a, struct V16_291128 *b) {
    *(int *)a = (*(int *)a & ~0x70) | 0x10;
    *(struct V16_291128 *)(a + 0x70) = *b;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291148);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002911D8);

#include "common.h"



void func_002911E0(void *arg0, void *arg1) {
    int sp[4];
    func_0018D178(sp, arg1, (*(int *)((char *)(arg0) + (0xB0))) + 0xE0);
    func_00291220(arg0, sp);
}
struct V16_291220 {
    int x[4];
} __attribute__((aligned(16)));
void func_00291220(char *a, struct V16_291220 *b) {
    *(int *)a = (*(int *)a & ~0x70) | 0x40;
    *(struct V16_291220 *)(a + 0xA0) = *b;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291240);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291248);

extern char D_00305258[];
void func_00291258(char *self) {
    *(void **)(self + 0x14) = D_00305258;
    func_00191DC8(self);
}

int func_0011C098();
void func_00291280(void *arg0) {
    float temp_f20;
    float temp_f20_2;
    void *temp_16;
    void *temp_17;
    temp_16 = arg0 + 0x70;
    temp_17 = arg0 + 0x90;
    (*(int *)((char *)(arg0) + (0x18))) = (int) ((*(int *)((char *)(arg0) + (0x18))) | 8);
    temp_f20 = (*(float *)((char *)(temp_16) + (0xC)));
    func_0011C098(temp_16, &D_003234D0);
    (*(float *)((char *)(temp_16) + (0xC))) = temp_f20;
    temp_f20_2 = (*(float *)((char *)(temp_17) + (0xC)));
    func_0011C098(temp_17, &D_003234D0);
    (*(float *)((char *)(temp_17) + (0xC))) = temp_f20_2;
    (*(int *)((char *)(arg0) + (0xA0))) = 0;
}

#include "common.h"


int func_00239B00();


static inline unsigned long get_hi_00291308(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 5);
    return x >> 7;
}

void func_00291308(char *arg0) {
    int temp_5;
    void *temp_2;
    void *temp_3;
    temp_5 = *(int *)(arg0 + 0x18);
    if ((temp_5 >> 3) & 1) {
        temp_2 = *(void **)arg0;
        *(int *)(arg0 + 0x18) = (int) (temp_5 & ~8);
        if (get_hi_00291308(temp_2) != 0) {
            temp_3 = func_00192118((temp_2 + 0xD4), 1);
            if ((*(int (**)(void *))((char *)((*(void **)((char *)(temp_3) + (0x14)))) + (0x7C)))(temp_3 + (*(short *)((char *)((*(void **)((char *)(temp_3) + (0x14)))) + (0x78)))) != 0) {
                func_00239B00(*(void **)((char *)(temp_3) + (0x108)));
            }
        }
        func_002913E8(arg0);
    }
}
int func_00289528();


void func_00291398(int a0) {
    int sp = 0;
    (*(float *)((char *)(&sp) + 0xC)) = 1.0f;
    (*(int *)((char *)(&sp) + 0x0)) = 0;
    (*(int *)((char *)(&sp) + 0x4)) = 0;
    (*(int *)((char *)(&sp) + 0x8)) = 0;
    func_00289528(a0, &sp);
    func_002915D0(a0, &sp);
}

extern void func_00288B10(char *);
void func_002913E8(char *arg0) {
    char *t18 = arg0 + 0x1C0;
    char *t17;
    func_00288B10(arg0);
    t17 = arg0 + 0x1D0;
    func_0011C098(t18, &D_003234D0);
    *(f32 *)(t18 + 0xC) = 1.0f;
    func_0011C098(t17, &D_003234D0);
    *(f32 *)(t17 + 0xC) = 1.0f;
}

#include "common.h"

void func_0018BDF8();

typedef struct { float v[4]; } __attribute__((aligned(16))) Q_291460;

void func_00291460(char *a0, char *a1) {
    char sp[64];
    *(Q_291460 *)(a0 + 0xE0) = *(Q_291460 *)(a1 + 0x30);
    func_0018BDF8(a1, 3, sp);
    func_00186900(a0 + 0x80, sp);
    *(int *)(a0 + 0x18) |= 3;
}

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_2914B0;

void func_002914B0(char *self, Q_2914B0 *q) {
    char *src = self + 0xB0;
    char *dst = self + 0xF0;
    *(Q_2914B0 *)(self + 0xE0) = *q;
    *(Q_2914B0 *)(self + 0xF0) = *(Q_2914B0 *)(self + 0xB0);
    *(Q_2914B0 *)(dst + 0x10) = *(Q_2914B0 *)(src + 0x10);
    *(Q_2914B0 *)(dst + 0x20) = *(Q_2914B0 *)(src + 0x20);
    *(Q_2914B0 *)(dst + 0x30) = *(Q_2914B0 *)(src + 0x30);
    func_0018E808(dst);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291500);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291580);

#include "common.h"
void func_00291588(int arg0, int arg1) {
    int sp[16];
    func_0018BDF8(arg1, 3, sp);
    func_00186900(arg0 + 0x80, sp);
    (*(int *)((char *)(arg0) + 24)) |= 3;
}
INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002915D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291648);

void func_00291650(void *arg0, float fparg0, float fparg1) {
    float var_f3;
    void *temp_2;
    void *temp_3;
    var_f3 = 1.0f - (fparg0 * fparg1 * 60.0f);
    if (var_f3 < 0.0f) {
        var_f3 = 0.0f;
    }
    temp_2 = arg0 + 0x70;
    temp_3 = arg0 + 0x90;
    (*(float *)((char *)(arg0) + (0x70))) = (float) ((*(float *)((char *)(arg0) + (0x70))) * var_f3);
    (*(float *)((char *)(temp_2) + (4))) = (float) ((*(float *)((char *)(temp_2) + (4))) * var_f3);
    (*(float *)((char *)(temp_2) + (8))) = (float) ((*(float *)((char *)(temp_2) + (8))) * var_f3);
    (*(float *)((char *)(arg0) + (0x90))) = (float) ((*(float *)((char *)(arg0) + (0x90))) * var_f3);
    (*(float *)((char *)(temp_3) + (4))) = (float) ((*(float *)((char *)(temp_3) + (4))) * var_f3);
    (*(float *)((char *)(temp_3) + (8))) = (float) ((*(float *)((char *)(temp_3) + (8))) * var_f3);
    (*(int *)((char *)(arg0) + (0x18))) = (int) ((*(int *)((char *)(arg0) + (0x18))) | 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002916E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291778);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291810);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002918A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002918B0);

void func_002919E0(void) {
}

int func_00191E18();
int func_002919E8(int a0, int a1) {
    *(int *)((char *)(a0) + 740) = a1;
    return func_00191E18(a0, a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291A10);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291A18);

int func_00181560();
int func_002926D0();
int func_00291A48(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x300))) == 0) {
        (*(int *)((char *)(arg0) + (0x300))) = func_002926D0(func_00181560(0x50), (*(int *)((char *)(arg0) + (0x2E4))), 0x50);
    }
    return (*(int *)((char *)(arg0) + (0x300)));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291A98);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291AA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291AA8);

void func_00291B20(float *ptr, float val) {
    ptr[194] = val;
}

void func_00291B28(char *a, float f) {
    *(float *)(a + 0x30C) = f * f;
}

void func_00291B38(float *ptr, float val) {
    ptr[196] = val;
}

void func_00291B40(char *a, float f1, float f2) {
    *(float *)(a + 0x314) = f1;
    *(float *)(a + 0x318) = f2;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291B50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291B58);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291B60);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291BF0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291BF8);

void func_00291C10(void *arg0, int arg1) {
    if ((*(void **)((char *)(arg0) + (0x300))) == 0) {
        (*(void **)((char *)(arg0) + (0x300))) = (void *)func_002926D0(func_00181560(0x50), (*(int *)((char *)(arg0) + (0x2E4))), 0x50);
    }
    (*(int *)((char *)((*(void **)((char *)(arg0) + (0x300)))) + (0x34))) = arg1;
}

int func_00291C68(void) {
    return 1;
}

int func_00291C70(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291C78);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291C80);

float func_002904E0();
float func_00291C88(void) {
    float r1;
    r1 = func_002904E0();
    return (-(r1));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291CA8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00291D40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292210);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292288);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292348);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002923B0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002923B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002923D0);

void func_0028B6F0();
void func_0028ED38();
void func_002924B0(int a0) {
    func_0028B6F0();
    func_0028ED38(a0, (*(int *)((char *)(a0) + 740) + 16));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002924E8);

int func_001F8620();
void func_00292588(int a0) {
    func_001F8620((*(int *)((char *)(a0) + 740) + 64));
    __asm__ volatile ("");
}

extern int func_001815C0();

typedef struct {
    int *unk0;
    int unk4;
    short *unk8;
    int unkC;
    int unk10;
} Pool_2925A8;

Pool_2925A8 *func_002925A8(Pool_2925A8 *self) {
    int i;
    self->unk4 = 200;
    self->unk0 = (int *)func_001815C0(800);
    self->unkC = 200;
    self->unk8 = (short *)func_001815C0(400);
    for (i = 0; i < 200; i++) {
        *(int *)((char *)self->unk0 + (i << 2)) = 0;
        *(short *)((char *)self->unk8 + (i << 1)) = i;
    }
    self->unk10 = 0;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292630);

#include "common.h"


typedef struct {
    int *arr;
    int pad4;
    short *free;
    int padC;
    int count;
} List_00292638;

void func_00292638(List_00292638 *self, char *a1) {
    int idx = *(short *)(a1 + 0x328);
    if ((int)a1 == *(int *)((int)self->arr + (idx << 2))) {
        int p = *(int *)a1;
        if (*(int *)(p + 0xA0) == 0) {
            func_00192118(p + 0xD4, 1);
        } else {
            func_00197480(*(int *)(a1 + 0x2E4));
        }
        *(int *)((int)self->arr + (idx << 2)) = 0;
        self->count--;
        *(short *)((int)self->free + (self->count << 1)) = idx;
    }
}
s32 func_002926D0(void *arg0, s32 arg1, s32 arg2) {
    (*(s16 *)((char *)(arg0) + (0x3A))) = -1;
    (*(s32 *)((char *)(arg0) + (0))) = arg1;
    (*(f32 *)((char *)(arg0) + (0x30))) = 1.0f;
    (*(s32 *)((char *)(arg0) + (0x34))) = arg2;
    (*(s16 *)((char *)(arg0) + (0x38))) = 0;
    (*(s32 *)((char *)(arg0) + (0x3C))) = 0;
    (*(s32 *)((char *)(arg0) + (0x40))) = 0;
    (*(s128 *)((char *)(arg0) + (0x10))) = (s128) (*(s128 *)D_003234D0);
    (*(s128 *)((char *)(arg0) + (0x20))) = (s128) (*(s128 *)D_003234D0);
    return (s32)(arg0);
}

void func_00292718(void *this, int flags) {
    func_00292760(this);
    if (flags & 1) func_00181590(this);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292760);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002927E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002927F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002928E8);

int func_00292A40(void *arg0) {
    int temp_2;
    if ((*(short *)((char *)(arg0) + (0x38))) != 0) {
        temp_2 = (*(int *)((char *)(arg0) + (0x40)));
        (*(short *)((char *)(arg0) + (0x3A))) = 0;
        (*(int *)((char *)(arg0) + (0x3C))) = temp_2;
        return temp_2 + 0x10;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292A68);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292AB8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292AC0);

void func_00292AC8(void) {
    func_00290F78(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292AE8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292B8C);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292C04);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292CE8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292D44);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292DCC);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00292E80);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293064);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293108);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002932F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293420);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293498);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002936C0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002937A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293958);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293B70);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293D18);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00293EC0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294300);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294480);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294758);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294868);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294980);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294B18);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294CA8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294DA8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294E58);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00294F50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00295120);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002951F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002952A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00295690);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00295778);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00295888);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00295A80);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00296228);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002965B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00296800);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00296808);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00296A08);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297068);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002971E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297498);

void func_002974A8(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00298228();
int *func_002979F0();
char *func_00297A80();
int func_002974D8(int a0) {
    int r3;
    func_00298228();
    func_002979F0((a0 + 32));
    r3 = func_00297A80((a0 + 48));
    return a0;
}

int func_002952A0();
void func_00297510(int a0) {
    func_002952A0(a0, 0, 0, 0);
    __asm__ volatile ("");
}

struct S_297538 {
    unsigned int f : 1;
};
int func_00297538(struct S_297538 *s) {
    s->f = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297550);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297610);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002976E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297738);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297740);

void func_002977B8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

s32 func_00297878(void *, s32);             /* extern */

void func_002977E0(void *arg0, s32 arg1) {
    void *temp_16;
    void *var_4;

    if (arg1 != 0) {
        var_4 = (*(void **)((char *)(arg0) + (4)));
    } else {
        var_4 = (*(void **)((char *)(arg0) + (8)));
    }
    if (var_4 != 0) {
        do {
            temp_16 = (*(void **)((char *)(var_4) + (0x2C)));
            if (var_4 != 0) {
                func_00297878(var_4, 3);
            }
            var_4 = temp_16;
        } while (var_4 != 0);
    }
    if (!(arg1 == 0)) {
        (*(void **)((char *)(arg0) + (4))) = 0;
        return;
    }
    (*(void **)((char *)(arg0) + (8))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297858);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297860);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297878);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002978E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297978);

int *func_002979F0(int *a) {
    a[1] = 0;
    a[2] = 0;
    a[3] = 0;
    a[0] = 0;
    return a;
}

void func_00297A08(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297A30);

char *func_00297A80(char *a) {
    a[0] = 0;
    a[1] = 0;
    *(int *)(a + 4) = 0;
    *(int *)(a + 8) = 0;
    *(int *)(a + 0xC) = 0;
    return a;
}

void func_00297AA0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00297AC8(char *a) {
    *(int *)(a + 4) = 0;
    *a = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297AD8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297AE0);

void func_00297AF8(char *a) {
    *(int *)(a + 0x48) = 0;
    *(int *)(a + 0x4C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297B08);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297B10);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297B40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297BA8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297CB8);

void func_00297CC0(int *p) {
    p[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297CC8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297D78);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297D80);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297D88);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297E68);

void func_00297F40(int *arg0, int arg1) {
    int *temp_4;
    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_00297F40(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297F90);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297F98);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00297FA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298070);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298148);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298150);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298168);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002981D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298228);

extern char D_00305550[];

void func_002982B8(void *self, int flags) {
    *(void **)self = D_00305550;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002982E8(void *self, int flags) {
    *(void **)self = D_00305550;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00298318(int *p) {
    p[2] = 0;
}

int func_00298320(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00298350(int *ptr) {
    ptr[2]++;
}

void *func_00298360(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298378);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298450);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298518);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002985F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002986C0);

int func_00294980();
void func_00298798(int a0, int a1, int a2) {
    func_00294980(*(int *)((char *)(a0) + 8), a1, a2, 0);
    __asm__ volatile ("");
}

void func_00294B18();
void func_00294E58();
void func_002987B8(int a0, int a1, int a2) {
    func_00294B18(*(int *)((char *)(a0) + 8), 0, 0, a1);
    func_00294E58(a0, a2);
    __asm__ volatile ("");
}

static inline unsigned long check_func_00298808(void *p) {
    return *(unsigned long *)((char *)p + 0x24);
}

void func_00298808(char *self, int a1) {
    char *res = func_00192118(a1 + 0xD4, 3);
    char *p;
    if (res != 0 && (p = *(char **)(res + 0x24)) != 0) {
        char *vt = *(char **)self;
        ((void (*)(char *, char *))(*(int *)(vt + 0x14)))(self + *(short *)(vt + 0x10), p);
    }
}

void *func_00192118(int, int);

void func_00298860(char *self, int a1) {
    char *res = func_00192118(a1 + 0xD4, 3);
    if (res != 0) {
        char *p = *(char **)(res + 0x24);
        if (p != 0) {
            char *vt = *(char **)(self + 0);
            ((void (*)(char *, char *))(*(int *)(vt + 0x1C)))(self + *(short *)(vt + 0x18), p);
        }
    }
}
__asm__(".set noreorder\nnop\n.set reorder");


void func_002988B8(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002988E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002988F0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298940);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002989E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002989E8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298A28);

void func_001C1588();

void func_001C10E0();

void func_001C0E08();

void func_00298AD8(int a0) {
    int p;
    unsigned int i;
    p = *(int *)(a0 + 0x78);
    if (p != 0) {
        func_001C1588(p);
    }
    p = *(int *)(a0 + 0x7C);
    if (p != 0) {
        func_001C10E0(p);
    }
    for (i = 0; i < *(unsigned char *)(a0 + 0x45); i++) {
        func_001C0E08(*(int *)((i << 2) + *(int *)(a0 + 0x80)));
    }
}

#include "common.h"



void func_00295A80();

void func_00298B60(int a0, int a1, int a2) {
    int sp[8];
    func_002B5CB0(sp, a1, a2, 0, 0x40);
    func_00295A80(*(int *)((char *)(a0) + 4), sp);
    func_002B5D48(sp, 2);
}
void func_00298BA8(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298BD8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298C30);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298C38);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298CF8);

void func_00298D80(void) {
}

int func_00298D88(int arg0) {
    int t1;
    *(short *)arg0 = 0;
    t1 = *(int *)arg0;
    *(int *)((char *)arg0 + 12) = -1;
    *(int *)((char *)arg0 + 4) = 0;
    *(int *)arg0 = (t1 & 0xFFE0FFFF);
    *(short *)((char *)arg0 + 8) = 0;
    *(int *)((char *)arg0 + 16) = 0;
    *(int *)((char *)arg0 + 20) = 0;
    *(int *)((char *)arg0 + 24) = 0;
    *(int *)((char *)arg0 + 28) = 0;
    *(int *)((char *)arg0 + 36) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298DD0);

void func_00298E48(unsigned int *a) {
    *a &= ~0x200000U;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298E60);

int func_00297068();
int func_00298EC0(void) {
    int ret = func_00297068();
    return ((ret ^ 0x1) & 0xFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298EE8);

int func_00298EF0(int a0) {
    *(int *)((char *)(a0) + 0) = 65545;
    return a0;
}

int func_001815F0();

void func_002990D8();

void func_00298F08(char *a0, int a1) {
    char *p = *(char **)(a0 + 8);
    if (p != 0) {
        char *b = p + (*(int *)(p - 0x10) * 0x50);
        if (p != b) {
            do {
                b -= 0x50;
                func_002990D8(b, 0);
            } while ((*(char **)(a0 + 8)) != b);
        }
        func_001815F0((char *)*(char **)(a0 + 8) - 0x10);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298F98);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00298FA0);

void *func_002990A8(char *a0)
{
  *((int *) (a0 + 0x18)) = -1;
  *((int *) (a0 + 0x10)) = 0;
  *((short *) (a0 + 0x14)) = 0;
  *((unsigned int *) a0) = 0xFFFFFFFFU;
  *((int *) (a0 + 4)) = 0;
  *((unsigned int *) (a0 + 0x20)) = 0xFFFFFFFFU;
  *((int *) (a0 + 8)) = 0;
  return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002990D8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00299188);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00299190);

void func_00299260(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_00299278(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_00299290(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002992A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002992B0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002992C8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002994A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002997F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00299800);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00299810);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_00299F90);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A1B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A360);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A4A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A650);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A780);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029A8D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029AA48);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029ABE0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029ACB0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029AE00);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029B030);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029B138);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029BAE8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C018);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C498);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C588);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C590);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C998);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C9A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029C9A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D038);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D040);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D2B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D2C0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D550);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D558);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D6F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029D8A8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DAE0);

extern int D_0030A6F0;
void func_0029DAE8(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A6F0 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DB08);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DB10);

void func_0029DB30(char *a) {
    *(int *)(a + 4) = 0;
    *(int *)(a + 8) = 0;
    *(int *)(a + 0xC) = 0;
    a[0x18] = 0;
    a[0x19] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DB48);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DB50);

void func_0029DB58(void *arg0) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (8)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
    }
    (*(int *)((char *)(arg0) + (8))) = 0;
    (*(unsigned char *)((char *)(arg0) + (0x18))) = (unsigned char) ((*(unsigned char *)((char *)(arg0) + (0x18))) + 1);
}

void func_0029DBA0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DBD0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DCD8);

void func_002B5CB0(void *, int, int, int, int);
void func_0029E270(int, int);
void func_002B5D48(void *, int);
void func_0029DCE0(char *self, int a1, int a2) {
    char buf[32];
    func_002B5CB0(buf, a1, a2, 0, 1);
    func_0029D8A8(*(int *)(self + 0x10), buf);
    func_0029E270(*(int *)(self + 4), *(int *)(self + 0x10));
    func_002B5D48(buf, 2);
}

void func_0029DD38(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DD40);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DD48);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DDA0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029DF38);


int func_0029E050(long *a0) {
    int r;
    if (*a0 & (long)0x8000L << 29) {
        r = func_001E52D8(1);
    } else {
        r = 0;
    }
    __asm__ volatile ("");
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E088);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E188);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E1E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E270);

void func_001E5290(s32, f32);
void func_0029E390(void) {
    func_001E5290(1, 0.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E3B0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E408);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E4A0);

#include "common.h"


int func_00298518();

void func_0029E518(void *arg0, void *arg1) {
    int temp_4;
    int temp_16;
    void *temp_2;
    void *temp_4_2;
    void *temp_8;
    temp_16 = arg1 + 0xD4;
    temp_8 = (*(void **)((char *)(func_00192118(temp_16, 1)) + (0x84)));
    temp_2 = (*(void **)((char *)(temp_8) + (0x40)));
    (*(void (**)(void *))((char *)(temp_2) + (0x84)))(temp_8 + (*(short *)((char *)(temp_2) + (0x80))));
    temp_4 = (*(int *)((char *)(func_00192118(temp_16, 3)) + (0x24)));
    if (temp_4 != 0) {
        func_00298518(temp_4, 0, 0xFF);
    }
}
void func_0029E580(void) {
}

void func_0029E588(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E590);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E608);

void func_0029E680(void *arg0) {
    int temp_3;
    temp_3 = (*(int *)((char *)(arg0) + (8)));
    (*(int *)((char *)(arg0) + (8))) = 4;
    (*(int *)((char *)(arg0) + (0xC))) = temp_3;
}

int func_0029E698(char *a) {
    int x = *(int *)(a + 0xC);
    *(int *)(a + 8) = x;
    return x;
}

void func_0029E6A8(void *arg0) {
    unsigned char *temp_2;
    temp_2 = (*(unsigned char **)((char *)(arg0) + (0x64)));
    if ((temp_2 != 0) && !(*temp_2 & 1)) {
        (*(int *)((char *)(arg0) + (8))) = (int) (*(int *)((char *)(arg0) + (0xC)));
    }
}

void func_0029E6D8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E6E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E7A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E870);

s32 func_00299810(s32, s32, u16, s32, f32);

void func_0029E940(void *arg0) {
    func_00299810(arg0 + 0xE4, (*(s32 *)((char *)(arg0) + (0x1508))) + 0x20, (*(u16 *)((char *)(arg0) + (0x1524))), !((*(long *)((char *)(arg0) + (0))) & (0x8000UL << 0x12)) ? 0 : (arg0 + 0x20), (*(f32 *)((char *)(arg0) + (0x1528))));
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029E988);

void func_0029EA50();
void *func_0029EA28(void *self) {
    func_0029EA50(self);
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029EA50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029EAD0);

void func_0029EB98(char *a, int b, int c) {
    unsigned long x = *(unsigned long *)(a + 0x10);
    *(int *)a = b;
    *(unsigned long *)(a + 0x10) = (x & ~1UL) | (c & 1);
}

int func_0011C098();
void *func_0029EBB8(void *arg0) {
    float temp_f20;
    void *temp_17;
    temp_17 = arg0 + 0x20;
    (*(int *)((char *)(arg0) + (0))) = -1;
    (*(int *)((char *)(arg0) + (4))) = 0;
    (*(int *)((char *)(arg0) + (8))) = 0;
    (*(int *)((char *)(arg0) + (0xC))) = 0;
    (*(int *)((char *)(arg0) + (0x10))) = 0;
    (*(int *)((char *)(arg0) + (0x14))) = 0;
    temp_f20 = (*(float *)((char *)(temp_17) + (0xC)));
    func_0011C098(temp_17, &D_003234D0);
    (*(float *)((char *)(temp_17) + (0xC))) = temp_f20;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029EC28);

void func_0029EC30(int *arg0) {
    int temp_4;
    temp_4 = *arg0;
    if (temp_4 != -1) {
        func_00223490(temp_4);
    }
    *arg0 = -1;
}

void func_0029ECA8();
void *func_0029EC78(void *self) {
    func_0029ECA8(self);
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029ECA0);

void func_0029ECA8(char *arg0) {
    char *t16 = arg0 + 0x10;
    f32 tf20;
    *((s32 *) (arg0 + 4)) = 0;
    *((u32 *) arg0) = 0xFFFFFFFFU;
    *((s32 *) (arg0 + 8)) = 0;
    tf20 = *((f32 *) (t16 + 0xC));
    func_0011C098(t16, D_003234D0);
    *((f32 *) (t16 + 0xC)) = tf20;
    *((f32 *) (arg0 + 0x20)) = -1.0f;
}

void func_0029ED18(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029ED20);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029ED28);

void func_0029DAE8();

void func_0029EDA8(void) {
    func_0029DAE8(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029EDC8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029EE78);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F030);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F190);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F290);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F5C0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F6F8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F890);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029F9B8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029FB50);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029FC98);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029FDE0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_0029FEF8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A00A0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A0250);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A0778);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A0BB0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1098);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A11D0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A13E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1738);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1830);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A19E0);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1BE8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1D48);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A1EF8);

INCLUDE_ASM("asm/nonmatchings/cod/17C550", func_002A20A8);
