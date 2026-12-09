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

static __inline__ void cmd_push16_32(short s, unsigned int v) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = s;
        D_003B27E8[D_00309BF0++] = v >> 16;
        D_003B27E8[D_00309BF0++] = v;
    }
}

extern char D_002F9C10[];
void func_00181590();

void func_001CAC90(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CACC0);

#include "common.h"

typedef int q_001CACC8 __attribute__((mode(TI)));

void func_001CACC8(char *a) {
    q_001CACC8 z;
    *(q_001CACC8 *)(a + 0x20) = z;
    __asm__ volatile("nop");
    *(q_001CACC8 *)(a + 0x30) = z;
    __asm__ volatile("nop");
    *(q_001CACC8 *)(a + 0x40) = z;
    __asm__ volatile("nop");
    *(unsigned long *)a |= (unsigned long)0x100;
}
void func_001CACF8(long *a) { *a &= -257; }

void func_001CAD10(char *p) {
    p[0] = 4;
}

void func_001CAD20(char *ptr, char val) {
    ptr[0] = val;
}

unsigned char func_001CAD28(unsigned char *p) {
    return p[0];
}

void func_001CAD30(void) {
}

void func_001CAD38(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CAD68(char *p) {
    p[0] = 0;
}

void func_001CAD70(void) {
}

void *func_001CAD78(void *arg0) {
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg0) + (0x50)));
    (*(int (**)(void *))((char *)(temp_3) + (0x3C)))(arg0 + (*(short *)((char *)(temp_3) + (0x38))));
    return arg0;
}

void *func_001CADB0(void *arg0, void *arg1) {
    (*(s32 *)((char *)(arg0) + (0))) = (s32) (*(s32 *)((char *)(arg1) + (0)));
    (*(f32 *)((char *)(arg0) + (4))) = (f32) (*(f32 *)((char *)(arg1) + (4)));
    (*(s128 *)((char *)(arg0) + (0x10))) = (s128) (*(s128 *)((char *)(arg1) + (0x10)));
    (*(s128 *)((char *)(arg0) + (0x20))) = (s128) (*(s128 *)((char *)(arg1) + (0x20)));
    (*(s128 *)((char *)(arg0) + (0x30))) = (s128) (*(s128 *)((char *)(arg1) + (0x30)));
    (*(s128 *)((char *)(arg0) + (0x40))) = (s128) (*(s128 *)((char *)(arg1) + (0x40)));
    return arg0;
}

void func_001CADE8(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE18);

void func_001CAE20(char *p) {
    p[0] = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE80);

void func_001CAEA0(int arg0, int arg1) {
    int t1;
    int t2;
    short t3;
    int t4;
    int t5;
    int t6;
    short t7;
    int t8;
    int t9;
    t1 = func_001C6E98(arg0, arg1);
    t2 = *(int *)arg1;
    t3 = *(short *)((char *)t2 + 16);
    t4 = *(int *)((char *)t2 + 20);
    t5 = ((int (*)())t4)((arg1 + t3), (arg0 + 96), 16, 1);
    t6 = *(int *)arg1;
    t7 = *(short *)((char *)t6 + 152);
    t8 = *(int *)((char *)t6 + 156);
    t9 = ((int (*)())t8)((arg1 + t7), (arg0 + 112));
}

void func_001CAF08(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAF38);

void func_001CAF40(char *p) {
    p[0] = 2;
}

void func_001CAF50(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAF80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAF88);

void func_001CAFA8(char *p) {
    p[0] = 3;
}

void func_001CAFB8(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CAFE8(char *p) {
    p[0] = 7;
}

void func_001CAFF8(void) {
}

int func_001CB000(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB008);

void func_001CB010(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CB040(char *p) {
    p[0] = 5;
}

void func_001CB050(void) {
}

int func_001CB058(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB060);

void func_001CB068(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CB098(char *p) {
    p[0] = 6;
}

void func_001CB0A8(void) {
}

int func_001CB0B0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB0B8);

void func_001CB0C0(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CB0F0(char *p) {
    p[0] = 8;
}

void func_001CB100(void) {
}

int func_001CB108(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB110);

extern s8 D_003099E8;
void func_001CB120(void) {
    D_003099E8 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB128);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB1C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB1C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB218);

int func_0018AFA8();
int func_0018E4F0();
void func_001CB260(void *arg0) {
    int temp_16;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg0) + (0x60)));
    if (temp_2 != 0) {
        temp_16 = (*(int *)((char *)(temp_2) + (8)));
        func_0018AFA8(temp_16);
        func_0018E4F0(temp_16, arg0 + 0x20, arg0 + 0x70);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB2B0);

int func_0018E4B8();
void func_001CB360(void *arg0) {
    int temp_16;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg0) + (0x80)));
    if (temp_2 != 0) {
        temp_16 = (*(int *)((char *)(temp_2) + (8)));
        func_0018AFA8(temp_16);
        func_0018E4F0(temp_16, arg0 + 0x20, arg0 + 0x90);
        func_0018E4B8(temp_16, arg0 + 0x60, arg0 + 0xA0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB3C0);

void func_001CB460(void *arg0) {
    int temp_16;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg0) + (0x70)));
    if (temp_2 != 0) {
        temp_16 = (*(int *)((char *)(temp_2) + (8)));
        func_0018AFA8(temp_16);
        func_0018E4F0(temp_16, arg0 + 0x20, arg0 + 0x80);
    }
}

void func_001CB4B0(void *arg0) {
    int temp_16;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg0) + (0x90)));
    if (temp_2 != 0) {
        temp_16 = (*(int *)((char *)(temp_2) + (8)));
        func_0018AFA8(temp_16);
        func_0018E4F0(temp_16, arg0 + 0x20, arg0 + 0xA0);
        func_0018E4B8(temp_16, arg0 + 0x60, arg0 + 0xB0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB510);

#include "common.h"

typedef struct {
    short delta;
    short pad;
    void (*pfn)();
} VtE_001CB588;

typedef struct {
    VtE_001CB588 *vtbl;
} Obj_001CB588;

int func_001C6E98();
void func_0018BA00();

void func_001CB588(char *a0, Obj_001CB588 *a1) {
    func_001C6E98(a0, a1);
    ((int (*)())a1->vtbl[2].pfn)((char *)a1 + a1->vtbl[2].delta, a0 + 0x60, 0x10, 1);
    ((int (*)())a1->vtbl[23].pfn)((char *)a1 + a1->vtbl[23].delta, a0 + 0x70);
    ((int (*)())a1->vtbl[23].pfn)((char *)a1 + a1->vtbl[23].delta, a0 + 0x74);
    func_0018BA00(a0 + 0x78, a1);
    func_0018BA00(a0 + 0x7C, a1);
    a1->vtbl[19].pfn((char *)a1 + a1->vtbl[19].delta, a0 + 0x80);
    a1->vtbl[19].pfn((char *)a1 + a1->vtbl[19].delta, a0 + 0x82);
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB650);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB6F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB790);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB798);

void func_001CB7A0(char *self, char *n) {
    *(int *)(n + 0x1C) = *(int *)(self + 0x14);
    *(long *)self |= 1 << (unsigned char)n[0x11];
    *(char **)(self + 0x14) = n;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB7C8);

#include "common.h"




typedef struct S_001CB800 {
    long a;
    int pad8;
    int padC;
    int p10;
    int p14;
    int p18;
    struct S_001CB800 *p1C;
} S_001CB800;

void func_001CB800(S_001CB800 *arg0) {
    S_001CB800 *temp_16;
    func_00181590(arg0->p10);
    if (arg0->p14 != 0) {
        func_001CC4A8(arg0->p14, 3);
    }
    if (arg0->p18 != 0) {
        func_001CB910(arg0->p18, 3);
    }
    temp_16 = arg0->p1C;
    if (temp_16 != 0) {
        func_001CB800(temp_16);
        func_00181590(temp_16);
    }
    arg0->p10 = 0;
    arg0->p14 = 0;
    arg0->p18 = 0;
    arg0->p1C = 0;
    arg0->a = 0;
}
extern void func_0011C098(void *, void *);
extern void *memset(void *, s32, u32);
extern u8 D_003234D0[];
void *func_001CB888(char *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    *(s32 *)(arg0 + 0x18) = 0;
    *(f32 *)(arg0 + 0x14) = fparg0;
    memset(arg0 + 0x10, 0, 4);
    *(s8 *)(arg0 + 0x10) = arg1;
    *(s8 *)(arg0 + 0x11) = arg2;
    *(s8 *)(arg0 + 0x12) = arg3;
    func_0011C098(arg0, D_003234D0);
    *(f32 *)(arg0 + 0xC) = 1.0f;
    return arg0;
}

