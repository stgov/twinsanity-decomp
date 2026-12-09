#include "common.h"

void func_001351A0();
void func_00134F18();
void func_0013F890(int a0) {
    func_001351A0(a0, 1);
    func_00134F18(a0, 1);
    __asm__ volatile ("");
}

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) V_13F8C8;

static inline void cp_13F8C8(int p) {
    float x = *(float *)(p + 0x30);
    float y = *(float *)(p + 0x34);
    float z = *(float *)(p + 0x38);
    float w = *(float *)(p + 0x3C);
    float *d = (float *)(p + 0x40);
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

void func_0013F8C8(int a0, V_13F8C8 *a1) {
    int p = *(int *)(*(int *)a0 + 8);
    if (*(unsigned long *)(p + 0x60) & 4) {
        cp_13F8C8(p);
        *(unsigned long *)(p + 0x60) &= ~(unsigned long)1;
        *(unsigned long *)(p + 0x60) &= ~(unsigned long)4;
    }
    *a1 = *(V_13F8C8 *)(p + 0x40);
    a1->y += *(float *)(a0 + 0x278);
}
typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) V_13F940;

static inline void cp_13F940(int p) {
    float x = *(float *)(p + 0x30);
    float y = *(float *)(p + 0x34);
    float z = *(float *)(p + 0x38);
    float w = *(float *)(p + 0x3C);
    float *d = (float *)(p + 0x40);
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

void func_0013F940(int a0, V_13F940 *a1) {
    int p = *(int *)(*(int *)a0 + 8);
    if (*(unsigned long *)(p + 0x60) & 4) {
        cp_13F940(p);
        *(unsigned long *)(p + 0x60) &= ~(unsigned long)1;
        *(unsigned long *)(p + 0x60) &= ~(unsigned long)4;
    }
    *a1 = *(V_13F940 *)(p + 0x40);
}
float func_0013F9A0(float *ptr) {
    return ptr[158];
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013F9A8);

extern char D_002F26A8[];
void func_00292718();
int func_0011C118();
void func_001F56C8();
void func_001413E0();
void func_0013F9B0(char *self, int a1) {
    *(void **)(self + 0x40) = D_002F26A8;
    func_001351A0(self, 1);
    func_00292718(self + 0x2B0, 2);
    func_0011C118(self + 0x298);
    func_0011C118(self + 0x290);
    func_0011C118(self + 0x200);
    func_001F56C8(self + 0x110, 2);
    func_001413E0(self, a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FA30);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FAC0);

int func_0013FAC8(char *a) { return (*(int *)(*(char **)(a + 0x10) + 0x10) >> 10) & 1; }

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FAE0);

void *func_00192118();
int func_00230298(void *, float);
void func_0013FB68(void *arg0, float fparg0) {
    int *temp_4_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0xB8)));
    if (temp_4 != 0) {
        temp_4_2 = (*(int **)((char *)(temp_4) + (8)));
        if (temp_4_2 != 0) {
            temp_2 = func_00192118(*temp_4_2 + 0xD4, 1);
            if (temp_2 != 0) {
                temp_3 = (*(void **)((char *)(temp_2) + (0x14)));
                if (((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_2 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) && ((*(unsigned char *)((char *)(temp_2) + (0x168))) != 0)) {
                    func_00230298(temp_2, fparg0);
                }
            }
        }
    }
}

int func_001370A0();
void func_0013FBF0(int a0, int a1, int a2) {
    func_001370A0(a0, a1, 23, a2);
    __asm__ volatile ("");
}

static inline unsigned long get_b1_13FC10(unsigned long x) {
    unsigned char c = x >> 53;
    return c & 1;
}
static inline unsigned long get_b2_13FC10(unsigned long x) {
    unsigned char c = x >> 54;
    return c & 1;
}
int func_0013FC10(void *a0) {
    int r = 0;
    unsigned long x = *(unsigned long *)((char *)*(void **)((char *)a0 + 0x10) + 0x18);
    if (get_b1_13FC10(x) || get_b2_13FC10(x)) {
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FC50);

int func_0013FD18(int a0) {
    extern int func_002619D8(int, int);
    extern void *func_00192118(int, int);
    void *p;
    if (func_002619D8(*(int *)(a0 + 0xC), 0) == 4) {
        return 1;
    }
    p = func_00192118(*(int *)a0 + 0xD4, 0xB);
    if (p == 0) {
        return 0;
    }
    return *(unsigned char *)((char *)p + 0x30) & 1;
}
void *func_00192118(int, int);
int func_0013FD78(int arg0) {
    void *temp_2;
    temp_2 = func_00192118(arg0 + 0xD4, 0xC);
    if (temp_2 != 0) {
        return (*(int *)((char *)(temp_2) + (0x18)));
    }
    return 0;
}

f32 func_001602E0(s32);
f32 func_0013FDA8(void *arg0)
{
  s32 temp_4;
  temp_4 = *((s32 *) (((char *) arg0) + 0xAC));
  if (temp_4 != 0)
  {
    if (arg0 || temp_4)
    {
      return func_001602E0(temp_4);
    }
    else
    {
      return func_001602E0(temp_4);
    }
  }
  return 1.0f;
}

void func_0013FDE0(int a0, int a1) {
    float v[4];
    int vt;
    v[3] = 1.0f;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    vt = *(int *)(a0 + 0x40);
    (*(void (**)(int, int, float *))(vt + 0x9C))(a0 + *(short *)(vt + 0x98), a1, v);
}
int func_0022DA00();
void func_0013FE28(int a0, int a1) {
    func_0022DA00(*(int *)((char *)(a0) + 0), 1, a1, 0);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FE50);

void func_0013FEB8(char *self) {
    char *o = *(char **)(self + 0xb8);
    if (o) {
        char *vt = *(char **)(o + 0xd4);
        ((void (*)())*(void **)(vt + 0x6c))(o + *(short *)(vt + 0x68));
    }
}

int func_0013FEF0(unsigned int a0) {
    switch (a0) {
        case 0x232: return 0;
        case 0x233: return 1;
        case 0x235: return 2;
        case 0x234: return 3;
        default: return 6;
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FF58);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0013FF60);

s32 func_0013C758(s32 *);                       /* extern */

s32 *func_0013FF70(s32 *arg0, s32 arg1) {
    s32 var_2;

    *arg0 = arg1;
    func_001FFDC0(arg0 + 5);
    func_001FFDC0(arg0 + 13);
    var_2 = 7; while (--var_2 != -1) {}
    func_0013C758(arg0);
    return arg0;
}

void func_001FFE00();
void func_00181590();
void func_0013FFD8(int a0, int a1) {
    func_001FFE00((a0 + 52), 2);
    func_001FFE00((a0 + 20), 2);
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

int func_0025D560();
int func_00261650();
extern int D_002F2978[];
extern u8 D_002F29E8[];

void *func_00140030(void *arg0, s32 arg1) {
    s32 var_3;
    s32 var_3_2;

    func_00261650();
    (*(s32 **)((char *)(arg0) + (8))) = &D_002F29E8;
    var_3 = 0; while (--var_3 != -1) {}
    var_3_2 = 8;
    (*(s32 **)((char *)(arg0) + (8))) = &D_002F2978;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern int D_002F2978[];
void func_00140DF0();
void func_001400D8(char *arg0) {
    *(int **)(arg0 + 0x8) = D_002F2978;
    func_00140DF0(arg0);
}

int func_00140230();
void *func_00140E18();
extern int D_002F2918[16];
void *func_00140100(void *arg0) {
    func_00140E18();
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F2918;
    func_00140230(arg0, 1);
    return arg0;
}

extern int D_002F2918[16];
void func_00140E58();
void func_00140148(char *self) {
    *(void **)(self + 0xc) = (void *)D_002F2918;
    func_00140E58(self);
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140170);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140200);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140230);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001402C8);

s32 func_00140308(char *a0, f32 f0) {
    unsigned long m = 1UL << 49;
    unsigned long v = *(unsigned long *)(a0 + 0x18);
    if (v & m) return 0;
    *(f32 *)(a0 + 0x24) = f0;
    *(unsigned long *)(a0 + 0x18) = v | m;
    return 1;
}

s32 func_00140338(char *a0, f32 f0) {
    unsigned long m = 1UL << 50;
    unsigned long v = *(unsigned long *)(a0 + 0x18);
    if (v & m) return 0;
    *(f32 *)(a0 + 0x28) = f0;
    *(unsigned long *)(a0 + 0x18) = v | m;
    return 1;
}

s32 func_00140368(char *a0, f32 f0) {
    unsigned long m = 1UL << 51;
    unsigned long v = *(unsigned long *)(a0 + 0x18);
    if (v & m) return 0;
    *(f32 *)(a0 + 0x2C) = f0;
    *(unsigned long *)(a0 + 0x18) = v | m;
    return 1;
}