void func_001CB910(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0x18)));
    if (temp_4 != 0) {
        func_001CB910(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

void *func_001CB960(char *arg0, s32 arg1, f32 fparg0) {
    *(f32 *)(arg0 + 0x14) = fparg0;
    *(f32 *)(arg0 + 0x18) = fparg0;
    memset(arg0 + 0x10, 0, 4);
    *(s8 *)(arg0 + 0x10) = arg1;
    func_0011C098(arg0, D_003234D0);
    *(f32 *)(arg0 + 0xC) = 1.0f;
    return arg0;
}

void *func_001CB9C8(char *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    *(f32 *)(arg0 + 0x14) = fparg0;
    *(f32 *)(arg0 + 0x18) = fparg1;
    memset(arg0 + 0x10, 0, 4);
    *(s8 *)(arg0 + 0x10) = arg1;
    func_0011C098(arg0, D_003234D0);
    *(f32 *)(arg0 + 0xC) = 1.0f;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBA30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBB38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBB78);

s32 func_001815C0();

/* extern */
void *func_001CBB80(void *arg0, int arg1) {
    int temp_2;
    int temp_2_2;
    int var_4;
    int var_4_2;
    int var_5;
    int var_5_2;
    *(int *)((char *)(arg0) + 8) = 0;
    *(int *)((char *)(arg0) + 0xC) = 0;
    *(int *)((char *)(arg0) + 0x18) = arg1;
    temp_2 = func_001815C0(arg1 * 0x60);
    var_4 = temp_2;
    var_5 = arg1 - 1;
    if (arg1 != 0) {
        do {
            var_5 -= 1;
            func_001CBFB8(var_4);
            var_4 += 0x60;
        } while (var_5 != -1);
    }
    *(int *)((char *)(arg0) + 0) = temp_2;
    var_5_2 = arg1 - 1;
    temp_2_2 = func_001815C0(arg1 * 0x60);
    var_4_2 = temp_2_2;
    if (arg1 != 0) {
        do {
            var_5_2 -= 1;
            func_001CBFB8(var_4_2);
            var_4_2 += 0x60;
        } while (var_5_2 != -1);
    }
    *(int *)((char *)(arg0) + 4) = temp_2_2;
    *(void **)((char *)(arg0) + 0x14) = (void *) ((char *)(arg0) + 8);
    *(int *)((char *)(arg0) + 0x10) = *(int *)((char *)(arg0) + 0);
    return arg0;
}

void func_00181590();

void func_001815F0();

void func_001CBC68(char *a0, s32 a1) {
    char *p;
    char *q;
    p = *(char **)(a0 + 0);
    if (p != 0) {
        func_001815F0(p);
    }
    q = *(char **)(a0 + 4);
    if (q != 0) {
        func_001815F0(q);
    }
    if ((a1 & 1) != 0) {
        func_00181590(a0);
    }
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBCD0);

void func_001CBD50(void *arg0) {
    int temp_3;
    temp_3 = (*(int *)((char *)(arg0) + (0)));
    if ((*(int *)((char *)(arg0) + (0x10))) == temp_3) {
        (*(void **)((char *)(arg0) + (0x14))) = (void *) (arg0 + 0xC);
        (*(int *)((char *)(arg0) + (0x10))) = (int) (*(int *)((char *)(arg0) + (4)));
        (*(int *)((char *)(arg0) + (0xC))) = 0;
        return;
    }
    (*(int *)((char *)(arg0) + (0x10))) = temp_3;
    (*(void **)((char *)(arg0) + (0x14))) = (void *) (arg0 + 8);
    (*(int *)((char *)(arg0) + (8))) = 0;
}

int func_001CBD88(void) {
    return 10;
}

int func_001CBD90(void) {
    return 5160;
}

extern void *func_00191D98(void *);
extern u8 D_002F9810[];
void *func_001CBD98(char *arg0) {
    s32 *p;
    u32 i;
    func_00191D98(arg0);
    *(void **)(arg0 + 0x14) = D_002F9810;
    memset(arg0 + 0x18, 0, 4);
    i = 0;
    p = (s32 *)(arg0 + 0x1C);
    do {
        *p = 0;
        i += 1;
        p += 1;
    } while (i < 4U);
    return arg0;
}

void func_00191DC8();

void func_001CBE00(char *a0, s32 a1) {
    unsigned int i;
    *(void **)(a0 + 0x14) = D_002F9810;
    for (i = 0; i < 4; i++) {
        char *p = *(char **)(a0 + 0x1C + i * 4);
        if (p != 0) {
            char *q = *(char **)(p + 8);
            if (q != 0) {
                func_001CB800(q);
                func_00181590(q);
            }
            func_00181590(p);
        }
    }
    func_00191DC8(a0, a1);
}

/* extern */




void func_001CBEB0(int a0, int a1) {
    char *t2 = *(char **)(a0 + ((unsigned int)a1 << 2) + 0x1C);
    if (t2 != 0) {
        char *t3 = *(char **)(t2 + 8);
        if (t3 != 0) {
            func_001CB800(t3);
            func_00181590(t3);
        }
        func_00181590(t2);
    }
    *(int *)(a0 + ((unsigned int)a1 << 2) + 0x1C) = 0;
}

void func_001CBF30(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_16;
    void *temp_17;

    temp_17 = *(void **)((char *)arg0 + (arg1 << 2) + 0x1C);
    if (temp_17 != 0) {
        temp_16 = *(void **)((char *)temp_17 + 8);
        if (temp_16 != 0) {
            func_001CB800(temp_16);
            func_00181590(temp_16);
        }
        func_00181590(temp_17);
    }
    *(s32 *)((char *)arg0 + (arg1 << 2) + 0x1C) = arg2;
}

int memset();
int func_001CBFB8(int a0) {
    int r1;
    r1 = memset((a0 + 76), 0, 4);
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBFF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBFF8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC000);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC1B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC360);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC420);

void *func_001CC428(void *arg0, int arg1, int arg2, float fparg0, float fparg1) {
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(float *)((char *)(arg0) + (0x14))) = fparg0;
    (*(float *)((char *)(arg0) + (0x18))) = fparg1;
    memset(arg0 + 0x10, 0, 4);
    (*(signed char *)((char *)(arg0) + (0x10))) = arg1;
    (*(signed char *)((char *)(arg0) + (0x11))) = arg2;
    func_0011C098(arg0, D_003234D0);
    (*(float *)((char *)(arg0) + (0xC))) = 1.0f;
    return arg0;
}

void func_001CC4A8(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0x1C)));
    if (temp_4 != 0) {
        func_001CC4A8(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC500);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC778);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC8E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCA78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCF80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CD920);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CDD10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CE0D0);

/* Familia pkt744 (10 copias de plantilla, 744 B): escribe en `p` un paquete VIF/GIF y devuelve el
   puntero avanzado. Las copias solo cambian el indice de clase (IDX, por gp) y la tabla (TBL).
   - D_0030A4A0 se declara en ".sbss" para que gcc no divida la direccion y el ensamblador la
     expanda como macro; D_0030A7F4 se lee como su campo +0x354 (declararlo aparte con tamano
     grande rompe los accesos por $gp de otras funciones del archivo). Sale `lui r; lw r,%lo(X)(r)`
     y `la` sin dividir, igual que el original.
   - `if (base) p += 4; else p += 4;` es un truco: deja `base` viva desde la entrada (conflicto con
     a0-a3) para que caiga en t0; el salto desaparece tras reload. No es el codigo original. */
typedef int Quad_pkt744 __attribute__((mode(TI)));
typedef struct {
    char pad0[0x12];
    unsigned short unk12[0x1D];
} Ent_pkt744;
typedef struct {
    char pad0[0xD];
    unsigned char unkD;
    unsigned char unkE;
    unsigned char unkF;
    unsigned char unk10;
    char pad11[3];
    char *unk14;
    char pad18[0x38];
    float unk50;
    float unk54;
    int unk58;
    int unk5C;
} Obj_pkt744;
typedef struct {
    char pad0[0x354];
    int unk354;
} Mgr_pkt744;
extern Ent_pkt744 D_003B0470[];
extern Mgr_pkt744 D_0030A4A0 __attribute__((section(".sbss")));
int func_001C0960(Mgr_pkt744 *, char *);
unsigned int *func_001BC6A0(Mgr_pkt744 *, unsigned int *, char *, int *);

extern int D_00309A0C;
extern short D_002EBFB2[];
unsigned int *func_001CE490(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A0C].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFB2[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A0C].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFB2[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CE778);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CEB10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CECC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CEE58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF110);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF7F0);

extern int D_00309A28;
extern short D_002EBFCA[];
unsigned int *func_001CFBD8(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A28].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFCA[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A28].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFCA[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CFEC0);

extern int D_00309A2C;
extern short D_002EBFCE[];
unsigned int *func_001D02A8(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A2C].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFCE[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A2C].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFCE[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0590);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0960);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0D20);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D11B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D1560);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D18C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D1D48);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D20B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D23F8);

extern int D_00309A48;
extern short D_002EBFDE[];
unsigned int *func_001D27E0(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A48].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFDE[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A48].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFDE[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D2AC8);

extern int D_00309A4C;
extern short D_002EBFE2[];
unsigned int *func_001D2EB0(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A4C].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFE2[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A4C].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFE2[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3198);

extern int D_00309A50;
extern short D_002EBFE6[];
unsigned int *func_001D3580(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A50].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFE6[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A50].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFE6[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3868);

extern int D_00309A54;
extern short D_002EBFEA[];
unsigned int *func_001D3C50(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A54].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFEA[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A54].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFEA[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3F38);

extern int D_00309A58;
extern short D_002EBFEE[];
unsigned int *func_001D42F8(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A58].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFEE[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A58].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFEE[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D45E0);

extern int D_00309A5C;
unsigned int *func_001D49C8(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A5C].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EBFEA[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A5C].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EBFEA[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D4CB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D50A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D5628);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D59A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D5F90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6318);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6828);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6BE8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6E00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D71E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7400);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7788);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7BE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7FC8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D81E0);