s32 func_00140398(char *a0, f32 f0) {
    unsigned long m = 1UL << 52;
    unsigned long v = *(unsigned long *)(a0 + 0x18);
    if (v & m) return 0;
    *(f32 *)(a0 + 0x30) = f0;
    *(unsigned long *)(a0 + 0x18) = v | m;
    return 1;
}

extern char D_002F2500[];
void *func_001413A8();
void *func_001403C8(char *self) {
    func_001413A8(self);
    *(void **)(self + 0x40) = D_002F2500;
    return self;
}

void func_00140400(void) {
}

void *func_00140408(void *arg0, s32 arg1) {
    extern int func_00261650();
    extern int func_0025D560();
    extern u8 D_002F25E0[];
    s32 var_3;

    func_00261650();
    *(s32 **)((char *)arg0 + 8) = (s32 *)&D_002F25E0;
    var_3 = 0;
    while (--var_3 != -1) {}
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}
extern char D_002F2C20[];
void func_00261670();
void func_00140480(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void func_00140510();
char *func_001416D8();
extern int D_002F25C0[16];
void *func_001404A8(void *arg0) {
    func_001416D8();
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F25C0;
    func_00140510(arg0, 1);
    return arg0;
}

void func_00141718();
void func_001404E8(char *arg0) {
    *(int **)(arg0 + 0xC) = D_002F25C0;
    func_00141718(arg0);
}

void func_00140510(int *p) {
    p[5] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140518);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140520);

extern char D_002F23B0[];

void *func_00140630(char *self) {
    func_001413A8(self);
    *(void **)(self + 0x40) = D_002F23B0;
    return self;
}

void func_00140668(int a0) {
    extern int func_00260E68(int, int, int, int, int);
    int *p = *(int **)(a0 + 0x10);
    if (!((p[5] >> 1) & 1) && !(*((unsigned char *)p + 0x14) & 1)) {
        *(int *)(a0 + 0x64) = 0;
        *(unsigned long *)(a0 + 0x60) = (*(unsigned long *)(a0 + 0x60) & ~(unsigned long)0x1E0) | 0x40;
        func_00260E68(a0, 0xB, 0, 0, 0);
    }
}
void func_001406D8(int a0) {
    extern int func_00260E68(int, int, int, int, int);
    int *p = *(int **)(a0 + 0x10);
    if (!((p[5] >> 1) & 1) && !(*((unsigned char *)p + 0x14) & 1)) {
        *(int *)(a0 + 0x64) = 0;
        *(unsigned long *)(a0 + 0x60) = (*(unsigned long *)(a0 + 0x60) & ~(unsigned long)0x1E0) | 0x40;
        func_00260E68(a0, 0xB, 0, 0, 0);
    }
}
extern int func_00260E68(int, int, int, int, int);
int func_00140748(int a0) {
    return func_00260E68(a0, 0xB, 0, 0, 0);
}

void func_00141510();
void func_00140770(void) {
    func_00141510();
    __asm__ volatile ("");
}

void func_00140790(char *self, float *src) {
    *(float *)(self + 0x64) = src[1];
    *(long *)(self + 0x60) = (*(long *)(self + 0x60) & ~0x1E0L) | 0x40;
}

int func_0025D560();
int func_00261650();
extern int D_002F2490[16];
void *func_001407B8(void *arg0, int arg1) {
    func_00261650();
    (*(int **)((char *)(arg0) + (8))) = &D_002F2490;
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern char D_002F2C20[];
void func_00261670();
void func_00140808(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void func_00140898();
extern int D_002F2470[16];
void *func_00140830(void *arg0) {
    func_001416D8();
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F2470;
    func_00140898(arg0, 1);
    return arg0;
}

void func_00140870(char *arg0) {
    *(int **)(arg0 + 0xC) = D_002F2470;
    func_00141718(arg0);
}

void func_00141838();
void func_00140898(int a0) {
    func_00141838();
    *(int *)((char *)(a0) + 20) = 0;
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001408C0);

void func_00140958(int a0, int a1) {
    if (a1 != 0) {
        int vt = *(int *)(a0 + 0x40);
        (*(void (**)(int, int, int, int))(vt + 0x4C))(a0 + *(short *)(vt + 0x48), a1 + 0x40, *(int *)a0, 1);
    }
}
void func_00140998(int a0) {
    if ((*(int *)(*(int *)(a0 + 0x10) + 0x14) >> 2) & 1) {
        int vt = *(int *)(a0 + 0x40);
        (*(void (**)(int, int))(vt + 0xCC))(a0 + *(short *)(vt + 0xC8), 1);
    }
}
extern char D_003234D0[];

int func_0011C098();

extern int D_002F2780[];


int func_001409E0(char *a0) {
    char *t9;
    func_001413A8(a0);
    t9 = a0 + 96;
    *(int *)(a0 + 64) = (int)D_002F2780;
    func_0011C098(t9, D_003234D0);
    *(float *)(t9 + 12) = 1.0f;
    return (int)a0;
}
__asm__(".set noreorder\nnop\n.set reorder");

void func_00140A40(char *a) { *(int *)(*(char **)(a + 0x10) + 0x14) |= 0x20; }

void func_00140A58(char *a) { *(int *)(*(char **)(a + 0x10) + 0x14) &= ~0x20; }

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140A70);

void func_0013E0A0();
void func_00140B50(void) {
    func_0013E0A0();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140B70);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00140C20);

int func_001E9A60();
static inline unsigned long get_b_func_00140D30(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_00140D30(int a0, int a1, void *a2) {
    int r;
    if (!get_b_func_00140D30(a2)) {
        r = 0;
    } else {
        func_001E9A60(a2, a0 + 0x60, 0);
        r = 1;
    }
    return r;
}

void *InitHolderType3(void *arg0, s32 arg1) {
    extern int func_00261650();
    extern int func_0025D560();
    extern u8 D_002F29E8[];
    s32 var_3;

    func_00261650();
    *(s32 **)((char *)arg0 + 8) = (s32 *)&D_002F29E8;
    var_3 = 0;
    while (--var_3 != -1) {}
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}
extern char D_002F2C20[];
void func_00261670();
void func_00140DF0(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

int func_00140E80();
extern int D_002F2938[16];
void *func_00140E18(void *arg0) {
    func_001416D8();
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F2938;
    func_00140E80(arg0, 1);
    return arg0;
}

void func_00140E58(char *arg0) {
    *(int **)(arg0 + 0xC) = D_002F2938;
    func_00141718(arg0);
}

void func_00141838();

s32 func_00140E80(void *arg0) {
    func_00141838();
    (*(s32 *)((char *)(arg0) + (0x18))) = 0;
    (*(s32 *)((char *)(arg0) + (0x14))) = 2;
}

void func_00140EB0(int a0) {
    extern void *func_00181560(int);
    extern void *func_00162128(void *, int, float);
    extern void func_001912A8(void *, int);
    if (*(void **)(a0 + 0x60) == 0) {
        void *p = func_00181560(0x120);
        void *q = func_00162128(p, *(int *)a0, 1.0f);
        *(void **)(a0 + 0x60) = q;
        func_001912A8(q, 0);
    }
}
extern int D_002F2260[16];
void *func_00140F08(void *arg0) {
    func_001413A8();
    (*(int *)((char *)(arg0) + (0x60))) = 0;
    (*(int **)((char *)(arg0) + (0x40))) = &D_002F2260;
    return arg0;
}

extern int D_002F2260[16];
void func_001413E0();
void func_00140F40(a0, a1)
    char *a0;
    int a1;
{
    char *p;
    *(void **)(a0 + 0x40) = D_002F2260;
    p = *(char **)(a0 + 0x60);
    if (p != 0) {
        void **vt = *(void ***)(p + 0x0);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
        fn(p + *(short *)(vt + 2), 3);
    }
    func_001413E0(a0, a1);
}

typedef int q __attribute__((mode(TI))); void func_00140FA8(char *a, q *b, q *c) { *(q *)(a + 0x80) = *b; *(q *)(a + 0x70) = *c; }

void func_0013D8A8();
void func_00140FC0(int a0) {
    if ((*(int *)((char *)(*(int *)((char *)(a0) + 0)) + 4) & 0x400) != 0) {
        func_0013D8A8();
    }
}

extern int D_002F2340[16];
void *func_00140FF0(void *arg0, int arg1) {
    func_00261650();
    (*(int **)((char *)(arg0) + (8))) = &D_002F2340;
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern char D_002F2C20[];
void func_00261670();
void func_00141040(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void func_001410D0();
extern int D_002F2320[16];
void *func_00141068(void *arg0) {
    func_001416D8();
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F2320;
    func_001410D0(arg0, 1);
    return arg0;
}

void func_001410A8(char *arg0) {
    *(int **)(arg0 + 0xC) = D_002F2320;
    func_00141718(arg0);
}

void func_00141838();
void func_001410D0(void) {
    func_00141838();
    __asm__ volatile ("");
}

extern char D_002F2110[];

void *func_001410F0(char *self) {
    func_001413A8(self);
    *(void **)(self + 0x40) = D_002F2110;
    return self;
}

void func_00141128(void) {
}

void func_0013E0A0();
void func_00141130(void) {
    func_0013E0A0();
    __asm__ volatile ("");
}

int func_00141150(int a0, int a1) {
    extern int func_00260E68(int, int, int, int, int);
    if ((*(int *)(*(int *)(a0 + 0x10) + 0x10) >> 13) & 1) {
        func_00260E68(a0, 3, a1, 0, 0);
        return 1;
    }
    return 0;
}
extern int D_002F21F0[16];
void *func_00141198(void *arg0, int arg1) {
    func_00261650();
    (*(int **)((char *)(arg0) + (8))) = &D_002F21F0;
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern char D_002F2C20[];
void func_00261670();
void func_001411E8(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void func_00141278();
extern int D_002F21D0[16];
void *func_00141210(void *arg0) {
    func_001416D8();
    (*(int **)((char *)(arg0) + (0xC))) = &D_002F21D0;
    func_00141278(arg0, 1);
    return arg0;
}

void func_00141250(char *arg0) {
    *(int **)(arg0 + 0xC) = D_002F21D0;
    func_00141718(arg0);
}

void func_00141838();
void func_00141278(int a0) {
    func_00141838();
    *(int *)((char *)(a0) + 20) = 0;
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001412A0);

void func_00280958();
void func_00141320(void **self) {
    char *p = (char *)*self;
    func_00280958(*(void **)(p + 0xa0));
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141340);

int func_00262998();
extern int D_002F2858[16];
void *func_001413A8(void *arg0) {
    func_00262998();
    (*(int **)((char *)(arg0) + (0x40))) = &D_002F2858;
    return arg0;
}

extern int D_002F2858[16];
void func_00262A98();
void func_001413E0(a0, a1)
    char *a0;
    int a1;
{
    char *p;
    *(void **)(a0 + 0x40) = D_002F2858;
    p = *(char **)(a0 + 0xC);
    if (p != 0) {
        void **vt = *(void ***)(p + 0x8);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[15];
        fn(p + *(short *)(vt + 14), 3);
    }
    p = *(char **)(a0 + 0x10);
    if (p != 0) {
        void **vt = *(void ***)(p + 0xC);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
        fn(p + *(short *)(vt + 2), 3);
    }
    func_00262A98(a0, a1);
}

void func_00141468(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141470);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141510);

void func_001415C8(int a0, int a1) {
    extern void *func_00192118(int, int);
    int p = (int)func_00192118(*(int *)a0 + 0xD4, 1);
    int vt = *(int *)(p + 0x14);
    (*(void (**)(int, int, float))(vt + 0xDC))(p + *(short *)(vt + 0xD8), a1, 0.0f);
}
void func_002915D0();
void func_00141618(int a0, int a1) {
    int r1;
    r1 = func_00192118((*(int *)((char *)(a0) + 0) + 212), 5);
    if (r1 != 0) {
        func_002915D0(r1, a1);
    }
}

s32 func_0018AFA8(s32);
s32 func_001F17C8(s32, void *, s32, s32, s32, s32);
extern u8 D_0030B780[];
void func_00141658(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 temp_18;
    temp_18 = (*(s32 *)((char *)(arg0) + (8)));
    temp_17 = (*(s32 *)((char *)(arg0) + (0xA0)));
    func_0018AFA8(temp_18);
    func_001F17C8(temp_17, (arg1 << 5) + &D_0030B780[0], temp_18, arg2, arg3, 0);
}



extern int D_002F2958[];
char *func_001416D8(char *a0) {
    *(char *)a0 = 0;
    *(int *)(a0 + 8) = 0;
    *(void **)(a0 + 12) = D_002F2958;
    func_00141838(a0, 1);
    return a0;
}

extern char D_00302FA0[];
void func_00181590();

void func_00141718(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00302FA0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141748);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001417A0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141838);

extern char D_002F2B60[];

void *func_00141890(char *self) {
    func_00262998(self);
    *(void **)(self + 0x40) = D_002F2B60;
    return self;
}

extern int D_002F20A0[16];
void *func_001418C8(void *arg0, int arg1) {
    func_00261650();
    (*(int **)((char *)(arg0) + (8))) = &D_002F20A0;
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern char D_002F2C20[];
void func_00261670();
void func_00141918(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void *func_00141940(void *a0) {
    extern int D_002F2958[];
    extern int D_002F2080[];
    void func_00141838(void *, int);
    void func_001419C8(void *, int);

    *(unsigned char *)a0 = 0;
    *(int *)((char *)a0 + 8) = 0;
    *(void **)((char *)a0 + 0xC) = D_002F2958;
    func_00141838(a0, 1);
    *(void **)((char *)a0 + 0xC) = D_002F2080;
    func_001419C8(a0, 1);
    return a0;
}
void func_00141998(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00302FA0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001419C8);

void func_0013DEB0();
void func_00141A28(void) {
    func_0013DEB0();
    __asm__ volatile ("");
}

extern char D_002F1F30[];

void *func_00141A48(char *self) {
    func_00262998(self);
    *(void **)(self + 0x40) = D_002F1F30;
    return self;
}

typedef struct {
    int a, b, c, d;
} __attribute__((aligned(16))) Q_141A80;

struct S_141A80 {
    Q_141A80 q;
    int x;
    unsigned char y;
};

void func_00141A80(int a0, struct S_141A80 *a1, int a2) {
    extern int func_00260E68(int, int, int, int, int);
    struct S_141A80 *dst = (struct S_141A80 *)(a0 + 0x20);
    dst->q = a1->q;
    dst->x = a1->x;
    dst->y = a1->y;
    func_00260E68(a0, 2, a2, 0, 0);
}
extern int D_002F2010[16];
void *InitHolderType1(void *arg0, int arg1) {
    func_00261650();
    (*(int **)((char *)(arg0) + (8))) = &D_002F2010;
    if (arg1 != 0) {
        func_0025D560(arg0, arg1);
    }
    return arg0;
}

extern char D_002F2C20[];
void func_00261670();
void func_00141B18(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void *func_00141B40(void *a0) {
    extern int D_002F2958[];
    extern int D_002F1FF0[];
    void func_00141838(void *, int);
    void func_00141BC8(void *, int);

    *(unsigned char *)a0 = 0;
    *(int *)((char *)a0 + 8) = 0;
    *(void **)((char *)a0 + 0xC) = D_002F2958;
    func_00141838(a0, 1);
    *(void **)((char *)a0 + 0xC) = D_002F1FF0;
    func_00141BC8(a0, 1);
    return a0;
}
void func_00141B98(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00302FA0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

#include "common.h"

int func_00262980();

void func_00141BC8(char *a0, int a1) {
    *(unsigned int *)(a0 + 0x10) = 0;
    *(char *)(a0 + 0x10) = 3;
    *(unsigned int *)(a0 + 0x10) |= 0x1e000;
    *(unsigned int *)(a0 + 0x10) |= 0x20000;
    *(unsigned int *)(a0 + 0x10) |= 0x40000;
    *(unsigned int *)(a0 + 0x10) |= 0x80000;
    func_00262980(a0, a1);
    *(int *)(a0 + 0x14) = 0;
}
void func_00141C28(void **arg0) {
    void *temp_4;
    func_0013DEB0();
    temp_4 = *arg0;
    (*(int *)((char *)(temp_4) + (4))) = (int) ((*(int *)((char *)(temp_4) + (4))) | 0x20000);
}

extern char D_002F2C20[];
void func_00261670();
void func_00141C60(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

void func_001413E0();
void func_00141C88(void) {
    func_001413E0();
    __asm__ volatile ("");
}

void func_00141CA8(void) {
}

int func_00141CB0(void) {
    return 0;
}

int func_0011C118();
extern int D_002EFFF0[16];
void func_00141CB8(void *arg0, int arg1) {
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

void func_00141D18(void *arg0, int arg1) {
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

void func_0013E320();

void func_00141D78(void) {
    func_0013E320(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141D98);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00141F68);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001422F0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001423F0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142668);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001428B0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142B18);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142B88);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142C40);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142D28);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00142EC8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001432D0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001433F8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00143530);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001436A8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001438B8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00143AE8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00143DC8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00144060);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00144680);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00144B20);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00144EB8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001450E0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00145270);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001455A8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00145770);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00145BE8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00145CC0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00145EA8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00146328);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00146538);