extern int D_00309A94;
extern short D_002EC02A[];
unsigned int *func_001D85A0(Obj_pkt744 *self, unsigned int *p, int *cnt, int flag) {
    int n;
    int base;
    int a;
    int b;
    unsigned int v;

    if (flag != 0) {
        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        v = D_003B0470[D_00309A94].unk12[D_0030A4A0.unk354];
        n = *cnt + self->unk5C + 1;
        if (self->unk14 != 0) {
            n += func_001C0960(&D_0030A4A0, self->unk14 + 0xC);
        }
        p[0] = v;
        p[1] = D_002EC02A[0] + v;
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
    } else {
        unsigned int w;

        *(Quad_pkt744 *)p = 0;
        p[0] = 0x10000003;
        p[3] = *cnt | 0x6C030000;
        p += 4;
        *cnt += 3;
        w = D_003B0470[D_00309A94].unk12[D_0030A4A0.unk354];
        p[0] = w;
        p[1] = D_002EC02A[0] + w;
        p[2] = *cnt;
        p[3] = 0;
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
        if (base) {
            p += 4;
        } else {
            p += 4;
        }
    }
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8888);

int func_001D88D8(int *p) {
    return p[22];
}

int func_001D88E0(void) {
    return 0;
}

int func_001D88E8(void) {
    return 0;
}

int func_001D88F0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D88F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8900);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8AD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8AE0);

void func_001D8AE8(int *p) {
    p[25] = 1;
}

int func_001D8AF8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

extern int D_002FAF58[];
int func_00181620();
void func_002045E8();
void func_001C0A40();
void func_00298DD0();

void func_001D8B10(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8B98);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8BA0);

void func_001D8BA8(int *p) {
    p[25] = 2;
}

int func_001D8BB8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8BD0(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8C58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8C60);

int func_001D8C68(void) {
    return 0;
}

void func_001D8C70(int *p) {
    p[25] = 0;
}

int func_001D8C78(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8C90(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8D18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8D20);

int func_001D8D28(void) {
    return 0;
}

void func_001D8D30(int *p) {
    p[25] = 3;
}

int func_001D8D40(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8D58(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8DE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8DE8);

void func_001D8DF0(int *p) {
    p[25] = 5;
}

int func_001D8E00(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8E18(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8EA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8EA8);

void func_001D8EB0(int *p) {
    p[25] = 4;
}

int func_001D8EC0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8ED8(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8F60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8F68);

void func_001D8F70(int *p) {
    p[25] = 6;
}

int func_001D8F80(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D8F98(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9020);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9028);

void func_001D9030(int *p) {
    p[25] = 7;
}

int func_001D9040(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9058(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D90E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D90E8);

void func_001D90F0(int *p) {
    p[25] = 8;
}

int func_001D9100(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9118(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D91A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D91A8);

void func_001D91B0(int *p) {
    p[25] = 9;
}

int func_001D91C0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D91D8(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9260);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9268);

void func_001D9270(int *p) {
    p[25] = 10;
}

int func_001D9280(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9298(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9320);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9328);

int func_001D9330(void) {
    return 1;
}

void func_001D9338(int *p) {
    p[25] = 11;
}

int func_001D9348(int *p) {
    return p[23];
}


void func_001D9350(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D93D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D93E0);

int func_001D93E8(void) {
    return 1;
}

int func_001D93F0(void) {
    return 1;
}

void func_001D93F8(int *p) {
    p[25] = 12;
}

int func_001D9408(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9420(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D94A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D94B0);

int func_001D94B8(void) {
    return 1;
}

int func_001D94C0(void) {
    return 1;
}

void func_001D94C8(int *p) {
    p[25] = 15;
}

int func_001D94D8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D94F0(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9578);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9580);

int func_001D9588(void) {
    return 1;
}

int func_001D9590(void) {
    return 1;
}

void func_001D9598(int *p) {
    p[25] = 16;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D95A8);

int func_001D95B0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D95C8(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9650);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9658);

int func_001D9660(void) {
    return 1;
}

int func_001D9668(void) {
    return 1;
}

void func_001D9670(int *p) {
    p[25] = 17;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9680);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9688);


void func_001D9690(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9718);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9720);

void func_001D9728(int *p) {
    p[25] = 18;
}

int func_001D9738(int a0, int a1) {
    return ((a1 == 0) ? (*(int *)((char *)(a0) + 92)) : ((*(int *)((char *)(a0) + 92) + 2)));
}


void func_001D9748(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D97D0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D97D8);

void func_001D97E0(int *p) {
    p[25] = 19;
}

int func_001D97F0(int a0, int a1) {
    return ((a1 == 0) ? (*(int *)((char *)(a0) + 92)) : ((*(int *)((char *)(a0) + 92) + 2)));
}


void func_001D9800(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9888);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9890);

void func_001D9898(int *p) {
    p[25] = 21;
}

int func_001D98A8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D98C0(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9948);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9950);

int func_001D9958(void) {
    return 1;
}

int func_001D9960(void) {
    return 1;
}

void func_001D9968(int *p) {
    p[25] = 22;
}

int func_001D9978(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9990);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9998);

void func_001D99A0(int *p) {
    p[25] = 23;
}

int func_001D99B0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D99C8(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A58);

int func_001D9A60(void) {
    return 1;
}

void func_001D9A68(int *p) {
    p[25] = 24;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A78);

int func_001D9A80(int a0, int a1) {
    return ((a1 == 0) ? (*(int *)((char *)(a0) + 92)) : ((*(int *)((char *)(a0) + 92) + 2)));
}
void func_001D9A90(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B20);

void func_001D9B28(int *p) {
    p[25] = 25;
}

int func_001D9B38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B58);

void func_001D9B60(int *p) {
    p[25] = 26;
}

int func_001D9B70(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9B88(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C18);

int func_001D9C20(void) {
    return 1;
}

int func_001D9C28(void) {
    return 1;
}

void func_001D9C30(int *p) {
    p[25] = 27;
}

int func_001D9C40(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C60);

void func_001D9C68(int *p) {
    p[25] = 28;
}

int func_001D9C78(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9C90(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9D18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9D20);

void func_001D9D28(int *p) {
    p[25] = 30;
}

int func_001D9D38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9D50(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9DD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9DE0);

void func_001D9DE8(int *p) {
    p[25] = 31;
}

int func_001D9DF8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9E10(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9E98);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9EA0);

void func_001D9EA8(int *p) {
    p[25] = 32;
}

int func_001D9EB8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}


void func_001D9ED0(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F60);

int func_001D9F68(int a0, int a1) {
    return ((a1 == 0) ? (*(int *)((char *)(a0) + 92)) : ((*(int *)((char *)(a0) + 92) + 2)));
}

void func_001D9F78(int *p) {
    p[25] = 13;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F88);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9FC8);

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    unsigned int unkC;
    unsigned char unk10;
    char pad11[0x3B];
} Slot_9ff0;
typedef struct {
    char pad0[0x35C];
    int unk35C;
} MgrCur_9ff0;
extern Slot_9ff0 Slots_9ff0[] __asm__("D_003B0470");
extern MgrCur_9ff0 MgrCur_9ff0v __asm__("D_0030A4A0") __attribute__((section(".sbss")));
extern int D_0030A7FC;

void func_001D9FF0(int fn, int size, int i) {
    int cur = MgrCur_9ff0v.unk35C;
    Slots_9ff0[i].unk0 = fn;
    Slots_9ff0[i].unk8 = (size + 1) & 0xFFFFFFFE;
    Slots_9ff0[i].unk4 = cur;
    Slots_9ff0[i].unk10 = 1;
    Slots_9ff0[i].unkC = 0xFFFFFFFF;
    D_0030A7FC = cur + Slots_9ff0[i].unk8;
}