#include "common.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec_146748;

extern Vec_146748 D_0030B800[];

void func_00161CF8(char *, float, float, float);

void func_00161DE8(char *, int, int);

char *func_00146748(char *self, int p5) {
    char *p6 = self + 0x60;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x10) = p5;
    func_0015D128(p6);
    func_001467D0(self);
    *(Vec_146748 *)(self + 0x70) = D_0030B800[0];
    func_00161CF8(p6, 10.0f, 1.0f, 7.0f);
    func_00161DE8(p6, 0x11, 1);
    return self;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001467D0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00146860);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00146E28);

void *func_001473A0(void *a0, int a1) {
    extern int D_002F3230[];
    extern void func_00147410(void *);
    float f;
    *(unsigned char *)((char *)a0 + 8) = 0;
    *(void **)a0 = D_002F3230;
    *(int *)((char *)a0 + 4) = a1;
    *(float *)((char *)a0 + 0x3C) = -1.0f;
    *(float *)((char *)a0 + 0x40) = 0.5f;
    *(float *)((char *)a0 + 0x48) = -1.0f;
    *(float *)((char *)a0 + 0x4C) = 1.0f;
    func_00147410(a0);
    f = *(float *)((char *)a0 + 0x40);
    *(float *)((char *)a0 + 0x44) = f + f;
    return a0;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00147410);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001474D8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001476A8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00147B18);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00147E50);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00148148);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001485F0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00148648);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00148778);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001488A8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001489D0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00148EC8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149080);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149270);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149468);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149640);

#include "common.h"

float func_002618B8(void *, int);

int func_00261778(int *, int, int);

void func_00149810(char *a0) {
    char *p = *(char **)(*(char **)(a0 + 0x2C) + 0xC);
    float f;
    int buf[4];
    *(int *)(a0 + 0x18) = 0;
    *(int *)(a0 + 0x1C) = 0;
    *(int *)(a0 + 0x20) = 0;
    *(int *)(a0 + 0x24) = 0;
    f = func_002618B8(p, 1);
    *(int *)(a0 + 8) = 0;
    *(float *)(a0 + 4) = f;
    *(float *)(a0 + 0xC) = func_002618B8(p, 0xF);
    func_00261778(buf, p, 6);
    *(int *)a0 = 0x290;
    *(int *)(a0 + 0x10) = buf[0];
    *(float *)(*(int *)(*(int *)(a0 + 0x2C) + 0x10) + 0x18) = *(float *)(a0 + 4);
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001498A8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149E08);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00149FB8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014A190);

#include "common.h"

extern char *D_0030958C;

int func_0014A7C0(char **a0) {
    int i;
    int *p;
    int x;
    if (func_002619D8(*(int *)(*a0 + 0xC), 0) == 5) {
        i = 2;
    } else if ((*(unsigned short *)(D_0030958C + 0x4F6) & 0x1F) == 0x18 &&
               func_002619D8(*(int *)(*a0 + 0xC), 0) == 1) {
        i = 3;
    } else {
        i = *(int *)(*a0 + 0xB8) != 0;
    }
    p = *(int **)((char *)a0 + i * 0x110 + 0x80);
    if (p == 0) {
        x = 0;
        p = 0;
    } else {
        x = *p;
    }
    return x;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014A860);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014A9D0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014AE60);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014B6D0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014B860);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014BE50);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014C5C8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014C7D8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014D200);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014D208);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014D680);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014D888);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014DCA8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014DDA8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014DEC8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014E138);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014E590);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014E9E0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014EAF0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014EC70);