int func_001CC778();
void func_001DA060(void) {
    func_001CC778(1, 0);
    func_001CC778(2, 0);
    func_001CC778(0xA, 0);
    func_001CC778(0xD, 0);
    func_001CC778(3, 0);
    func_001CC778(0xB, 0);
    func_001CC778(5, 0);
    func_001CC778(6, 0);
    func_001CC778(7, 0);
    func_001CC778(8, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA0F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA188);


void func_001DA250(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern char D_003D6B20[];

void func_001DA2D8(void) {
    *(long *)(D_003D6B20 + 0) = 0x44;
    *(long *)(D_003D6B20 + 8) = 0x48;
    *(long *)(D_003D6B20 + 0x10) = 0x42;
    *(long *)(D_003D6B20 + 0x18) = 0x49;
    *(long *)(D_003D6B20 + 0x20) = 0x46;
    *(long *)(D_003D6B20 + 0x28) = 0x89;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA318);

struct Vtbl_func_001DA370 {
    char pad[0x58];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA370(char *self, int a1) {
    struct Vtbl_func_001DA370 *vt = *(struct Vtbl_func_001DA370 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001DA3A0(char *a) {
    float f = *(float *)(a + 0x30);
    a[0x10] = 0;
    a[0xE] = 0;
    a[0xF] = 0;
    a[0xD] = (int)f;
}


void func_001DA3C0(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA448);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA450);

void func_001DA458(int *p) {
    p[25] = 20;
}

int func_001DA468(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DA480(int a, int b) {
    return b;
}

int func_001CCDC0();

int func_001DA488(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DA4A8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA4A8(char *self, int a1) {
    struct Vtbl_func_001DA4A8 *vt = *(struct Vtbl_func_001DA4A8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DA4D8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA570);

int func_001DA650(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DA670 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA670(char *self, int a1) {
    struct Vtbl_func_001DA670 *vt = *(struct Vtbl_func_001DA670 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA6A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA6D8);

void func_001CCF80();
void func_001DA750(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA770);

void func_001CCF80();
void func_001DA7E8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA808);


void func_001DA880(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA908);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA980);

struct Vt_func_001DAAA8 { int pad[30]; short off; short pad2; int (*fn)(void *, int); };
struct Obj_func_001DAAA8 { int pad[27]; struct Vt_func_001DAAA8 *vt; };
int func_001DAAA8(struct Obj_func_001DAAA8 *arg0, int arg1) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1) != 0;
}

int func_001DAAD8(void *arg0, void *arg1) {
    int var_2;
    var_2 = 0;
    if ((*(float *)((char *)(arg0) + (0x174))) == (*(float *)((char *)(arg1) + (0x174)))) {
        if ((*(float *)((char *)(arg0) + (0x178))) == (*(float *)((char *)(arg1) + (0x178)))) {
            var_2 = func_001CCDC0() != 0;
        }
    }
    return var_2;
}

struct Vtbl_func_001DAB28 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAB28(char *self, int a1) {
    struct Vtbl_func_001DAB28 *vt = *(struct Vtbl_func_001DAB28 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001DAB58(int arg0, void **arg1) {
    void *temp_2;
    void *temp_2_2;
    temp_2 = *arg1;
    (*(void (**)(void *, int))(temp_2 + 0xBC))((char *)arg1 + *(short *)(temp_2 + 0xB8), (char *)arg0 + 0x174);
    temp_2_2 = *arg1;
    (*(void (**)(void *, int))(temp_2_2 + 0xBC))((char *)arg1 + *(short *)(temp_2_2 + 0xB8), (char *)arg0 + 0x178);
    func_001CCF80(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DABC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAC38);

void func_001CCF80();
void func_001DACD0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DACF0);

int func_001DAD68(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAD88 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAD88(char *self, int a1) {
    struct Vtbl_func_001DAD88 *vt = *(struct Vtbl_func_001DAD88 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DADB8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DADD8);

int func_001DAE50(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAE70 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAE70(char *self, int a1) {
    struct Vtbl_func_001DAE70 *vt = *(struct Vtbl_func_001DAE70 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DAEA0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAEC0);

int func_001DAF38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAF58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAF58(char *self, int a1) {
    struct Vtbl_func_001DAF58 *vt = *(struct Vtbl_func_001DAF58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DAF88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001DAFA8(void) {
}

int func_001DAFB0(int a, int b) {
    return b;
}

int func_001DAFB8(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAFD8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAFD8(char *self, int a1) {
    struct Vtbl_func_001DAFD8 *vt = *(struct Vtbl_func_001DAFD8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB008(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB028);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB0A0);

int func_001DB180(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB1A0 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB1A0(char *self, int a1) {
    struct Vtbl_func_001DB1A0 *vt = *(struct Vtbl_func_001DB1A0 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB1D0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB1F0);


void func_001DB268(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct Vt_func_001DB2F0 { int pad[30]; short off; short pad2; int (*fn)(void *, int); };
struct Obj_func_001DB2F0 { int pad[27]; struct Vt_func_001DB2F0 *vt; };
int func_001DB2F0(struct Obj_func_001DB2F0 *arg0, int arg1) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1) != 0;
}

int func_001DB320(char *a0, char *a1) {
    int res = 0;
    if (*(int *)(a0 + 0x274) == *(int *)(a1 + 0x274)) {
        if (*(float *)(a0 + 0x278) == *(float *)(a1 + 0x278)) {
            if (*(float *)(a0 + 0x27C) == *(float *)(a1 + 0x27C) &&
                *(float *)(a0 + 0x280) == *(float *)(a1 + 0x280) &&
                *(float *)(a0 + 0x284) == *(float *)(a1 + 0x284)) {
                res = func_001CCDC0() != 0;
            }
        }
    }
    return res;
}

struct Vtbl_func_001DB3B8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB3B8(char *self, int a1) {
    struct Vtbl_func_001DB3B8 *vt = *(struct Vtbl_func_001DB3B8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB3E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB4A0);


void func_001DB518(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct Vt_func_001DB5A0 { int pad[30]; short off; short pad2; int (*fn)(void *, int); };
struct Obj_func_001DB5A0 { int pad[27]; struct Vt_func_001DB5A0 *vt; };
int func_001DB5A0(struct Obj_func_001DB5A0 *arg0, int arg1) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1) != 0;
}

int func_001CCDC0();

int func_001DB5D0(char *a0, char *a1) {
    int res;
    int v;
    res = 0;
    if (*(int *)(a0 + 0x274) == *(int *)(a1 + 0x274)) {
        if (*(float *)(a0 + 0x278) == *(float *)(a1 + 0x278)) {
            if (*(float *)(a0 + 0x27C) == *(float *)(a1 + 0x27C)) {
                v = func_001CCDC0() != 0;
                res = v;
            }
        }
    }
    return res;
}
__asm__(".set noreorder\nnop\n.set reorder");

struct Vtbl_func_001DB638 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB638(char *self, int a1) {
    struct Vtbl_func_001DB638 *vt = *(struct Vtbl_func_001DB638 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

#include "common.h"


struct Vt_func_001DB668 { short i; short j; int (*fn)(void *, void *); };

struct Obj_func_001DB668 { struct Vt_func_001DB668 *vt; char pad[0xF0]; };

void func_001DB668(char *a0, struct Obj_func_001DB668 *a1) {
    int sp;
    struct Obj_func_001DB668 *p;
    p = a1;
    ((void (*)(char *, int *))p->vt[17].fn)((char *)p + p->vt[17].i, &sp);
    p = a1;
    ((void (*)(char *, char *))p->vt[23].fn)((char *)p + p->vt[23].i, a0 + 0x278);
    p = a1;
    ((void (*)(char *, char *))p->vt[23].fn)((char *)p + p->vt[23].i, a0 + 0x27C);
    *(int *)(a0 + 0x274) = sp;
    func_001CCF80(a0, a1);
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB6F0);

int func_001DB768(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB788 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB788(char *self, int a1) {
    struct Vtbl_func_001DB788 *vt = *(struct Vtbl_func_001DB788 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB7B8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB7D8);

int func_001DB850(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB870 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB870(char *self, int a1) {
    struct Vtbl_func_001DB870 *vt = *(struct Vtbl_func_001DB870 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB8A0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB8C0);

int func_001DB938(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB958 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB958(char *self, int a1) {
    struct Vtbl_func_001DB958 *vt = *(struct Vtbl_func_001DB958 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB988(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB9A8);

int func_001DBA20(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBA40 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBA40(char *self, int a1) {
    struct Vtbl_func_001DBA40 *vt = *(struct Vtbl_func_001DBA40 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBA70(void) {
    func_001CCF80();
    __asm__ volatile ("");
}


void func_001DBA90(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBB18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBB20);

void func_001DBB28(int *p) {
    p[25] = 14;
}

int func_001DBB38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DBB50(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBB70 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBB70(char *self, int a1) {
    struct Vtbl_func_001DBB70 *vt = *(struct Vtbl_func_001DBB70 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBBA0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBBC0);

int func_001DBC38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBC58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBC58(char *self, int a1) {
    struct Vtbl_func_001DBC58 *vt = *(struct Vtbl_func_001DBC58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBC88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}


void func_001DBCA8(char *arg0, int arg1) {
    *(int **)(arg0 + 0x6C) = D_002FAF58;
    func_002045E8(func_00181620(), *(int *)(arg0 + 0x58));
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001C0A40(*(int *)(arg0 + 0x14));
    }
    if (*(int *)(arg0 + 0x68) != 0) {
        func_00298DD0(*(int *)(arg0 + 0x68), 0x3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBD30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBD38);

void func_001DBD40(int *p) {
    p[25] = 29;
}

int func_001DBD50(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DBD68(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBD88 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBD88(char *self, int a1) {
    struct Vtbl_func_001DBD88 *vt = *(struct Vtbl_func_001DBD88 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBDB8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBDD8);

void func_001CCF80();
void func_001DBE50(a0, a1)
    char *a0;
    char *a1;
{
    void **vt = *(void ***)a1;
    void (*fn)(char *, char *) = (void (*)(char *, char *))vt[47];
    fn(a1 + *(short *)(vt + 46), a0 + 0x70);
    func_001CCF80(a0, a1);
}

struct Vt_func_001DBEA0 { int pad[30]; short off; short pad2; int (*fn)(void *, int); };
struct Obj_func_001DBEA0 { int pad[27]; struct Vt_func_001DBEA0 *vt; };
int func_001DBEA0(struct Obj_func_001DBEA0 *arg0, int arg1) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1) != 0;
}

int func_001DBED0(void *arg0, void *arg1) {
    int var_2;
    var_2 = 0;
    if ((*(float *)((char *)(arg0) + (0x70))) == (*(float *)((char *)(arg1) + (0x70)))) {
        var_2 = func_001CCDC0() != 0;
    }
    return var_2;
}

struct Vtbl_func_001DBF08 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBF08(char *self, int a1) {
    struct Vtbl_func_001DBF08 *vt = *(struct Vtbl_func_001DBF08 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBF38);

void func_001CCF80();
void func_001DBFB0(a0, a1)
    char *a0;
    char *a1;
{
    void **vt = *(void ***)a1;
    void (*fn)(char *, char *) = (void (*)(char *, char *))vt[47];
    fn(a1 + *(short *)(vt + 46), a0 + 0x70);
    func_001CCF80(a0, a1);
}

int func_001DC000(void *arg0, void *arg1) {
    int var_2;
    var_2 = 0;
    if ((*(float *)((char *)(arg0) + (0x70))) == (*(float *)((char *)(arg1) + (0x70)))) {
        var_2 = func_001CCDC0() != 0;
    }
    return var_2;
}

struct Vtbl_func_001DC038 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC038(char *self, int a1) {
    struct Vtbl_func_001DC038 *vt = *(struct Vtbl_func_001DC038 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC068);

void func_001DC0E0(int *p) {
    p[23] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC0E8);

void func_001CCF80();
void func_001DC1F8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC218);

void func_001DC2A8(void) {
}

int func_001DC2B0(int a, int b) {
    return b;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC2B8);

int func_001DC370(void) {
    return 0;
}

struct Vtbl_func_001DC378 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC378(char *self, int a1) {
    struct Vtbl_func_001DC378 *vt = *(struct Vtbl_func_001DC378 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC3A8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC3C8(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC3E8);

void func_001DC478(void) {
}

int func_001DC480(int a, int b) {
    return b;
}

int func_001DC488(void) {
    return 0;
}

struct Vtbl_func_001DC490 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC490(char *self, int a1) {
    struct Vtbl_func_001DC490 *vt = *(struct Vtbl_func_001DC490 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC4C0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC4E0(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC500);

void func_001DC590(void) {
}

int func_001DC598(int a, int b) {
    return b;
}

int func_001DC5A0(void) {
    return 0;
}

struct Vtbl_func_001DC5A8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC5A8(char *self, int a1) {
    struct Vtbl_func_001DC5A8 *vt = *(struct Vtbl_func_001DC5A8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC5D8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC5F8(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC618);

void func_001DC6A8(void) {
}

int func_001DC6B0(int a, int b) {
    return b;
}

int func_001DC6B8(void) {
    return 0;
}

struct Vtbl_func_001DC6C0 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC6C0(char *self, int a1) {
    struct Vtbl_func_001DC6C0 *vt = *(struct Vtbl_func_001DC6C0 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC6F0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC710);

void func_001DC7A0(void) {
}

int func_001DC7A8(int a, int b) {
    return b;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC7B0);

int func_001DC868(void) {
    return 0;
}

struct Vtbl_func_001DC870 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC870(char *self, int a1) {
    struct Vtbl_func_001DC870 *vt = *(struct Vtbl_func_001DC870 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC8A0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC8C0(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC8E0);

void func_001CCF80();
void func_001DC958(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC978);

int func_001DC9F0(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DCA10 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCA10(char *self, int a1) {
    struct Vtbl_func_001DCA10 *vt = *(struct Vtbl_func_001DCA10 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DCA40(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCA60);

void func_001CCF80();
void func_001DCAD8(a0, a1)
    char *a0;
    char *a1;
{
    void **vt = *(void ***)a1;
    void (*fn)(char *, char *) = (void (*)(char *, char *))vt[47];
    fn(a1 + *(short *)(vt + 46), a0 + 0x70);
    func_001CCF80(a0, a1);
}

struct Vt_func_001DCB28 { int pad[22]; short off; short pad2; int (*fn)(void *, int); };
struct Obj_func_001DCB28 { int pad[27]; struct Vt_func_001DCB28 *vt; };
int func_001DCB28(struct Obj_func_001DCB28 *arg0, int arg1) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1) != 0;
}

int func_001DCB58(void *arg0, void *arg1) {
    int var_2;
    var_2 = 0;
    if ((*(float *)((char *)(arg0) + (0x70))) == (*(float *)((char *)(arg1) + (0x70)))) {
        var_2 = func_001CCDC0() != 0;
    }
    return var_2;
}

struct Vtbl_func_001DCB90 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCB90(char *self, int a1) {
    struct Vtbl_func_001DCB90 *vt = *(struct Vtbl_func_001DCB90 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCBC0);

int func_001DCC38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DCC58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCC58(char *self, int a1) {
    struct Vtbl_func_001DCC58 *vt = *(struct Vtbl_func_001DCC58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DCC88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCCA8);

void func_001CCF80();
void func_001DCD20(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001D8888();

void func_001DCD40(void) {
    func_001D8888(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCD60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCEB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCFA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DD640);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DD860);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DDB10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DDCF8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE280);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE430);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE708);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE9E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEC38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEE10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEEE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF020);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF160);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF2A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF430);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF658);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF7A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFBD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFDD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFFD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E01B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0290);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0840);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0968);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0D28);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0FA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E11E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E13B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1500);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E18E0);

extern int D_0030A554;
extern int D_0030A558;
extern unsigned char D_002E79A8[];
extern int D_002E7680[];
void func_001E7D38(unsigned int, unsigned int);
void func_001E7DD0(unsigned int, short, short);

int func_001E18E8(int addr, unsigned int c, int e, int f, int g, int h, int k, unsigned int m) {
    unsigned int hi;
    int v;
    func_001E8268();
    hi = c & 0xFFFF0000;
    c &= 0xFFFF;
    if (c >= 0x30) {
        func_001E8270();
        return -1;
    }
    if (m > 0xFFFF) {
        func_001E8270();
        return -2;
    }
    D_002E79A8[c] = 3;
    v = h + (k << 8);
    D_002E7680[c] = addr;
    func_001E7D38(c, hi);
    func_001E7DD0(c, e, f);
    cmd_begin(0x39);
    cmd_push32(addr);
    cmd_push(c);
    cmd_push(D_0030A554);
    cmd_push(D_0030A558);
    cmd_push(g);
    cmd_push(v);
    cmd_push(m);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1B78);

extern short D_00309B20;
extern int D_0030A538;

void func_001E1B80(int a, int b, int c) {
    func_001E8268();
    cmd_begin(0xC);
    cmd_push(a);
    cmd_push(b);
    cmd_push(c);
    cmd_push(D_00309B20);
    func_001E13B0();
    D_0030A538 = 1;
    func_001E8270();
}

extern int D_002E7740[];
extern unsigned int D_002E7800[];
extern unsigned int D_002E78C0[];
extern char D_002E7650[];

static __inline__ void cmd_push16_32x2(short s, unsigned int a, unsigned int b) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = s;
        D_003B27E8[D_00309BF0++] = a >> 16;
        D_003B27E8[D_00309BF0++] = a;
        D_003B27E8[D_00309BF0++] = b >> 16;
        D_003B27E8[D_00309BF0++] = b;
    }
}

int func_001E1CA8(int ch, int mode, int val) {
    if (ch >= 0x30) {
        return -1;
    }
    func_001E8268();
    D_002E7740[ch] = val;
    D_002E7800[ch] = val;
    D_002E78C0[ch] = val;
    if (mode == 1) {
        mode = 0;
        D_002E7650[ch] = 1;
    } else {
        D_002E7650[ch] = 0;
    }
    cmd_begin(0xD);
    cmd_push16_32x2(ch, mode, val);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1E08);


int func_001E1E10(int ch, unsigned int size) {
    unsigned int al;
    if (ch >= D_00309BA4) {
        return -1;
    }
    if (size - 1 < 0x3FF) {
        return -2;
    }
    if (D_002E7740[ch] == 0) {
        return -1;
    }
    al = (size + 0x3F) & ~0x3F;
    if (D_002E7800[ch] < al) {
        return -1;
    }
    func_001E8268();
    D_002E78C0[ch] = al;
    cmd_begin(0x52);
    cmd_push16_32(ch, al);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1F48);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2958);

extern int D_00309B60;
extern int D_00309B68;
extern int D_00309B70;
extern int D_00309B78;
extern int D_002E7980[];

int func_001E2B40(unsigned int a, int b, int c, int d, int e, int f) {
    int other;
    if (a >= 2 || b >= 10) {
        return -1;
    }
    func_001E8268();
    other = 1 - a;
    if ((&D_00309B68)[other] == 0) {
        (&D_00309B70)[a] = D_00309B60;
    } else if ((&D_00309B70)[other] == D_00309B60) {
        (&D_00309B70)[a] = (&D_00309B60)[1];
    } else {
        (&D_00309B70)[a] = D_00309B60;
    }
    (&D_00309B68)[a] = b;
    (&D_00309B78)[a] = D_002E7980[b];
    cmd_begin(0x13);
    cmd_push(a);
    cmd_push(b);
    cmd_push(c);
    cmd_push(d);
    cmd_push(e);
    cmd_push(f);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2DA8);

int func_001E7A40(void);
extern unsigned int strlen(const char *) __asm__("func_002C72D4");
extern char *strcpy(char *, const char *) __asm__("func_002C71BC");

int func_001E2DB0(int id, const char *s, unsigned int v) {
    func_001E8268();
    if (id == -1) {
        id = func_001E7A40();
    }
    cmd_begin(0x1F);
    if (D_00309BD0 != 1) {
        char *p;
        int n;
        D_003B27E8[D_00309BF0++] = (unsigned int)id >> 16;
        D_003B27E8[D_00309BF0++] = id;
        D_003B27E8[D_00309BF0++] = v >> 16;
        D_003B27E8[D_00309BF0++] = v;
        p = (char *)&D_003B27E8[D_00309BF0];
        strcpy(p, s);
        n = strlen(s);
        p[n] = 0;
        n += 2;
        D_00309BF0 += n / 2;
    }
    func_001E13B0();
    func_001E8270();
    return id;
}

static __inline__ void cmd_push32x3(unsigned int a, unsigned int b, unsigned int c) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = a >> 16;
        D_003B27E8[D_00309BF0++] = a;
        D_003B27E8[D_00309BF0++] = b >> 16;
        D_003B27E8[D_00309BF0++] = b;
        D_003B27E8[D_00309BF0++] = c >> 16;
        D_003B27E8[D_00309BF0++] = c;
    }
}

void func_001E2EE0(int a, int b, int c) {
    func_001E8268();
    cmd_begin(0x29);
    cmd_push32x3(a, b, c);
    func_001E13B0();
    func_001E8270();
}

void func_001E2FD0(int a, int b, int c) {
    if (a < D_00309BA4) {
        func_001E8268();
        cmd_begin(0x2B);
        cmd_push(a);
        cmd_push16_32(b, c);
        func_001E13B0();
        func_001E8270();
    }
}

extern char D_003B3D00[];
void func_001E7D38(unsigned int, unsigned int);
void func_001E7DD0(unsigned int, short, short);

void func_001E30D0(int a, unsigned int b, unsigned int c, int d, int e, int f, int g) {
    unsigned int hi = c & 0xFFFF0000;
    c &= 0xFFFF;
    if (a < D_00309BA4 && b < 0x30 && c < 0x30) {
        func_001E8268();
        D_003B3D00[a] = 2;
        D_002E79A8[c] = 3;
        func_001E7D38(c, hi);
        func_001E7DD0(c, e, f);
        cmd_begin(0x2C);
        cmd_push((a << 8) | b);
        cmd_push(c);
        cmd_push(d);
        cmd_push(D_0030A554);
        cmd_push16_32(D_0030A558, g);
        func_001E13B0();
        func_001E8270();
    }
}

typedef struct VoiceInfo {
    int w0;
    unsigned char b4, b5, b6, b7, b8, b9;
    char pad_a[2];
    int wC;
    unsigned char b10, state, b12, b13, b14;
    char pad_15;
    unsigned short h16;
    int w18;
    int w1C;
    int w20;
    int w24;
    int w28;
    int w2C;
    int w30;
    int w34;
    int w38;
    int w3C;
    unsigned short h40;
    unsigned char frames, secs, mins;
    char pad_45[3];
    int hours;
} VoiceInfo;

extern int D_00309B9C;
extern unsigned char D_00309B40;
extern unsigned char D_00309B3C;
extern unsigned char D_00309B2C;
extern unsigned char D_00309B80;
extern unsigned char D_00309B82;
extern unsigned char D_00309B81;
extern int D_00309BAC;
extern int D_00309BB0;
extern int D_00309BC8;
extern short D_002E7590[];
extern unsigned int D_003B3C40[];
extern unsigned short D_002E75F0[];
extern int D_003B3FE0[];
extern int D_003B40A0[];
extern unsigned char D_003B3D60[];
extern unsigned char D_003B3DC0[];
extern unsigned char D_003B3D90[];
extern int D_003B3B80[];
extern int D_003B3E80[];
extern unsigned char D_003B3DF0[];
extern unsigned short D_003B3E20[];
extern int D_003B4160[];
extern int D_003B4220[];

int func_001E3308(int ch, VoiceInfo *p) {
    int st;
    unsigned int t;
    p->w0 = D_00309B9C;
    p->b9 = D_00309B40;
    p->b7 = D_00309B3C;
    p->b8 = D_00309B2C;
    p->b4 = D_00309B80;
    p->b5 = D_00309B82;
    p->b6 = D_00309B81;
    p->w2C = D_00309BAC;
    p->w30 = D_00309BB0;
    p->w3C = D_00309BC8;
    if (ch >= D_00309BA4) {
        return -1;
    }
    st = D_003B3D00[ch];
    if (st == 0 || st == 3) {
        p->state = 0;
        p->w20 = 0;
        p->frames = 0;
        p->secs = 0;
        p->mins = 0;
        p->hours = 0;
    } else if (st == 2 || st == 5) {
        p->state = 6;
        p->w20 = 0;
        p->frames = 0;
        p->secs = 0;
        p->mins = 0;
        p->hours = 0;
    } else {
        p->state = 1;
        p->w20 = D_002E7590[ch];
        t = D_003B3C40[ch];
        p->frames = t % 60;
        p->hours = (unsigned char)(t / 216000);
        p->secs = (t / 60) % 60;
        p->mins = (t / 3600) % 60;
    }
    p->h40 = D_002E75F0[ch] & 0x7FFF;
    p->w38 = D_003B3FE0[ch];
    p->wC = D_003B40A0[ch];
    p->b10 = D_003B3D60[ch];
    p->b12 = D_003B3DC0[ch];
    p->b13 = D_003B3D90[ch];
    p->w18 = D_003B3B80[ch];
    p->w1C = D_003B3E80[ch];
    p->w24 = D_003B3E80[ch];
    p->b14 = D_003B3DF0[ch];
    p->h16 = D_003B3E20[ch];
    p->w34 = D_003B4160[ch];
    p->w28 = D_003B4220[ch];
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3570);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3578);

extern int D_00309C44;
extern int D_00309C40;
extern int D_00309AF4;
int func_001E2958(int);

int func_001E3580(void) {
    int ret = -1;
    if (D_00309B80 == 1) {
        func_001E8268();
        D_00309C44 = D_00309B80;
        func_001E8268();
        cmd_begin(0x37);
        func_001E13B0();
        func_001E8270();
        while (func_001E2958(0) < 0) {
        }
        if (D_00309B82 == 0) {
            func_001E8268();
            cmd_begin(0x35);
            func_001E13B0();
            func_001E8270();
            func_001E2958(0);
        }
        func_001E8270();
    } else {
        D_00309C44 = 0;
    }
    D_00309C40 = D_00309B81;
    if (D_00309B80 == 1) {
        return ret;
    }
    if (D_00309B81 == 1) {
        return -2;
    }
    return D_00309AF4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3680);

extern int D_002E7AC8[];
void func_001E7D50(int, int);

void func_001E3688(int addr) {
    int i;
    for (i = 0; i < 0x30; i++) {
        if (D_002E7AC8[i] == addr && D_002E79A8[i] != 0) {
            func_001E8268();
            func_001E7D50(addr, i);
            cmd_begin(2);
            cmd_push(i);
            cmd_push(D_0030A554);
            cmd_push(D_0030A558);
            func_001E13B0();
            func_001E8270();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E37C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3BF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3D60);

extern short D_002E7A08[];
extern short D_002E7A68[];
extern short D_00309BE0;
extern short D_00309BE8;
extern int D_0030A54C;
int func_001E7E90(int, int);

static __inline__ void set_volume(int ch, short l, short r) {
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

int func_001E3E80(short ch, short b, short c) {
    if ((unsigned short)ch >= 0x30) {
        return -1;
    }
    func_001E8268();
    set_volume(ch, b, c);
    cmd_begin(0x60);
    cmd_push(ch);
    cmd_push(D_0030A554);
    cmd_push(D_0030A558);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4030);

int func_001E4038(unsigned int ch, unsigned int vol) {
    unsigned short c, v;
    if (vol >= 0x20) {
        return -1;
    }
    if (ch >= 0x30) {
        return -2;
    }
    vol |= 0x1FC0;
    v = vol;
    c = (ch / 24) | ((ch % 24) << 1) | 0x400;
    func_001E8268();
    cmd_begin(0x5C);
    cmd_push(c);
    cmd_push(v);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4140);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4148);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4160);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E42E0);

int func_0011C118();
void *func_001E44A0(void *arg0, void *arg1) {
    int temp_4;
    int temp_4_2;
    int temp_4_3;
    int temp_4_4;
    int temp_4_5;
    void *temp_6;
    if ((*(void **)((char *)(arg0) + (0))) != (*(void **)((char *)(arg1) + (0)))) {
        func_0011C118();
        temp_6 = (*(void **)((char *)(arg1) + (0)));
        (*(void **)((char *)(arg0) + (0))) = temp_6;
        if (temp_6 != 0) {
            temp_4 = (*(int *)((char *)(temp_6) + (4)));
            (*(int *)((char *)(temp_6) + (4))) = (int) ((temp_4 & 0xFF000000) | (((temp_4 & 0xFFFFFF) + 1) & 0xFFFFFF));
        }
    }
    (*(int *)((char *)(arg0) + (4))) = (int) (*(int *)((char *)(arg1) + (4)));
    (*(int *)((char *)(arg0) + (8))) = (int) (*(int *)((char *)(arg1) + (8)));
    (*(float *)((char *)(arg0) + (0xC))) = (float) (*(float *)((char *)(arg1) + (0xC)));
    (*(float *)((char *)(arg0) + (0x10))) = (float) (*(float *)((char *)(arg1) + (0x10)));
    temp_4_2 = ((*(int *)((char *)(arg0) + (0x14))) & ~1) | ((*(int *)((char *)(arg1) + (0x14))) & 1);
    (*(int *)((char *)(arg0) + (0x14))) = temp_4_2;
    temp_4_3 = (temp_4_2 & ~0xE) | ((*(int *)((char *)(arg1) + (0x14))) & 0xE);
    (*(int *)((char *)(arg0) + (0x14))) = temp_4_3;
    temp_4_4 = (temp_4_3 & ~0x1F0) | ((*(int *)((char *)(arg1) + (0x14))) & 0x1F0);
    (*(int *)((char *)(arg0) + (0x14))) = temp_4_4;
    temp_4_5 = (temp_4_4 & ~0xE00) | ((*(int *)((char *)(arg1) + (0x14))) & 0xE00);
    (*(int *)((char *)(arg0) + (0x14))) = temp_4_5;
    (*(int *)((char *)(arg0) + (0x14))) = (int) ((temp_4_5 & ~0x1000) | ((*(int *)((char *)(arg1) + (0x14))) & 0x1000));
    (*(int *)((char *)(arg0) + (0x18))) = (int) (*(int *)((char *)(arg1) + (0x18)));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E45C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E47E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4910);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4A40);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4BD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4BD8);

struct BF_001E4C80 { u32 pad : 16; u32 b16 : 1; u32 b17 : 1; };
void *func_001E4C80(char *arg0)
{
  char *t3 = arg0 + 0xC;
  *(s16 *) arg0 = 0;
  *((u32 *) (arg0 + 4)) = 0xFFFFFFFFU;
  *((s32 *) (arg0 + 0xC)) = 0;
  ((struct BF_001E4C80 *) arg0)->b16 = 0;
  ((struct BF_001E4C80 *) arg0)->b17 = 0;
  *((s32 *) (t3 + 4)) = 0;
  *((s32 *) (t3 + 8)) = 0;
  *((s32 *) (arg0 + 0x24)) = 0;
  *((s32 *) (arg0 + 0x28)) = 0;
  memset(arg0 + 8, 0, 4);
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4D00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4D08);

void func_001E63A8();
void func_00203BA8();
void func_00181590();
void func_001E4D98(int a0, int a1) {
    func_001E63A8((a0 + 24), *(int *)((char *)(a0) + 4));
    func_00203BA8((a0 + 12));
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

#include "common.h"

void func_001E63C8(u8 *arg0, void **arg1);

typedef struct { short off; short idx; void (*fn)(); } VtE_001E4DF0;
typedef struct { VtE_001E4DF0 *vt; } Obj_001E4DF0;

void func_001E4DF0(char *self, Obj_001E4DF0 *arg) {
    char buf[0x10];
    arg->vt[21].fn((char *)arg + arg->vt[21].off, buf);
    func_001E63C8((u8 *)(self + 0x18), (void **)arg);
    arg->vt[17].fn((char *)arg + arg->vt[17].off, self + 0x24);
    arg->vt[17].fn((char *)arg + arg->vt[17].off, self + 0x28);
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4E70);

extern char D_002F0098[];
void func_001E4E78(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_00181560();
struct BF_001E4EA8 { u32 pad : 16; u32 b16 : 1; u32 b17 : 1; };
void *func_001E4EA8(void *arg0, s32 arg1)
{
  char *t2;
  char *t3;
  if (arg1 == 0x1E00)
  {
    t2 = (char *) func_00181560(0x2C);
    *(s16 *) t2 = 0;
    *((s32 *) (t2 + 0xC)) = 0;
    *((u32 *) (t2 + 4)) = 0xFFFFFFFFU;
    t3 = t2 + 0xC;
    ((struct BF_001E4EA8 *) t2)->b16 = 0;
    ((struct BF_001E4EA8 *) t2)->b17 = 0;
    *((s32 *) (t3 + 4)) = 0;
    *((s32 *) (t3 + 8)) = 0;
    *((s32 *) (t2 + 0x24)) = 0;
    *((s32 *) (t2 + 0x28)) = 0;
    memset(t2 + 8, 0, 4);
    return t2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4F40);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4F48);

extern char D_002FB1A0[];

void func_001E4F80(void *self, int flags) {
    *(void **)self = D_002FB1A0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}


void func_001E4FB0(void *arg0) {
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

char *func_001E5028(short *a) { return *(char **)(*(char **)(a+4) + 0xC) + a[2] * 28; }

struct Inner_001E5048 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001E5048 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001E5048 *p;
};
void func_001E5048(struct Iter_001E5048 *arg0) {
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

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E50C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5168);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E51C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5218);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5220);

extern int D_00309AB8;
int func_001E5290(int a0)
{
  int q = *((int *) (((char *) D_00309AB8) - (-(a0 << 2))));
  if (q == 0)
  {
    if ((q = *((int *) ((((char *) D_00309AB8) + (a0 << 2)) + 0x10))) == 0)
    {
      return 0;
    }
  }
  func_001E6490(q, 1);
  return 1;
}
__asm__(".set noreorder\nnop\n.set reorder");

int func_001E52D8(int a0) {
    int p = *(int *)(D_00309AB8 + (a0 << 2));
    if (p == 0) {
        return 0;
    } else {
        unsigned int v = (*(unsigned int *)p >> 1) & 0x1F;
        return v == 3;
    }
}

int func_001E5310(int a0) {
    int p = *(int *)(D_00309AB8 + ((a0 << 2) + 0x10));
    if (p == 0) {
        return 0;
    } else {
        int r = (((unsigned int)*(int *)p >> 1) & 0x1F) - 3;
        return (unsigned int)r >= 5 || (r < 0) ? 0 : 1;
    }
}

extern char D_002FB118[];

void func_001E5348(void *self, int flags) {
    *(void **)self = D_002FB118;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001E5378(void *self, int flags) {
    *(void **)self = D_002FB118;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}


void func_001E53A8(void *arg0) {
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

char *func_001E5420(short *a) { return *(char **)(*(char **)(a+4) + 0xC) + a[2] * 28; }

struct Inner_001E5440 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001E5440 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001E5440 *p;
};
void func_001E5440(struct Iter_001E5440 *arg0) {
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

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E54C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E54C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E54D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5608);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E56E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5770);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5818);

extern int D_00309ACC; extern float D_00309AD0; void func_001E58D8() { D_00309ACC = 1; D_00309AD0 = 1.0f; }

extern int D_00309ACC; extern float D_00309AD0; void func_001E58F0() { D_00309ACC = 3; D_00309AD0 = 1.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5908);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5910);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5920);

#include "common.h"

void func_001E5978(void *arg0, float fparg0, float fparg1) {
    int temp;
    temp = (int)(fparg0 * 32767.0f);
    *(int *)((char *)(arg0) + 16) = temp;
    temp = (int)(fparg1 * 32767.0f);
    *(int *)((char *)(arg0) + 20) = temp;
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E59A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5A50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5AF8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5B00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5B08);

#include "common.h"

void func_001E5D60(int a0, float a1, float a2);

void func_001E5C08(int a0) {
    *(int *)a0 &= ~0x20;
    func_001E5D60(a0, 0.0f, 0.0f);
    *(int *)a0 |= 0x4000;
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5C50);

#include "common.h"

extern float D_00309AD4;

void func_001E5D08(int a0, int a1) {
    unsigned int v = *(unsigned int *)((char *)a0 + 0);
    float f = D_00309AD4 * (float)a1;
    *(int *)((char *)a0 + 24) = a1;
    func_001E6B50(((v >> 7) & 1) * 0x18 + (v & 0x1F), (int)f);
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5D60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5DF0);

void func_001E6DD0();
void func_001E5E50(void) {
    func_001E6DD0();
    __asm__ volatile ("");
}

void func_001E6E18();
void func_001E5E70(void) {
    func_001E6E18();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5E90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5F18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5FE8);

extern u8 D_003D6BA0[];

f32 func_001E60A8(s32 arg0) {
    void *temp_4;

    temp_4 = (arg0 * 4) + D_003D6BA0;
    return ((f32) (*(u16 *)((char *)(temp_4) + (2))) * 0.00012207031f) + ((f32) (*(u16 *)((char *)(temp_4) + (0))) * 0.00012207031f);
}

int func_00181560();
int func_001DF658();
extern int D_00309AB8;
void func_001E60F0(void) {
    D_00309AB8 = func_001DF658(func_00181560(0xE0));
}

extern float D_00309AC0, D_00309AC4; void func_001E6118(float f) { D_00309AC0 = f; D_00309AC4 = 1.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6130);

extern int D_00309AC8;


void func_001E6190(int a0) {
    D_00309AC8 = a0;
    {
        unsigned int i;
        for (i = 0; i < 3; i++) {
            char *p = (char *)D_00309AB8 + 0x20 + (i * 0x40);
            unsigned int v = *(unsigned int *)p;
            if (((((v >> 1) & 0x1F) ^ 1) != 0)) {
                func_001E6680(p);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E61F8);

void func_001E6230(void) {
    int var_16;
    unsigned int var_17;

    var_17 = 0;
    var_16 = 0x20;
    do {
        var_17 += 1;
        func_001E6540((int)D_00309AB8 + var_16, 0);
        var_16 += 0x40;
    } while (var_17 < 3U);
}

int func_001E65B8(s32, int *);              /* extern */
int func_002AB160(int *, s32);              /* extern */
extern int D_0030A528;

void func_001E6280(s32 arg0) {
    s32 var_16;
    u32 var_17;

    var_17 = 0;
    var_16 = 0x20;
    func_002AB160(&D_0030A528, arg0);
    do {
        var_17 += 1;
        func_001E65B8(D_00309AB8 + var_16, &D_0030A528);
        var_16 += 0x40;
    } while (var_17 < 3U);
}

extern int D_0030A530;
int func_002AB160();
void func_001E62E0(int a0) {
    func_002AB160((int)&D_0030A530, a0);
    __asm__ volatile ("");
}

void func_001E70F0();
void func_001E6308(void) {
    func_001E70F0(0);
    func_001E70F0(1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6330);

void func_001E75D8();

void func_001E63A8(void *a0, void *a1) {
    func_001E75D8(a1);
    __asm__ volatile ("");
}

void func_001E63C8(u8 *arg0, void **arg1) {
    VCALL1(arg1, 0x78, arg0);
    VCALL1(arg1, 0x78, arg0 + 2);
    VCALL1(arg1, 0x78, arg0 + 4);
    VCALL1(arg1, 0x78, arg0 + 6);
    VCALL1(arg1, 0x78, arg0 + 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6470);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6478);

void func_001E6490(void *arg0, s32 arg1, f32 fparg0) {
    (*(f32 *)((char *)(arg0) + (4))) = fparg0;
    if (fparg0 < 0.3f) {
        (*(f32 *)((char *)(arg0) + (4))) = 0.3f;
    }
    (*(f32 *)((char *)(arg0) + (0x10))) = (f32) (*(f32 *)((char *)(arg0) + (0x18)));
    (*(s32 *)((char *)(arg0) + (0))) = (s32) (((((*(s32 *)((char *)(arg0) + (0))) & ~0x3E) | 0xC) & ~0x400) | ((arg1 & 1) << 0xA));
    (*(f32 *)((char *)(arg0) + (0x14))) = (f32) (*(f32 *)((char *)(arg0) + (0x1C)));
    (*(s32 *)((char *)(arg0) + (0xC))) = 0;
    (*(s32 *)((char *)(arg0) + (8))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E64F8);

void *func_001E6500(char *a0) {
    *(int *)(a0 + 0x3c) = 0;
    *(int *)(a0 + 0x28) = 0;
    *(int *)(a0 + 0x2c) = 0;
    *(int *)a0 &= ~1;
    *(int *)a0 &= ~0x3e;
    *(int *)(a0 + 0x30) = 0;
    *(int *)(a0 + 0x34) = 0;
    return a0;
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6538);

int func_001E68D0();
void func_001E6540(int *arg0, int arg1) {
    int temp_4;
    int var_2;
    if (arg1 != 0) {
        if ((*arg0 & 0x3E) != 2) {
            func_001E68D0();
        }
        var_2 = (*arg0 & ~0x3E) | 0x12;
        goto block_6;
    }
    temp_4 = *arg0;
    if ((temp_4 & 0x3E) == 0x12) {
        var_2 = (temp_4 & ~0x3E) | 2;
block_6:
        *arg0 = var_2;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E65B8);

int func_001E0D28(f32, f32);
void func_001E6680(void *arg0)
{
 do { func_001E0D28(*((f32 *) (((char *) arg0) + 0x18)), *((f32 *) (((char *) arg0) + 0x1C))); } while (0);
}

#include "common.h"

typedef struct {
    int x0;
    float x4;
    float x8;
    float xc;
    float x10;
    float x14;
    float x18;
    float x1c;
} T_001E66A0;

void func_001E66A0(T_001E66A0 *self, float x, float y, float z) {
    int w = self->x0;
    if ((w & 0x3E) == 0xC) {
        self->x0 = (w & ~0x3E) | 0xA;
    }
    self->x4 = z;
    self->x8 = x;
    self->xc = y;
    self->x10 = self->x18;
    self->x14 = self->x1c;
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E66E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6830);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E68C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E68D0);

void func_001E1F48();
void func_001E6968(void) {
    func_001E1F48();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6988);

void func_001E7A98(int);
void func_001E7028(int);
void func_001E7B30(int);
int func_001E1500(int, int, int, int, int, int, int, int, int);

int func_001E69A8(int type, int b, int c, int x) {
    int r;
    func_001E8268();
    if (type != 0x7E && type != 0x7B && type != 0x7D && type != 0x7F) {
        func_001E8270();
        return -2;
    }
    if (x != 0) {
        if (type == 0x7E) {
            func_001E7A98(x);
        } else if (type == 0x7F) {
            func_001E7028(x);
        } else if (type == 0x7D) {
            func_001E7B30(x);
        }
    }
    r = func_001E1500(c, b, 0, 0, 0, 0, type, 0, 0);
    func_001E8270();
    return r;
}

#include "common.h"
int func_001E6AA0(void) {
    int i = 0;
    if (D_00309BA4 > 0) {
        signed char *b = D_003B3D00;
        do {
            signed char *p = &D_003B3D00[i];
            if (*p == 0 || *p == 3) return i;
            i++;
        } while (i < D_00309BA4);
    }
    return -1;
}
INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6AF0);

int func_001E6B50(unsigned int a, int b) {
    if (a >= 0x30) {
        return -1;
    }
    func_001E8268();
    cmd_begin(3);
    cmd_push(a);
    cmd_push(b);
    func_001E13B0();
    func_001E8270();
    return 0;
}

extern char D_002E79D8[];
s8 func_001E7788(u32);

int func_001E6C28(int a) {
    int r;
    if (a < 0) {
        return -1;
    }
    func_001E8268();
    if (a >= 0x40) {
        a -= 0x40;
        r = func_001E7788(a);
        if (r >= 0) {
            D_002E79D8[a] = -1;
            D_003B3D00[r] = 3;
            a = r;
        } else {
            func_001E8270();
            return -1;
        }
    } else {
        D_003B3D00[a] = 3;
    }
    cmd_begin(5);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

int func_001E6D30(unsigned int a) {
    if (a >= 0x30) {
        return -1;
    }
    func_001E8268();
    cmd_begin(4);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E6DD0(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 10;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E6E18(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 11;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E6E60(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 7;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

int func_001E6EA8(unsigned int a) {
    if (a >= 0x30) {
        return -1;
    }
    func_001E8268();
    D_002E7740[a] = 0;
    D_002E7800[a] = 0;
    D_002E78C0[a] = 0;
    D_002E7650[a] = 0;
    cmd_begin(0xF);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

int func_001E6F88(unsigned int a) {
    if (a >= 0x30) {
        return -1;
    }
    func_001E8268();
    D_00309BA4 = a;
    cmd_begin(0x10);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

void func_001E7028(int a) {
    func_001E8268();
    D_00309BD8 = 1;
    D_00309B30 = a;
    cmd_begin(0xE);
    cmd_push32(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E70C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E70C8);

void func_001E70F0(int a) {
    func_001E8268();
    (&D_00309B68)[a] = 0;
    (&D_00309B78)[a] = 0;
    cmd_begin(0x14);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
}

void func_001E7190(int a, int b, int c) {
    func_001E8268();
    cmd_begin(0x15);
    cmd_push(a);
    cmd_push(b);
    cmd_push(c);
    func_001E13B0();
    func_001E8270();
}

void func_001E7290(int a) {
    func_001E8268();
    cmd_begin(0x18);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
}

void func_001E7318(int a) {
    func_001E8268();
    cmd_begin(0x19);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E73A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E73A8);

void func_001E81D8(int, int);

static __inline__ void cmd_push32x2(unsigned int a, unsigned int b) {
    if (D_00309BD0 != 1) {
        D_003B27E8[D_00309BF0++] = a >> 16;
        D_003B27E8[D_00309BF0++] = a;
        D_003B27E8[D_00309BF0++] = b >> 16;
        D_003B27E8[D_00309BF0++] = b;
    }
}

void func_001E73B0(int a, int b) {
    func_001E8268();
    cmd_begin(0x1C);
    cmd_push32x2(a, b);
    func_001E13B0();
    func_001E8270();
    func_001E81D8(a, b);
}

int func_001E7480(int a) {
    return (a << 12) / 48000;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7498);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E74A0);

void func_001E74A8(int a) {
    func_001E8268();
    cmd_begin(0x20);
    cmd_push32(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7538);

void func_001E7540(int a) {
    func_001E8268();
    cmd_begin(0x25);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E75C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E75D0);

void func_001E75D8(int a) {
    func_001E8268();
    cmd_begin(0x28);
    cmd_push32(a);
    func_001E13B0();
    func_001E8270();
}

void func_001E7668(int a) {
    func_001E8268();
    cmd_begin(0x2A);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E76F0);

void func_001E76F8(void) {
    func_001E8268();
    cmd_begin(0x3B);
    func_001E13B0();
    func_001E8270();
}

void func_001E7740(void) {
    func_001E8268();
    cmd_begin(60);
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

s8 func_001E7788(u32 arg0) {
    s8 temp_2;

    if (arg0 < 0x30U) {
        temp_2 = *(arg0 + (u8 *)D_002E79D8);
        return ((temp_2 ^ 0xFF) == 0) ? -1 : temp_2;
    }
    return -2;
}

void func_001E8268();
void func_001E13B0();
void func_001E8270();
void func_001E77B8(void) {
    func_001E8268();
    if (D_00309BF4 == -1) {
        D_00309BF0 = 0;
        D_00309BF4 = 45;
    }
    func_001E13B0();
    func_001E8270();
    __asm__ volatile ("");
}

int func_001E7800(int a, int b) {
    if (a >= D_00309BA4 || b == 0) {
        return -1;
    }
    func_001E8268();
    cmd_begin(0x63);
    cmd_push16_32(a, b);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E78D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E78E0);

int func_001E78F0(int a) {
    if (a >= D_00309BA4) {
        return -1;
    }
    func_001E8268();
    cmd_begin(0x2E);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

int func_001E7990(int a) {
    if (a >= D_00309BA4) {
        return -1;
    }
    func_001E8268();
    cmd_begin(0x2F);
    cmd_push(a);
    func_001E13B0();
    func_001E8270();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7A30);