#include "common.h"


int func_0018E570();

extern int D_00309734;

int func_0015FF58();

int func_00290028();

int func_00291460();

void func_0014EF90(void *arg0) {
    struct Transform_14EF90 { float v[16]; } *temp_16;
    int temp_2;
    int temp_3;
    int temp_4;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    temp_16 = *(*(int **)((char *)(arg0) + (4)));
    temp_2 = (*(int *)((char *)(temp_16) + (8)));
    func_0018AFA8(temp_2);
    temp_3 = D_00309734;
    func_0018E570((char *)arg0 + 0x10);
    func_0018E570((char *)arg0 + 0x50);
    func_0018E570((char *)arg0 + 0x90);
    (*(int *)((char *)(arg0) + (0xD0))) = 0;
    func_0015FF58(arg0);
    temp_4 = (*(int *)((char *)(arg0) + (0xD4)));
    if ((*(int (**)(void *))((char *)(temp_4) + (0x7C)))(arg0 + (*(short *)((char *)(temp_4) + (0x78)))) != 0) {
        temp_5 = func_00290028(temp_3, temp_16, 1);
        func_00291460(temp_5, temp_2);
        (*(long *)((char *)(temp_5) + (0x2E0))) &= ~1L;
        (*(int *)((char *)(temp_5) + (0x330))) = 0x1A030;
    }
    temp_6 = (*(void **)((char *)(arg0) + (0xD4)));
    (*(int (**)(void *))((char *)(temp_6) + (0x14)))((char *)arg0 + (*(short *)((char *)(temp_6) + (0x10))));
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014F070);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014F3C0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014F6B8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014F808);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014FBA0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0014FE88);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00150358);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00150540);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00150910);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00150AD0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00150DA8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151270);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151388);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151470);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151758);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151A20);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00151D28);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152000);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152328);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152468);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001526F0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152AF0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152B68);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152DE8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00152FF8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153268);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001534F8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153600);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153718);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153800);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153B58);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153C90);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153D60);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00153F60);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001541D8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001544E8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00154890);

#include "common.h"

int func_00154AB8();

extern int D_002F30D0[16];

void *func_00154A58(void *arg0, int arg1, int arg2) {
    (*(int *)((char *)(arg0) + (4))) = arg1;
    (*(int *)((char *)(arg0) + (0))) = 0;
    (*(long *)((char *)(arg0) + (0))) = (((*(long *)((char *)(arg0) + (0))) & (~2)) | 2) & ~4;
    (*(int *)((char *)(arg0) + (8))) = arg2;
    (*(int *)((char *)(arg0) + (0xD4))) = (int )&D_002F30D0;
    func_00154AB8(arg0);
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00154AB8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00154DE0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00154FF0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001552B0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00155520);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00155690);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00155A08);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00156DB0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00157068);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001572A0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00157950);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00157B18);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00157D28);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00157FC0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001581F0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00158850);

#include "common.h"

void func_00161B50();

extern int D_002F33B8[];

int func_00158C18();

void func_002926D0(void *, int, int, long);

/* extern */
void func_00161B50();

void *func_00158B68(void *arg0, int *arg1, int arg2) {
    int var_2;

    (*(int **)((char *)(arg0) + (4))) = arg1;
    (*(int *)((char *)(arg0) + (0))) = 0;
    (*(int *)((char *)(arg0) + (8))) = arg2;
    (*(int **)((char *)(arg0) + (0xD4))) = &D_002F33B8;
    (*(long *)((char *)(arg0) + (0))) = (long) (((((*(long *)((char *)(arg0) + (0))) & ~2L) | 2L) & ~4L));
    func_002926D0(arg0 + 0x1B0, *arg1, 0x10, -3);
    var_2 = 1;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    func_00161B50(arg0 + 0x280);
    func_00161B50(arg0 + 0x460);
    func_00158C18(arg0);
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00158C18);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00158E48);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00158F88);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00159278);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00159450);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_001597C0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00159AB8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_00159DB8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015A0C0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015A208);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015A338);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015A718);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015AA80);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015ACB0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015AE88);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015B340);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015B3C0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015B558);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015B830);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015BA60);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015BCC0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015BDB0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015C508);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015C5E0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015C660);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015C978);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015CA60);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015CE18);

void func_001FFDC0();
void memset();
int func_0015D178();
int func_0015D128(int a0) {
    int r3;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 96) = 0;
    *(int *)((char *)(a0) + 100) = 0;
    func_001FFDC0((a0 + 240));
    memset(a0, 0, 4);
    r3 = func_0015D178(a0);
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015D178);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015D250);

#include "common.h"


void func_0015D938(char *a0) {
    int **pp;
    int *p;
    int *q;
    int x;
    int z;
    char *y;
    x = 0;
    p = *(int **)(a0 + 0x60);
    pp = (int **)(a0 + 0x60);
    if (p != 0) x = *p;
    if (x != 0) {
        func_0011C118(pp);
        *pp = 0;
    }
    q = *(int **)(a0 + 0x64);
    z = 0;
    if (q != 0) z = *q;
    if (z == 0) return;
    if (q == 0) {
        y = 0;
        q = 0;
    } else {
        y = (char *)*q;
    }
    *(int *)(y + 4) &= ~0x400;
}
INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015D9B8);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015D9C0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015DAA0);

INCLUDE_ASM("asm/nonmatchings/cod/03F890", func_0015DAA8);
