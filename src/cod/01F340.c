#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011F340);

#include "common.h"


void func_0011F348(char *a0, int a1, char *a2) {
    char *p = **(char ***)(a2 + 4);
    int i;
    for (i = 0; i <= 0; i++) {
        unsigned int m = (unsigned short)(1 << i);
        if (*(unsigned short *)(a0 + 0xC) & m) {
            int b = (*(unsigned short *)(a0 + 0xE) & m) != 0;
            if (i == 0) {
                char *o = *(char **)(*(char **)((char *)func_00192118(p + 0xD4, 0x11) + 0x18) + 0x10);
                *(int *)(o + 0x14) = (*(int *)(o + 0x14) & ~1) | b;
            }
        }
    }
}
extern char D_002EEA78[];
int func_0011F400(int a0) {
    *(int *)((char *)(a0) + 8) = (int)D_002EEA78;
    *(int *)((char *)(a0) + 0) = 16777215;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 24) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(int *)((char *)(a0) + 28) = 0;
    return a0;
}

void func_0011F438(void) {
}

#include "common.h"

void *func_00181560();

int func_0023EB30();

void func_0011F440(char *arg0, char *arg1, char *arg2) {
    char *t4 = *(char **)(arg2 + 4);
    char *p = *(char **)(t4 + 0x120);
    if (p == 0) {
        p = (char *)func_0023EB30(func_00181560(0x88), 0, 0);
        *(char **)(t4 + 0x120) = p;
        {
            char *q = *(char **)t4;
            (*(int *)(q + 4)) |= 0x8000;
            *(char **)((*(char **)(t4 + 0x120)) + 0x84) = t4;
        }
    }
    {
        char *q = *(char **)t4;
        unsigned short t;
        (*(int *)(q + 4)) |= 0x8000;
        *(int *)(p + 0x6C) |= 0x2000;
        *(int *)(p + 0x70) |= *(int *)(arg0 + 0xC);
        *(float *)(p + 0x74) = *(float *)(arg0 + 0x10);
        *(int *)(p + 0x7C) = *(int *)(arg0 + 0x18);
        if (*(unsigned short *)(arg0 + 0x14) != 0) {
            t = *(unsigned short *)(arg0 + 0x14);
            *(unsigned short *)(p + 0x80) = t;
        }
    }
}
void func_0023F250();

void func_0011F4F8(int a0, int a1, int a2) {
    void *temp_2;
    void *temp_5;
    temp_2 = (*(void **)((char *)(a2) + (4)));
    if (temp_2 != 0) {
        temp_5 = (*(void **)((char *)(temp_2) + (0x120)));
        if (temp_5 != 0) {
            *(int *)((char *)(temp_5) + (0x6C)) = (int) (((*(int *)((char *)(temp_5) + (0x6C))) & ~0x2000) | (((*(unsigned char *)((char *)(a0) + (0xC))) & 1) << 0xD));
            if (!((*(int *)((char *)(a0) + (0xC))) & 1)) {
                func_0023F250(temp_5, temp_5, a0);
            }
        }
    }
}

void func_00208008();
void func_00208068();
int func_00208088();
void func_002080A0();
extern int D_002EFF00[];
void func_0011F560(void *arg0) {
    struct Iter_func_0011F560 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (((*(u16 *)((char *)(temp_2) + (0))) == 0xFFFF) && ((*(u8 *)((char *)(temp_2) + (2))) == 4) && ((*(s32 *)((char *)(temp_2) + (4))) == 0xFD)) {
            (*(s32 *)((char *)(arg0) + (0xC))) = (s32) ((*(s32 *)((char *)(arg0) + (0xC))) | 1);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

int func_0023F280();
void func_0011F610(void *arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg2) + (4)));
    if (temp_2 != 0) {
        temp_4 = (*(int *)((char *)(temp_2) + (0x120)));
        if (temp_4 != 0) {
            func_0023F280(temp_4, (*(unsigned char *)((char *)(arg0) + (0xC))) & 1);
        }
    }
}

void func_0011F648(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0010D3E8();
void *func_00192118(int, int);
void func_0011F678(int arg0, int arg1, void *arg2) {
    int temp_16;
    temp_16 = *(*(int **)((char *)(arg2) + (4)));
    func_0010D3E8(arg0, (*(int *)((char *)(func_00192118(temp_16 + 0xD4, 0xD)) + (0x18))), temp_16, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011F6D8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011F6E0);

extern char D_002EEBF8[]; int *func_0011F6E8(int *a) { a[0] = 0xFFFFFF; a[2] = (int)D_002EEBF8; a[1] = 0; a[3] = 0; return a; }

void func_0011F710(void *arg0) {
    struct Iter_func_0011F710 { void *vt; char pad[0xC]; } sp;
    s32 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(s32 *)((char *)(temp_2) + (4)));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x204) {
            (*(s32 *)((char *)(arg0) + (0xC))) = temp_5;
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void *func_00192118(int, int);
struct BF_0011F798 {
    u32 pad : 6;
    u32 val : 8;
};
void func_0011F798(char *arg0, void *arg1, char **arg2) {
    char *t8 = *(char **)(*(char **)((char *)func_00192118(*(s32 *)(*(char **)(arg2 + 1)) + 0xD4, 0xF) + 0x18) + 0x10);
    struct BF_0011F798 *bf = (struct BF_0011F798 *)(t8 + 0x14);
    s32 t2 = bf->val - *(s32 *)(arg0 + 0xC);
    if (t2 < 0) {
        t2 = 0;
    }
    bf->val = t2;
}

extern char D_002EEBB8[]; int *func_0011F810(int *a) { a[0] = 0xFFFFFF; a[2] = (int)D_002EEBB8; a[1] = 0; a[3] = 0; return a; }

void func_0011F838(void *arg0) {
    struct Iter_func_0011F838 { void *vt; char pad[0xC]; } sp;
    s32 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(s32 *)((char *)(temp_2) + (4)));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x204) {
            (*(s32 *)((char *)(arg0) + (0xC))) = temp_5;
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

#include "common.h"


/* extern */

void func_0011F8C0(void *arg0, int arg1, void *arg2) {
    int temp_18;
    void *temp_2;
    void *temp_16;
    void *temp_4;
    void *temp_16_2;
    void *temp_2_2;
    temp_18 = **(int **)((char *)arg2 + 4) + 212;
    temp_2 = func_00192118(temp_18, 12);
    if (temp_2 != 0) {
        temp_16 = *(void **)((char *)temp_2 + 0x18);
        temp_4 = *(void **)((char *)temp_16 + 0x10);
        *(int *)((char *)temp_4 + 0x14) = (int) (((*(int *)((char *)temp_4 + 0x14) & ~0x3FC0) | ((*(unsigned char *)((char *)(arg0) + 0xC)) << 6)));
        if (*(int *)((char *)arg0 + 0xC) > 0) {
            *(long *)((char *)temp_16 + 0x70) &= ~0x4000L;
        }
    } else {
        temp_2_2 = func_00192118(temp_18, 15);
        if (temp_2_2 != 0) {
            temp_16_2 = *(void **)((char *)((*(void **)((char *)(temp_2_2) + 0x18))) + 0x10);
            *(int *)((char *)temp_16_2 + 0x14) = (int) (((*(int *)((char *)temp_16_2 + 0x14) & ~0x3FC0) | ((*(unsigned char *)((char *)(arg0) + 0xC)) << 6)));
        }
    }
}
void func_00208008();
void func_00208068();
int func_00208088();
void func_002080A0();

struct ReaderVt_func_0011F978 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_0011F978 {
    struct ReaderVt_func_0011F978 *vt;
    int pad[3];
};

void func_0011F978(char *arg0) {
    struct Reader_func_0011F978 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x136) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_0011F978 *)D_002EFF00;
}

extern int D_00309D58;
extern int D_00309D5C;
void func_0011FA08(char *a0, int a1, char *a2) {
    float f0 = *(float *)(a0 + 0xC);
    char *p = *(char **)(a2 + 4);
    float f1 = *(float *)(p + 0x174);
    *(float *)(p + 0x174) = f0;
    if (1.0f < f0) {
        *(float *)(p + 0x174) = 1.0f;
    }
    if (f1 < 1.0e-6f) {
        (&D_00309D58)[1] = D_00309D5C + 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FA60);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FAA0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FAA8);

#include "common.h"



void func_0011FB58(void *arg0) {
    struct Iter_func_0011FB58 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        void *t = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        char *vt = *(char **)((char *)arg0 + 8);
        (*(int (**)(void *, void *))(vt + 0x3C))((char *)arg0 + *(s16 *)(vt + 0x38), t);
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FBE8);

void func_0011FCA8(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_0011FCD8(void) {
}

#include "common.h"

void func_00207EF0();

void func_0011FCE0(s32 *arg0) {
    struct Iter_11FCE0 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = *(u16 *)temp_2;
        if (temp_3 != 0x76) {
            if (temp_3 == 0x77) {
                ((f32 *)arg0)[5] = ((f32 *)temp_2)[1];
                arg0[3] |= 2;
            }
        } else {
            arg0[4] = (arg0[4] & 0xFFFFFFF9) | 2;
            func_00207EF0(temp_2, &arg0[4]);
            arg0[3] |= 1;
        }
        func_002080A0(&sp);
    }
    sp.vt = (void *)D_002EFF00;
}
void func_0011FDB0(void) {
}

void func_0011FDB8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FDC0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FE28);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FF38);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FF80);

float fabsf(float);
float func_0011FFD0(float a, float b, float c, float d) {
    return fabsf((b * a) / (c * 0.5f * d));
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0011FFF0);

void func_00120058(void) {
}

void func_00120060(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120068);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120110);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001201B8);

extern int D_00309504;
int func_0017B6C0();
int func_00120260(void) {
    return func_0017B6C0((&D_00309504)[1]);
}

extern int D_00309504;
struct S120288 {
    int pad;
    unsigned int b0 : 4;
    unsigned int b1 : 4;
    unsigned int b2 : 4;
    unsigned int b3 : 4;
};
void func_00120288(int *a0) {
    struct S120288 *g = (struct S120288 *)((&D_00309504)[1] + 0x4F0);
    g->b1 = a0[3] & 0xF;
    g->b2 = a0[4] & 0xF;
    g->b3 = a0[5] & 0xF;
}

s32 func_00168110(s32);
void func_001202F8(void *arg0) {
    struct Iter_func_001202F8 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)((char *)(temp_2) + (0)));
        if (temp_3 != 0xC3) {
            if (temp_3 == 0xFFFF) {
                (*(s32 *)((char *)(arg0) + (0xC))) = func_00168110((*(s32 *)((char *)(temp_2) + (4))));
            }
        } else {
            (*(s32 *)((char *)(arg0) + (0x10))) = (s32) ((*(s32 *)((char *)(arg0) + (0x10))) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0x10);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001203B8);

void func_001204D0(void *arg0) {
    struct Iter_func_001204D0 { void *vt; char pad[0xC]; } sp;
    u16 temp_3;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = (*(u16 *)((char *)(temp_2) + (0)));
        if (temp_3 != 0xC3) {
            if (temp_3 == 0xFFFF) {
                (*(s32 *)((char *)(arg0) + (0xC))) = func_00168110((*(s32 *)((char *)(temp_2) + (4))));
            }
        } else {
            (*(s32 *)((char *)(arg0) + (0x10))) = (s32) ((*(s32 *)((char *)(arg0) + (0x10))) & 0xFFFFFFF9);
            func_00207EF0(temp_2, arg0 + 0x10);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120590);


struct ReaderVt_func_00120658 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00120658 {
    struct ReaderVt_func_00120658 *vt;
    int pad[3];
};

void func_00120658(char *arg0) {
    struct Reader_func_00120658 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xC) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120658 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001206E8);


struct ReaderVt_func_00120728 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00120728 {
    struct ReaderVt_func_00120728 *vt;
    int pad[3];
};

void func_00120728(char *arg0) {
    struct Reader_func_00120728 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xC) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120728 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001207B8);

void func_001207F8(char *arg0) {
    struct Iter_1207F8 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x11:
                *(int *)(arg0 + 0xC) = *(int *)(item + 2);
                break;
            case 0x204:
                func_00207EF0(item, arg0 + 0x10);
                break;
            case 0xE6:
                *(float *)(arg0 + 0x14) = *(float *)(item + 2);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001208D0);


struct ReaderVt_func_001209A8 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_001209A8 { struct ReaderVt_func_001209A8 *vt; int pad[3]; };
void func_001209A8(char *arg0) {
    struct Reader_func_001209A8 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xFFFF) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_001209A8 *)D_002EFF00;
}

int func_001796B8();
int func_00120A38(char *a0) {
    return func_001796B8((&D_00309504)[1] + 0x4F0, *(int *)(a0 + 0xC));
}

int func_0017BAD0();
int func_00120A60(void) {
    return func_0017BAD0((&D_00309504)[1]);
}


struct ReaderVt_func_00120A88 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00120A88 { struct ReaderVt_func_00120A88 *vt; int pad[3]; };
void func_00120A88(char *arg0) {
    struct Reader_func_00120A88 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        switch (*(unsigned short *)c) {
        case 0x11: *(int *)(arg0 + 0xC) = *(int *)(c + 4); break;
        case 0xC: func_00207EF0(c, arg0 + 0x10); break;
        case 0x204: func_00207EF0(c, arg0 + 0x14); break;
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120A88 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120B60);


struct ReaderVt_func_00120C58 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00120C58 { struct ReaderVt_func_00120C58 *vt; int pad[3]; };
void func_00120C58(char *arg0) {
    struct Reader_func_00120C58 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xFFFF) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120C58 *)D_002EFF00;
}

int func_00179748();
int func_00120CE8(char *a0) {
    return func_00179748((&D_00309504)[1] + 0x4F0, *(int *)(a0 + 0xC));
}

int func_0017BB50();
int func_00120D10(void) {
    return func_0017BB50((&D_00309504)[1]);
}

int func_0017B7C8();
int func_00120D38(void) {
    return func_0017B7C8((&D_00309504)[1]);
}

int func_0017B768();
int func_00120D60(void) {
    return func_0017B768((&D_00309504)[1]);
}


struct ReaderVt_func_00120D88 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00120D88 {
    struct ReaderVt_func_00120D88 *vt;
    int pad[3];
};

void func_00120D88(char *arg0) {
    struct Reader_func_00120D88 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xC) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120D88 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120E18);


struct ReaderVt_func_00120E50 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00120E50 {
    struct ReaderVt_func_00120E50 *vt;
    int pad[3];
};

void func_00120E50(char *arg0) {
    struct Reader_func_00120E50 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xC) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00120E50 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120EE0);

extern int D_00309560;
void func_00120F18(void) {
    D_00309560 = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120F28);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00120FF8);

extern float D_003097D8;
extern int D_00309508;
int func_0023C118(int);
int func_002092D8(char *, int);
void func_0017B868(int, int, int);
void func_00121028(char *a0, int a1, char *a2) {
    char *sub = a0 + 0xC;
    char *p = *(char **)(a2 + 4);
    int arg;
    if (*(int *)(p + 0x98)) {
        arg = func_0023C118(*(int *)(p + 0x98));
    } else {
        arg = *(int *)(p + 0x80);
    }
    {
        int k = func_002092D8(sub, arg);
        func_0017B868(D_00309508, (int)(*(float *)(a0 + 0x10) * (&D_003097D8)[1]), k);
    }
}

void func_00208008();
void func_00208068();
int func_00208088();
void func_002080A0();

struct Iter_func_001210A8 {
    void *vt;
    char pad[0xC];
};

void func_001210A8(void *arg0) {
    struct Iter_func_001210A8 sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (*(u16 *)temp_2 == 0x11) {
            *(s8 *)((char *)arg0 + 0xC) = *(volatile s32 *)((char *)temp_2 + 4);
        }
        func_002080A0(&sp);
    }
    sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121138);

extern u8 D_002EEE78[];

void *func_001211C0(void *arg0) {
    (*(s32 *)((char *)(arg0) + (0))) = 0xFFFFFF;
    (*(s32 **)((char *)(arg0) + (8))) = &D_002EEE78;
    (*(u8 *)((char *)(arg0) + (0x30))) = 0xFF;
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (0x20))) = 0;
    (*(s32 *)((char *)(arg0) + (0x24))) = 0;
    (*(s32 *)((char *)(arg0) + (0x2C))) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001211F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121270);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001212D0);


struct ReaderVt_func_00121390 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00121390 { struct ReaderVt_func_00121390 *vt; int pad[3]; };
void func_00121390(char *arg0) {
    struct Reader_func_00121390 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x239) {
            *(char *)(arg0 + 0xC) = func_0013FEF0(*(int *)(c + 4));
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00121390 *)D_002EFF00;
}

#include "common.h"

typedef struct {
    char pad[0x80];
    int *arr[6];
} Sub_00121428;


void func_00121428(int arg0, int arg1, int arg2) {
    int t16;
    int t17;
    int t19;
    Sub_00121428 *t20;
    int *t21;
    int t22;
    int t27;
    t16 = *(int *)((char *)arg2 + 4);
    t17 = *(int *)((char *)t16 + 20);
    if ((*(int (**)(void *))((char *)t17 + 0x7C))((char *)t16 + *(short *)((char *)t17 + 0x78)) != 0) {
        t20 = (Sub_00121428 *)(D_00309508 + 0x4F0);
        t19 = *(unsigned char *)((char *)arg0 + 12);
        if (t19 != 6) {
            t21 = ((int **)t20)[t19 + 0x20];
            if (t21 == 0) {
                t27 = 0;
            } else {
                t22 = *t21;
                t27 = t22;
            }
            t22 = t27;
        } else {
            t22 = 0;
        }
        if (t22 != 0) {
            *(int *)((char *)t16 + 0x30) = t22;
            *(int *)((char *)t16 + 0x88) = (*(int *)((char *)t16 + 0x88) | 1) & 0xFFFFFFFD;
        }
    }
}
void func_001214C8(void *arg0, void *arg1, void *arg2) {
    if ((*(long *)((char *)(arg0) + (0x28))) & (0x8000UL << 0x2F)) {
        (*(void * *)((char *)(arg2) + (0x11C))) = arg1;
    }
    if ((*(long *)((char *)(arg0) + (0x28))) & (0x8000UL << 0x2E)) {
        (*(s32 *)((char *)(arg1) + (4))) = (s32) ((*(s32 *)((char *)(arg1) + (4))) | 0x100);
    }
}

void func_00121510(char *a0, int a1, char *a2) {
    switch (*(unsigned int *)(a0 + 0x30) & 3) {
        case 0:
            *(int *)(a2 + 0x30) = a1;
            if (a1) {
                *(unsigned int *)(a2 + 0x88) |= 1U;
            }
            *(unsigned int *)(a2 + 0x88) &= ~2U;
            break;
        case 2:
            *(int *)(a2 + 0x11C) = a1;
            break;
        case 1:
            *(int *)(a2 + 0x118) = a1;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121578);

int func_001140D8(int, int, int);
int func_001215D8(int a0, int *a1, unsigned short a2) {
    unsigned short i = 0;
    if (a2) {
        do {
            int x = a1[i];
            if (func_001140D8(a0, x, 0)) return x;
            i++;
        } while (i < a2);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121668);

int func_0023DC08();
void func_00121738(int a0, int a1, int a2) {
    func_0023DC08(*(int *)((char *)(a2) + 4), (a0 + 12), a1);
    __asm__ volatile ("");
}

extern char D_002EF4F8[];
struct S1768 { int a; int b; char *c; int d; int e; char f, g; unsigned char h; };
struct S1768 *func_00121768(struct S1768 *s) {
    s->a = 0xFFFFFF;
    s->c = D_002EF4F8;
    s->h = 0xFF;
    s->b = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = 0;
    return s;
}

int func_0023D9E8();
void func_001217A8(int arg0, int arg1, void *arg2) {
    void *temp_4;
    func_0023D9E8((*(void **)((char *)(arg2) + (4))), arg0 + 0xC);
    temp_4 = (*(void **)((char *)(arg2) + (4)));
    (*(int *)((char *)(temp_4) + (0x88))) = (int) ((*(int *)((char *)(temp_4) + (0x88))) | 0x400000);
}

void func_001217E8(void *arg0) {
    struct Iter_func_001217E8 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0xE9) {
            (*(s16 *)((char *)(arg0) + (0xC))) = (s16) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_00121878(void) {
}

int func_00121880(int arg0) {
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    short t6;
    int t7;
    int t8;
    t1 = *(int *)((char *)arg0 + 4);
    if (t1 != 0) {
        t2 = *(int *)t1;
        t3 = func_00192118((t2 + 212), 3);
        t4 = *(int *)arg0;
        t5 = *(int *)((char *)t3 + 36);
        t6 = *(short *)((char *)t4 + 24);
        t7 = *(int *)((char *)t4 + 28);
        t8 = ((int (*)())t7)((arg0 + t6), t5);
        return t8;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001218D0);

void func_00298378(int, int, void *);
void func_001218D8(char *self, int a1) {
    char *s1 = self + 0x30;
    char *s2 = self + 0xD0;
    char *s3 = self + 0x170;
    s1[6] = 1;
    s2[6] = 1;
    s3[6] = 1;
    func_00298378(a1, *(unsigned char *)(s1 + 0x10), self);
    func_00298378(a1, *(unsigned char *)(s2 + 0x10), self);
    func_00298378(a1, *(unsigned char *)(s3 + 0x10), self);
}

void func_002951F8();
void func_00121960(int a0, int a1) {
    func_002951F8(a1, *(unsigned char *)((char *)(a0) + 64), a0);
    func_002951F8(a1, *(unsigned char *)((char *)(a0) + 224), a0);
    func_002951F8(a1, *(unsigned char *)((char *)(a0) + 384), a0);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001219C0);

void func_001219F8(char *);
void func_00116E70(char *);
void func_001219C8(char *self) {
    func_001219F8(self);
    func_00116E70(self);
    *(self + 0xC) = 0;
}

typedef void (*VFn_1219F8)(char *);
void func_001219F8(char *a0) {
    char *p = *(char **)(a0 + 4);
    int v = *(int *)(p + 0x14);
    ((VFn_1219F8)(*(int *)(v + 0xC4)))(p + *(short *)(v + 0xC0));
    {
        char *p2 = *(char **)(a0 + 4);
        int *f = (int *)(*(int *)p2 + 4);
        *f &= ~8;
        *f &= ~0x400;
    }
}

void func_00121A50(void) {
}

void *func_00192118(int, int);
void func_00196520();
static inline unsigned long get_b_121A58(void *p) {
    unsigned long x = *(int *)((char *)p + 4);
    return (x >> 2) & 1;
}
void func_00121A58(void *a0) {
    void *s = **(void ***)((char *)a0 + 4);
    if (!get_b_121A58(s)) {
        void *r = func_00192118(*(int *)((char *)a0 + 0x670) + 0xD4, 6);
        void *p;
        void *vt;
        if (r != 0) {
            func_00196520(r, s, 0, 1, 0);
        }
        p = **(void ***)((char *)a0 + 4);
        vt = *(void **)((char *)p + 0xA4);
        (*(void (**)(void *))((char *)vt + 0x24))((char *)p + *(short *)((char *)vt + 0x20));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121AE8);

void func_00211D30(int, int, int, float);
void func_0021E310(int, int, int);
void func_00121B80(char *a0) {
    *(a0 + 0xC) = 3;
    func_00211D30(*(int *)(a0 + 4), 0, 1, 0.0f);
    func_0021E310(*(int *)(a0 + 4), 0, 0);
}
#include "common.h"


typedef struct {
    short delta;
    short pad;
    void (*fn)();
} VE_121BD0;
typedef struct {
    char pad[0x14];
    VE_121BD0 *vt;
} O_121BD0;

void func_00121BD0(char *arg0) {
    O_121BD0 *t;
    *(arg0 + 0xC) = 4;
    func_00211D30(*(int *)(arg0 + 4), 1, 1, 0.0f);
    func_0021E310(*(int *)(arg0 + 4), 2, 0);
    (*(O_121BD0 **)(arg0 + 4))->vt[24].fn((char *)*(O_121BD0 **)(arg0 + 4) + (*(O_121BD0 **)(arg0 + 4))->vt[24].delta);
    t = *(O_121BD0 **)(arg0 + 4);
    ((long (*)())t->vt[23].fn)((char *)t + t->vt[23].delta, arg0 + 0x20);
}
#include "common.h"


void func_00121C50(char *arg0) {
    char *obj;
    char *vt;
    *(char *)(arg0 + 0xC) = 3;
    func_00211D30(*(int *)(arg0 + 4), 0, 1, 0.0f);
    func_0021E310(*(int *)(arg0 + 4), 3, 0);
    obj = *(char **)(arg0 + 4);
    vt = *(char **)(obj + 0x14);
    (*(void (**)(void *))(vt + 0xC4))(obj + *(short *)(vt + 0xC0));
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121CB8);

#include "common.h"
struct ReaderVt_func_00121CC0 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00121CC0 { struct ReaderVt_func_00121CC0 *vt; int pad[3]; };
typedef struct { char pad[0xC]; s16 hist[12]; unsigned int idx : 4; unsigned int rest : 28; } S_00121CC0;
void func_00121CC0(S_00121CC0 *arg0) {
    struct Reader_func_00121CC0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*((u16 *)c) == 0x15) {
int v = *(int *)(c + 4); arg0->hist[arg0->idx++] = v;
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00121CC0 *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121D78);

typedef void (*VFn_121EB8)(char *);
void func_00121EB8(int a0, int a1, char *a2) {
    char *s = *(char **)(*(char **)(a2 + 4) + 0x114);
    if (s && *(unsigned char *)s == 1) {
        char *p = *(char **)(s + 4);
        int v = *(int *)(p + 0x14);
        ((VFn_121EB8)(*(int *)(v + 0xC4)))(p + *(short *)(v + 0xC0));
        {
            char *p2 = *(char **)(s + 4);
            int *f = (int *)(*(int *)p2 + 4);
            *f &= ~8;
            *f &= ~0x400;
        }
        {
            char *p3 = *(char **)(s + 4);
            int v3 = *(int *)(p3 + 0x14);
            ((VFn_121EB8)(*(int *)(v3 + 0xC4)))(p3 + *(short *)(v3 + 0xC0));
        }
        s[0xC] = 0;
    }
}

s32 func_0011C098(void *, s32 *);           /* extern */
extern u8 D_002EE1E0[];
extern u8 D_003234D0[];

void *func_00121F48(void *arg0, s32 arg1, s8 arg2) {
    void *temp_17;

    temp_17 = arg0 + 0x10;
    (*(s32 *)((char *)(arg0) + (4))) = arg1;
    (*(s8 *)((char *)(arg0) + (0))) = arg2;
    (*(s32 **)((char *)(arg0) + (8))) = &D_002EE1E0;
    func_0011C098(temp_17, &D_003234D0);
    (*(f32 *)((char *)(temp_17) + (0xC))) = 1.0f;
    (*(f32 *)((char *)(arg0) + (0x20))) = 1.0f;
    (*(f32 *)((char *)(arg0) + (0x24))) = 1.0f;
    (*(s32 *)((char *)(arg0) + (0x2C))) = 0;
    return arg0;
}

void func_00121FB8(void) {
}

void func_00121FC0(void) {
}

void func_00121FC8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00121FD0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001220F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", PlayCharacterSurfaceSound2);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122258);

void func_00122340(void) {
}

void func_00122348(void) {
}

void func_00122350(void) {
}

void func_00122358(void) {
}

void func_00122360(void) {
}

void func_00122368(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122370);

s32 func_0017A1F0(s32, s32);
void func_00122428(void *arg0) {
    struct Iter_func_00122428 { void *vt; char pad[0xC]; } sp;
    s32 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(s32 *)((char *)(temp_2) + (4)));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0xFFFF) {
            (*(s32 *)((char *)(arg0) + (0xC))) = func_0017A1F0(temp_5, temp_5);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_001224B8(void) {
}


struct ReaderVt_func_001224C0 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_001224C0 { struct ReaderVt_func_001224C0 *vt; int pad[3]; };
void func_001224C0(char *arg0) {
    struct Reader_func_001224C0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x200) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_001224C0 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122550);

#include "common.h"


int func_00132FB0();

extern int *D_0030A5A8;

void func_00122610(void *arg0, void *arg1, void *arg2) {
    void *var_2;
    int *p;
    int t;
    int u;
    var_2 = func_00192118(*(*(int **)((char *)(arg2) + (4))) + 0xD4, 0xC);
    if (var_2 == 0) {
        p = D_0030A5A8;
        if (p == 0) {
            u = 0;
        } else {
            t = *p;
            u = t;
        }
        t = u;
        if (t != 0) {
            var_2 = func_00192118(t + 0xD4, 0xC);
        }
        if (var_2 != 0) {
            goto block_8;
        }
    } else {
block_8:
        func_00132FB0((*(int *)((char *)(var_2) + (0x18))));
    }
}
int func_0013F820();
void func_00122670(int arg0, int arg1, void *arg2) {
    void *temp_2;
    temp_2 = func_00192118(*(*(int **)((char *)(arg2) + (4))) + 0xD4, 0xC);
    if (temp_2 != 0) {
        func_0013F820((*(int *)((char *)(temp_2) + (0x18))));
    }
}

void func_001226A8(char *arg0) {
    struct Iter_1226A8 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x205:
                arg0[0xC] = (*(int *)(item + 2) == 0);
                break;
            case 0x23B:
                arg0[0xD] = (*(int *)(item + 2) == 0);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

void func_00122758(char *arg0) {
    struct Iter_122758 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        if (item[0] == 0x8A) {
            switch (*(int *)(item + 2)) {
                case 0x56:
                    *(int *)(arg0 + 0xC) &= ~1;
                    break;
                case 0x57:
                    *(int *)(arg0 + 0xC) |= 1;
                    break;
            }
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

int func_0017B5C0();
extern int D_00309508;
void func_00122818(int arg0, int arg1, void *arg2) {
    int temp_5;
    temp_5 = *(*(int **)((char *)(arg2) + (4)));
    if (temp_5 != 0) {
        if (D_00309508 != 0) {
            func_0017B5C0(D_00309508, temp_5);
        }
    }
}


struct ReaderVt_func_00122850 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00122850 { struct ReaderVt_func_00122850 *vt; int pad[3]; };
void func_00122850(char *arg0) {
    struct Reader_func_00122850 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x22F) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00122850 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001228E0);

void func_00122968(void *arg0) {
    struct Iter_func_00122968 { void *vt; char pad[0xC]; } sp;
    s32 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(s32 *)((char *)(temp_2) + (4)));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x239) {
            (*(s32 *)((char *)(arg0) + (0xC))) = func_0013FEF0(temp_5, temp_5);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001229F8);


struct ReaderVt_func_00122A60 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00122A60 { struct ReaderVt_func_00122A60 *vt; int pad[3]; };
void func_00122A60(char *arg0) {
    struct Reader_func_00122A60 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x239) {
            *(int *)(arg0 + 0xC) = func_0013FEF0(*(int *)(c + 4));
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00122A60 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122AF8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122B68);

int func_0017C0C8();
int func_00122BE0(void) {
    return func_0017C0C8((&D_00309504)[1], 0);
}

int func_0017C190();
int func_00122C08(void) {
    return func_0017C190((&D_00309504)[1], 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122C30);

int func_00260E68();
void func_00122CB8(int arg0, int arg1) {
    void *temp_2;
    if (arg1 != 0) {
        temp_2 = func_00192118(arg1 + 0xD4, 0xC);
        if (temp_2 != 0) {
            func_00260E68((*(int *)((char *)(temp_2) + (0x18))), 0xC, arg1, 1, 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122D08);

void func_00122D78(void *arg0) {
    struct Iter_func_00122D78 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (((*(u16 *)((char *)(temp_2) + (0))) == 0xFFFF) && ((*(u8 *)((char *)(temp_2) + (2))) == 0)) {
            (*(f32 *)((char *)(arg0) + (0xC))) = (f32) (*(f32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122E18);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00122E20);

void func_00122EE8(char *arg0, void *arg1, char **arg2) {
    char *t2;
    char *t4;
    s32 *p = *((s32 **) (arg2 + 1));
    s32 new_var;
    new_var = *p;
    if ((*((s32 *) (arg0 + 0x10))) >= 0) {
        t2 = (char *) func_00192118(new_var + 0xD4, 0xD);
        if (t2 != 0) {
            t4 = *((char **) ((*((char **) (t2 + 0x18))) + 0x10));
            *((s32 *) (t4 + 0x14)) = ((*((s32 *) (t4 + 0x14))) & (~0x3FC)) | ((*((u8 *) (arg0 + 0x10))) << 2);
        }
    }
}

extern char D_002F0098[];
void func_00181590();

void func_00122F50(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F0060[];

void func_00122F80(void *self, int flags) {
    *(void **)((char *)self + 0x8) = D_002F0060;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00122FB0(void) {
}

void func_00122FB8(void) {
}

void func_00122FC0(void) {
}

void func_00122FC8(void) {
}

extern char D_002F0030[];

void func_00122FD0(void *self, int flags) {
    *(void **)self = D_002F0030;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F0008[];

void func_00123000(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_0011C118();
extern int D_002EFFF0[16];
void func_00123030(void *arg0, int arg1) {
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

void func_00123090(void) {
}

void func_00123098(void *arg0, int arg1) {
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

void func_001230F8(void *arg0, int arg1) {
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

void func_0011BE48();

void func_00123158(void) {
    func_0011BE48(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123178);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123260);

struct Sub_123570 {
    int f0;
    int f4;
    int f8;
    float fC;
};
struct Obj_123570 {
    char pad[0x10];
    union {
        struct Sub_123570 sub;
        struct {
            float f10;
            float f14;
            float f18;
            float f1C;
        } flt;
    } u;
};
void func_00123570(struct Obj_123570 *arg0, void *arg1) {
    struct Iter_123570 { void *vt; char pad[0xC]; } sp;
    struct Sub_123570 *sub = &arg0->u.sub;
    func_0011C098(sub, (s32 *)D_003234D0);
    sub->fC = 1.0f;
    func_00208008(&sp, arg1);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x49:
                arg0->u.flt.f10 = *(float *)(item + 2);
                break;
            case 0x4A:
                arg0->u.flt.f14 = *(float *)(item + 2);
                break;
            case 0x4B:
                arg0->u.flt.f18 = *(float *)(item + 2);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123668);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123750);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123998);

#include "common.h"


typedef struct {
    char pad[0xC];
    int flags;
    float f10;
    float f14;
    float f18;
    float f1C;
} Obj_00123AF8;

void func_00123AF8(Obj_00123AF8 *arg0) {
    struct Iter_func_00123AF8 { void *vt; char pad[0xC]; } sp;
    u16 *item;
    int v;
    int fl;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
        case 0x78:
            arg0->f14 = *(float *)(item + 2);
            fl = arg0->flags | 0x10;
            arg0->flags = fl;
            break;
        case 0x6A:
            func_00207EF0(item, (char *)arg0 + 0x20);
            fl = arg0->flags;
            fl |= 0x20;
            arg0->flags = fl;
            break;
        case 0x7A:
            arg0->f1C = *(float *)(item + 2);
            fl = arg0->flags | 0x40;
            arg0->flags = fl;
            break;
        case 0x227:
            arg0->f10 = *(float *)(item + 2);
            break;
        case 0x204:
            v = *(int *)(item + 2);
            arg0->flags = (arg0->flags & ~0xF) | (v & 0xF);
            break;
        case 0x90:
            arg0->f18 = *(float *)(item + 2);
            break;
        case 0xFFFF:
            v = *(int *)(item + 2);
            if (v == 0x82) {
                fl = arg0->flags | 0x80;
                arg0->flags = fl;
            }
            break;
        }
        func_002080A0(&sp);
    }
    sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123C78);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00123F98);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00124668);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001247E8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00124950);

void func_00209210(void *, float);
int func_0013FEF0();
struct Obj_124A20 {
    char pad[0xC];
    unsigned char bC;
    unsigned char bD;
    unsigned char pad2[2];
    unsigned int s10;
    unsigned int s14;
};
void func_00124A20(struct Obj_124A20 *arg0) {
    struct Iter_124A20 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    arg0->s10 = (arg0->s10 & ~6U) | 4;
    func_00209210(&arg0->s10, 25.0f);
    arg0->s14 = (arg0->s14 & ~6U) | 4;
    func_00209210(&arg0->s14, 35.0f);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        unsigned short *item = (*(unsigned short *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(short *)((char *)sp.vt + 0x20));
        unsigned short tag = item[0];
        int val = *(int *)(item + 2);
        switch (tag) {
            case 0x10B:
                func_00207EF0(item, &arg0->s14);
                break;
            case 0x10C:
                func_00207EF0(item, &arg0->s10);
                break;
            case 0x249:
                arg0->bC = func_0013FEF0(val);
                break;
            case 0x248:
                arg0->bD = func_0013FEF0(val);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00124B68);

#include "common.h"

/* extern */

/* extern */

/* extern */

/* extern */

/* extern */

struct Obj_124D28 {
    char pad[0xC];
    u32 f0c;
};

void func_00124D28(struct Obj_124D28 *arg0) {
    struct Iter_124D28 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (item[0] != 6) {
            if (item[0] == 0xFFFF && *(s32 *)(item + 2) == 0x297) {
                arg0->f0c |= 0x100;
            }
        } else {
            item = *(u16 **)(item + 2);
            *(u8 *)&arg0->f0c = (s32)item;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00124DE0);

#include "common.h"

/* extern */

/* extern */

/* extern */

/* extern */

/* extern */

struct Obj_124E8 {
    char pad[0xC];
    u32 b0_4 : 5;
    u32 pad1 : 27;
    float f10;
    float f14;
    float f18;
    float f1C;
};

void func_00124EE8(struct Obj_124E8 *arg0) {
    struct Iter_124E8 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4 && *(s32 *)(item + 2) == 0x83) {
                    arg0->b0_4 = 1;
                }
                break;
            case 0xA7: arg0->f18 = *(float *)(item + 2); break;
            case 0xA8: arg0->f1C = *(float *)(item + 2); break;
            case 0x65:
            case 0xA6: arg0->f10 = *(float *)(item + 2); break;
            case 0xAE: arg0->f14 = *(float *)(item + 2); break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125018);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001250E0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001254D0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125830);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125998);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125B68);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125D38);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00125F08);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00126078);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001262B8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001264F0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00126708);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00126988);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00126DD8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127200);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127318);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001274A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001276A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127990);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127B10);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127D30);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127E60);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00127FF8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128190);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128328);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001284C0);

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4_1285F8;

typedef struct {
    char pad_0[0x30];
    Vec4_1285F8 v30;
    Vec4_1285F8 v40;
    char pad_50[0x10];
    unsigned long flags_60;
} Trans_1285F8;

typedef struct {
    int unk_0;
    unsigned int flags_4;
    Trans_1285F8 *trans_8;
} Node_1285F8;

typedef struct {
    char pad_0[0x30];
    union {
        Node_1285F8 *target;
        Vec4_1285F8 pos;
    } u30;
    char pad_40[0x48];
    unsigned int flags_88;
} Self_1285F8;

typedef struct {
    char pad0[0x108];
    Node_1285F8 **unk108;
} Glob_1285F8;
extern Glob_1285F8 D_0030A4A0 __attribute__((section(".sbss")));

static inline void set_vec4_1285F8(Vec4_1285F8 *dst, float x, float y, float z, float w) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

static inline void copy_vec4_1285F8(Vec4_1285F8 *dst, Vec4_1285F8 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

static inline Vec4_1285F8 *get_pos_1285F8(Node_1285F8 *n) {
    Trans_1285F8 *t = n->trans_8;
    if (t->flags_60 & 4) {
        set_vec4_1285F8(&t->v40, t->v30.x, t->v30.y, t->v30.z, t->v30.w);
        t->flags_60 &= ~1UL;
        t->flags_60 &= ~4UL;
    }
    return &t->v40;
}

static inline unsigned char get_target_1285F8(Self_1285F8 *self, Vec4_1285F8 *out, Node_1285F8 **tgt) {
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
            *out = *get_pos_1285F8(*tgt);
            return 1;
        }
    } else if (self->flags_88 & 2) {
        copy_vec4_1285F8(out, &self->u30.pos);
        return 1;
    }
    return 0;
}

float func_001285F8(int unused, Self_1285F8 *self) {
    Node_1285F8 *me;
    Node_1285F8 *tgt;
    Vec4_1285F8 a;
    Vec4_1285F8 b;
    float dx, dy, dz;

    me = D_0030A4A0.unk108 ? *D_0030A4A0.unk108 : 0;
    if (me != 0) {
        a = *get_pos_1285F8(me);
        if (get_target_1285F8(self, &b, &tgt)) {
            if (tgt != 0) {
                b = *get_pos_1285F8(tgt);
            }
            dx = b.x - a.x;
            dy = b.y - a.y;
            dz = b.z - a.z;
            return dx * dx + dy * dy + dz * dz;
        }
    }
    return 1e30f;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128810);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128920);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128A38);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128C00);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128CE8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128DE0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128E78);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00128E80);

void func_00207C10();
void func_00128E98(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00128EB8(void) {
    return 12;
}

void func_00207C10();
void func_00128EC0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00128EE0(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_00128EE8(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_00128F30(void) {
    return 16;
}

void func_00207C10();
void func_00128F38(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00128F58(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 32;
}

void func_00207C80();

void func_00128F68(char *self, void *arg1) {
    func_00207C80(arg1, self + 0xC);
    __asm__ volatile ("");
}

void func_00128F90(void) {
}

void func_00207C10();
void func_00128F98(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00128FB8(void) {
    return 12;
}

void func_00207C10();
void func_00128FC0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00128FE0(void) {
    return 12;
}

void func_00207C10();
void func_00128FE8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129008(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00129018(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129038(void) {
    return 12;
}

struct S_129040 {
    unsigned int n : 5;
};
void func_00129040(int a0, int a1, int a2) {
    int obj = **(int ***)(a2 + 4);
    char *res = (char *)func_00192118(obj + 0xD4, 6);
    if (res != 0) {
        unsigned int i;
        for (i = 0; i < ((struct S_129040 *)(res + 0x18))->n; i++) {
            char *sub = (char *)func_00192118(*(int *)(res + 0x20 + (i << 2)) + 0xD4, 0x10);
            if (sub != 0) {
                func_00260E68(*(int *)(sub + 0x18), 1, obj, 0, 0);
            }
        }
    }
}
struct S_1290F0 {
    unsigned int n : 5;
};
void func_001290F0(int a0, int a1, int a2) {
    int obj = **(int ***)(a2 + 4);
    char *res = (char *)func_00192118(obj + 0xD4, 6);
    if (res != 0) {
        unsigned int i;
        for (i = 0; i < ((struct S_1290F0 *)(res + 0x18))->n; i++) {
            char *sub = (char *)func_00192118(*(int *)(res + 0x20 + (i << 2)) + 0xD4, 0x10);
            if (sub != 0) {
                func_00260E68(*(int *)(sub + 0x18), 1, obj, 0, 0);
            }
        }
    }
}
void func_001291A0(void *arg0) {
    struct Iter_func_001291A0 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x12) {
            (*(s32 *)((char *)(arg0) + (0xC))) = (s32) ((((*(s32 *)((char *)(arg0) + (0xC))) | 1) & ~0x7E) | (((*(s32 *)((char *)(temp_2) + (4))) & 0x3F) * 2));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

int func_001963E8();
int func_00196478();
void func_00129250(void *arg0, int arg1, void *arg2) {
    int temp_16;
    int temp_2;
    unsigned int temp_6;
    temp_16 = *(*(int **)((char *)(arg2) + (4)));
    temp_2 = func_00192118(temp_16 + 0xD4, 6);
    if (temp_2 != 0) {
        temp_6 = (*(unsigned int *)((char *)(arg0) + (0xC)));
        if (temp_6 & 1) {
            func_00196478(temp_2, temp_16, (temp_6 >> 1) & 0x3F, 0);
            return;
        }
        func_001963E8(temp_2, temp_16, 0);
    }
}


void func_00196738(s32, s32, s32, s32);

void func_001292D0(int arg0, int arg1, void *arg2) {
    int temp_2;
    void *temp_16;
    temp_16 = *(*(void ***)((char *)(arg2) + (4)));
    temp_2 = func_00192118(temp_16 + 0xD4, 6);
    if (temp_2 != 0) {
        func_00196738(temp_2, 1, 1, 0);
        (*(int *)((char *)(temp_16) + (4))) = (int) ((*(int *)((char *)(temp_16) + (4))) & ~0x80);
    }
}

void func_00207C10();
void func_00129328(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129348(void) {
    return 28;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00129350);

void func_001293E0(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00209188();
void func_00207C10();
void func_00129410(char *self, int a) {
    func_00209188(self + 0x20, 2);
    func_00207C10(self, a);
}

int func_00129458(void) {
    return 36;
}

void func_00129460(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00129490);

void func_00207C10();
void func_001295A8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001295C8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001295D0);

void func_001295D8(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

void func_00207C10();
void func_00129608(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129628(void) {
    return 44;
}

void func_00207C10();
void func_00129630(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129650(char *p) {
    p[13] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00129660(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00129680(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00129690(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_00129698(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_001296E8(int *p) {
    p[5] = 0;
    __asm__ volatile ("nop");
    return 24;
}

void func_00207C10();
void func_001296F8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129718(void) {
    return 16;
}

void func_00207C10();
void func_00129720(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129740(void) {
    return 16;
}

void func_00207C10();
void func_00129748(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129768(void) {
    return 16;
}

void func_00207C10();
void func_00129770(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129790(void) {
    return 16;
}

void func_00129798(void) {
}

void func_001297A0(void *arg0) {
    struct Iter_func_001297A0 { void *vt; char pad[0xC]; } sp;
    s32 temp_4;
    u16 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(u16 *)((char *)(temp_2) + (0)));
        temp_4 = (*(s32 *)((char *)(temp_2) + (4)));
        if (temp_5 != 0x248) {
            if (temp_5 == 0x249) {
                (*(s8 *)((char *)(arg0) + (0xC))) = func_0013FEF0(temp_4);
            }
        } else {
            (*(s8 *)((char *)(arg0) + (0xD))) = func_0013FEF0(temp_4);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

void func_00129850(void *arg0) {
    struct Iter_func_00129850 { void *vt; char pad[0xC]; } sp;
    s32 temp_5;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = (*(s32 *)((char *)(temp_2) + (4)));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x249) {
            (*(s32 *)((char *)(arg0) + (0xC))) = func_0013FEF0(temp_5, temp_5);
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001298E0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001299C8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00129A68);

void func_0023EB88();
void func_00207C10();
void func_00129B08(char *self, int a) {
    func_0023EB88(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_00129B50(void) {
    return 148;
}

extern void func_0023DB78(char *, char *, void *);
void func_00129B58(char *a0, void *a1, char *a2) {
    char *p = *(char **)(a2 + 4);
    *(unsigned int *)(p + 0x88) &= 0xFFFC7FFFU;
    func_0023DB78(p, a0 + 0xC, a1);
}

void func_00207C10();
void func_00129B98(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00129BB8(void) {
    return 16;
}

void func_00207C10();
void func_00129BC0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00129BE0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_00129BF0(void) {
    return 12;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00129BF8);

struct UnkA_129CA8 {
    unsigned char pad[12];
    unsigned char start;
    unsigned char end;
};

struct UnkB_129CA8 {
    unsigned char pad[0x18];
    unsigned int flags;
    unsigned int pad2;
    unsigned char *arr[1];
};

int func_00129CA8(struct UnkA_129CA8 *a, struct UnkB_129CA8 *b) {
    unsigned int i = (a->start == 0xFF) ? 0 : (a->start - 1);
    unsigned int end = (a->end == 0xFF) ? (b->flags & 0x1F) : a->end;
    int count = 0;
    for (; i < end; i++) {
        count += b->arr[i][5] & 1;
    }
    return count;
}

void func_00207C10();
void func_00129D20(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00129D40(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_00129D70(void) {
    return 16;
}

void func_00207C10();
void func_00129D78(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00129D98(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_00129DC8(void) {
    return 16;
}


struct ReaderVt_func_00129DD0 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00129DD0 { struct ReaderVt_func_00129DD0 *vt; int pad[3]; };
void func_00129DD0(char *arg0) {
    struct Reader_func_00129DD0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x200) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00129DD0 *)D_002EFF00;
}

extern int D_00309574;
void func_0015F048();
void func_00129E60(int a0) {
    if (*(int *)((char *)(D_00309574) + 164) != 0) {
        func_0015F048(*(int *)((char *)(D_00309574) + 164), *(int *)((char *)(a0) + 12));
    }
}


struct ReaderVt_Cmd636_AddAmmo_ParseTokens { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_Cmd636_AddAmmo_ParseTokens { struct ReaderVt_Cmd636_AddAmmo_ParseTokens *vt; int pad[3]; };
void Cmd636_AddAmmo_ParseTokens(char *arg0) {
    struct Reader_Cmd636_AddAmmo_ParseTokens r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x200) {
            *(int *)(arg0 + 0xC) = *(int *)(c + 4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_Cmd636_AddAmmo_ParseTokens *)D_002EFF00;
}

int func_0015F0A0();
void Cmd636_AddAmmo_ExecuteOn(void *arg0) {
    int temp_4;
    temp_4 = (*(int *)((char *)(D_00309574) + (0xA4)));
    if (temp_4 != 0) {
        func_0015F0A0(temp_4, (*(int *)((char *)(arg0) + (0xC))));
    }
}

void Cond518_AgentIsOnGround_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond630_NodeValue134Set_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond520_AgentWasTouched_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond536_AgentWasWalkedInto_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond534_AgentWasAttacked_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond521_AgentWasSpun_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond522_AgentWasKneeDropped_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond523_AgentWasSlid_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond532_WillHitWall_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond533_WillRunOffCliff_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond535_AgentWasJumpedOn_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond537_AgentWasHeadbutted_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond569_AttachedContextFlag8_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void *func_00172338();
static inline unsigned long get_b_cond518(void *p) {
    unsigned long x = *(int *)p;
    return (x >> 3) & 1;
}
float Cond518_AgentIsOnGround_Check(int a0, void **a1) {
    float var_f0;
    void *r = func_00172338(*a1);
    if (r != 0) {
        void *p = *(void **)((char *)*(void **)((char *)r + 0x18) + 0xC);
        var_f0 = 1.0f;
        if (!get_b_cond518(p)) {
            return var_f0;
        }
    }
    return 0.0f;
}

float func_0012A210(int a, char *b) {
    if (~*(int *)(b + 0x134)) {
        return 1.0f;
    }
    return 0.0f;
}

void *func_00172338();
int func_00262940(int, int, float);
float func_0012A238(void *arg0, int *arg1, int arg2, int arg3) {
    float var_f0;
    return (func_00262940((*(int *)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10))), arg3, (*(float *)((char *)(arg0) + (4)))) != 0) ? (1.0f) : (0.0f);
}

int func_00141748(int, int, float);
float func_0012A290(void *arg0, int *arg1, int arg2, int arg3) {
    float var_f0;
    return (func_00141748((*(int *)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10))), arg3, (*(float *)((char *)(arg0) + (4)))) != 0) ? (1.0f) : (0.0f);
}

void *func_00172338();
int func_00262940(int, int, float);
static inline unsigned long check_func_0012A2E8(unsigned char *p) {
    unsigned char c = *p;
    unsigned char b = (c == 6 || c == 10);
    return b;
}
float func_0012A2E8(float *a0, int *a1, int a2, int a3) {
    float var_f0;
    void *r = func_00172338(*a1);
    unsigned char *p = *(unsigned char **)((char *)*(void **)((char *)r + 0x18) + 0x10);
    if (func_00262940((int)p, a3, a0[1]) != 0) {
        unsigned long b = check_func_0012A2E8(p);
        var_f0 = 0.0f;
        if (b) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

void *func_00172338();
int func_00262940(int, int, float);
static inline unsigned long check_func_0012A380(unsigned char *p) {
    unsigned char c = *p;
    unsigned char b = (c == 8 || c == 12);
    return b;
}
float func_0012A380(float *a0, int *a1, int a2, int a3) {
    float var_f0;
    void *r = func_00172338(*a1);
    unsigned char *p = *(unsigned char **)((char *)*(void **)((char *)r + 0x18) + 0x10);
    if (func_00262940((int)p, a3, a0[1]) != 0) {
        unsigned long b = check_func_0012A380(p);
        var_f0 = 0.0f;
        if (b) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

float func_0012A418(unsigned char *a0, int *a1, int a2, int a3) {
    float var_f0;
    unsigned char *p = *(unsigned char **)(*(char **)((char *)func_00172338(*a1) + 0x18) + 0x10);
    if (func_00262940((int)p, a3, (*(float *)((char *)(a0) + (4)))) != 0) {
        var_f0 = 0.0f;
        if ((*p ^ 9) == 0) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

void *func_00172338();
int func_00262940(int, int, float);
float func_0012A490(char *a0, int *a1, int a2, int a3) {
    float var_f0;
    char *p = *(char **)(*(char **)((char *)func_00172338(*a1) + 0x18) + 0x10);
    if (func_00262940((int)p, a3, *(float *)(a0 + 4))) {
        var_f0 = 0.0f;
        if ((unsigned int)((unsigned char)p[0] - 0xD) < 2U) {
            var_f0 = 1.0f;
        }
    } else {
        var_f0 = 0.0f;
    }
    return var_f0;
}

void *func_00172338();
int func_00262940(int, int, float);
static inline unsigned long check_func_0012A510(unsigned char *p) {
    unsigned char c = *p;
    unsigned char b = (c == 7 || c == 11);
    return b;
}
float func_0012A510(float *a0, int *a1, int a2, int a3) {
    float var_f0;
    void *r = func_00172338(*a1);
    unsigned char *p = *(unsigned char **)((char *)*(void **)((char *)r + 0x18) + 0x10);
    if (func_00262940((int)p, a3, a0[1]) != 0) {
        unsigned long b = check_func_0012A510(p);
        var_f0 = 0.0f;
        if (b) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

int func_002628F0(int, int, int, float);
float func_0012A5A8(void *arg0, int *arg1, int arg2, int arg3) {
    float var_f0;
    return (func_002628F0((*(int *)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10))), 3, arg3, (*(float *)((char *)(arg0) + (4)))) == 0) ? (0.0f) : (1.0f);
}

float func_0012A608(void *arg0, int *arg1, int arg2, int arg3) {
    float var_f0;
    return (func_002628F0((*(int *)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10))), 4, arg3, (*(float *)((char *)(arg0) + (4)))) == 0) ? (0.0f) : (1.0f);
}

float func_0012A668(void *arg0, int *arg1, int arg2, int arg3) {
    float var_f0;
    return (func_002628F0((*(int *)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10))), 5, arg3, (*(float *)((char *)(arg0) + (4)))) == 0) ? (0.0f) : (1.0f);
}

void *func_00172338();
float func_0012A6C8(int arg0, int *arg1) {
    float var_f0;
    return ((*(unsigned char *)((char *)((*(void **)((char *)((*(void **)((char *)(func_00172338(*arg1)) + (0x18)))) + (0x10)))) + (0x11))) & 1) ? (1.0f) : (0.0f);
}

void func_0012A708(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0012A738(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xD);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *p = *(char **)(*(char **)((char *)r + 0x18) + 0x10);
        var_f0 = 0.0f;
        if ((int)((*(unsigned int *)(p + 0x14) >> 2) & 0xFF) > 0) {
            var_f0 = 1.0f;
        }
    }
    return var_f0;
}

void func_0012A790(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

struct BF_0012A7C0 {
    u32 pad : 6;
    u32 val : 8;
};

f32 func_0012A7C0(void *arg0, s32 *arg1) {
    char *p = *((char **) ((*((char **) (((char *) func_00192118((*arg1) + 0xD4, 0xF)) + 0x18))) + 0x10));
    char *new_var;
    u32 new_var2;
    p = p;
    return (f32) (new_var2 = ((struct BF_0012A7C0 *) (new_var = p + 0x14))->val);
}

void func_0012A830(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0012A860(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0012A890(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0012A8C0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0012A8F0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0012A920(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012A950);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012A978);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012A998);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012A9D0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012A9F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012AA30);

void Cond546_NodeIsAirborne_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond583_SubPathPointFlag0_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond599_SubPathPointFlag5_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond600_SubPathPointFlag4_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond601_SubPathPointFlag6_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond612_SubPathPointFlag2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond615_SubPathPointFlags56_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond603_SubPathPreviousPointFlag5_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond604_SubPathPreviousPointFlag4_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond605_SubPathPreviousPointFlag6_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond613_SubPathPreviousPointFlag2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond606_SubPathPointFlag5b_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond607_SubPathPointFlag4b_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond608_SubPathPointFlag6b_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond614_SubPathPointFlag2b_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond547_EdgeNeedsJump_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond550_EdgeNeedsLongJump_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond551_EdgeNeedsHighJump_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond548_EdgeNeedsFlying_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond602_PathSegmentFlag0_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void *func_00253588();
float Cond583_SubPathPointFlag0_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    if ((var_2 == 0) || (var_f0 = 1.0f, (((*(unsigned short *)((char *)(var_2) + (0x1C))) & 1) == 0))) {
        var_f0 = 0.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_12AE88(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 1) & 1;
}
float func_0012AE88(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    if (var_2 != 0 && (var_f0 = 1.0f, get_f_12AE88(var_2))) {
        return var_f0;
    }
    return 0.0f;
}

void *func_00253588();
static inline unsigned long get_f_func_0012AEE0(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 5) & 1;
}
float func_0012AEE0(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_func_0012AEE0(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_func_0012AF30(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 4) & 1;
}
float func_0012AF30(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_func_0012AF30(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_func_0012AF80(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 6) & 1;
}
float func_0012AF80(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_func_0012AF80(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_func_0012AFD0(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 2) & 1;
}
float func_0012AFD0(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_func_0012AFD0(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
float func_0012B020(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if ((var_2 != 0) && !((*(unsigned short *)((char *)(var_2) + (0x1C))) & 0x56)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond603_SubPathPreviousPointFlag5_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 5) & 1;
}
static inline unsigned char prev_idx_Cond603_SubPathPreviousPointFlag5_Check(void *t) {
    unsigned char idx = *(unsigned char *)((char *)t + 0x3C) - 1;
    return (idx == 0xFF) ? 0 : idx;
}
float Cond603_SubPathPreviousPointFlag5_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, prev_idx_Cond603_SubPathPreviousPointFlag5_Check(temp_2)));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond603_SubPathPreviousPointFlag5_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond604_SubPathPreviousPointFlag4_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 4) & 1;
}
static inline unsigned char prev_idx_Cond604_SubPathPreviousPointFlag4_Check(void *t) {
    unsigned char idx = *(unsigned char *)((char *)t + 0x3C) - 1;
    return (idx == 0xFF) ? 0 : idx;
}
float Cond604_SubPathPreviousPointFlag4_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, prev_idx_Cond604_SubPathPreviousPointFlag4_Check(temp_2)));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond604_SubPathPreviousPointFlag4_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond605_SubPathPreviousPointFlag6_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 6) & 1;
}
static inline unsigned char prev_idx_Cond605_SubPathPreviousPointFlag6_Check(void *t) {
    unsigned char idx = *(unsigned char *)((char *)t + 0x3C) - 1;
    return (idx == 0xFF) ? 0 : idx;
}
float Cond605_SubPathPreviousPointFlag6_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, prev_idx_Cond605_SubPathPreviousPointFlag6_Check(temp_2)));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond605_SubPathPreviousPointFlag6_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond613_SubPathPreviousPointFlag2_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 2) & 1;
}
static inline unsigned char prev_idx_Cond613_SubPathPreviousPointFlag2_Check(void *t) {
    unsigned char idx = *(unsigned char *)((char *)t + 0x3C) - 1;
    return (idx == 0xFF) ? 0 : idx;
}
float Cond613_SubPathPreviousPointFlag2_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, prev_idx_Cond613_SubPathPreviousPointFlag2_Check(temp_2)));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond613_SubPathPreviousPointFlag2_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond606_SubPathPointFlag5b_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 5) & 1;
}
float Cond606_SubPathPointFlag5b_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond606_SubPathPointFlag5b_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond607_SubPathPointFlag4b_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 4) & 1;
}
float Cond607_SubPathPointFlag4b_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond607_SubPathPointFlag4b_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond608_SubPathPointFlag6b_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 6) & 1;
}
float Cond608_SubPathPointFlag6b_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond608_SubPathPointFlag6b_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00253588();
static inline unsigned long get_f_Cond614_SubPathPointFlag2b_Check(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 0x1C);
    return (x >> 2) & 1;
}
float Cond614_SubPathPointFlag2b_Check(int arg0, void *arg1) {
    float var_f0;
    int temp_4;
    void *temp_2;
    void *var_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    var_2 = (temp_4 == 0) ? (0) : (func_00253588(temp_4, (*(unsigned char *)((char *)(temp_2) + (0x3C)))));
    var_f0 = 0.0f;
    if (var_2 != 0 && get_f_Cond614_SubPathPointFlag2b_Check(var_2)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_cond548(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 4);
    return (x >> 5) & 1;
}
float Cond548_EdgeNeedsFlying_Check(int a0, void *a1) {
    float var_f0;
    void *p = *(void **)((char *)*(void **)((char *)a1 + 0x124) + 0x38);
    if (p != 0 && (var_f0 = 1.0f, get_f_cond548(p))) {
        return var_f0;
    }
    return 0.0f;
}

static inline unsigned long get_b1_func_0012B368(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x40)) >> 3;
    return c & 1;
}
static inline unsigned long get_b2_func_0012B368(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 4);
    return (x >> 2) & 1;
}
float func_0012B368(int arg0, void *arg1) {
    float var_f0;
    void *t = *(void **)((char *)arg1 + 0x124);
    if (*(int *)((char *)t + 0x34) != 0 && !get_b1_func_0012B368(t)) {
        void *p = *(void **)((char *)t + 0x38);
        if (p != 0 && (var_f0 = 1.0f, get_b2_func_0012B368(p))) {
            return var_f0;
        }
    }
    return 0.0f;
}

static inline unsigned long get_b1_func_0012B3C8(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x40)) >> 3;
    return c & 1;
}
static inline unsigned long get_b2_func_0012B3C8(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 4);
    return (x >> 3) & 1;
}
float func_0012B3C8(int arg0, void *arg1) {
    float var_f0;
    void *t = *(void **)((char *)arg1 + 0x124);
    if (*(int *)((char *)t + 0x34) != 0 && !get_b1_func_0012B3C8(t)) {
        void *p = *(void **)((char *)t + 0x38);
        if (p != 0 && (var_f0 = 1.0f, get_b2_func_0012B3C8(p))) {
            return var_f0;
        }
    }
    return 0.0f;
}

static inline unsigned long get_b1_func_0012B428(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x40)) >> 3;
    return c & 1;
}
static inline unsigned long get_b2_func_0012B428(void *p) {
    unsigned long x = *(unsigned short *)((char *)p + 4);
    return (x >> 4) & 1;
}
float func_0012B428(int arg0, void *arg1) {
    float var_f0;
    void *t = *(void **)((char *)arg1 + 0x124);
    if (*(int *)((char *)t + 0x34) != 0 && !get_b1_func_0012B428(t)) {
        void *p = *(void **)((char *)t + 0x38);
        if (p != 0 && (var_f0 = 1.0f, get_b2_func_0012B428(p))) {
            return var_f0;
        }
    }
    return 0.0f;
}

static inline unsigned long get_b1_cond602(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x40)) >> 3;
    return c & 1;
}
float Cond602_PathSegmentFlag0_Check(int arg0, void *arg1) {
    float var_f0;
    void *t = *(void **)((char *)arg1 + 0x124);
    if (*(int *)((char *)t + 0x34) != 0 && !get_b1_cond602(t)) {
        void *p = *(void **)((char *)t + 0x38);
        if (p != 0 && (var_f0 = 1.0f, (*(unsigned char *)((char *)p + 5) & 1))) {
            return var_f0;
        }
    }
    return 0.0f;
}

void Cond540_MeFacingPlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond635_CameraForwardDistance_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond541_PlayerFacingMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond618_PlayerSideOffset_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond542_ClearLineOfSightToPlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond543_CanSeePlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond544_PlayerCanSeeMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond552_HeightAbovePlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond553_HeadLookingAtPlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond554_HeadCanSeePlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond568_AmIHarmful_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond582_PlayerVisible_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond581_GlobalInstanceOp581_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond584_PlayerVisible2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond585_PlayerVisible3_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond555_PlayerHeadLookingAtMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond556_PlayerHeadCanSeeMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond530_CanFall_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond525_CanMoveForwards_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond526_CanMoveBackwards_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond527_CanStrafeLeft_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond528_CanStrafeRight_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond539_WumpaNeededForPayGate_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float Cond539_WumpaNeededForPayGate_Check(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0x12);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *p = *(char **)(*(char **)((char *)r + 0x18) + 0x10);
        var_f0 = (float)(*(unsigned int *)(p + 0x14) & 0xFFF);
    }
    return var_f0;
}

void Cond514_PlayerIsCrouching_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond517_MeToPlayerSqrDist_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond538_PlayerToMyFocusSqrDist_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond616_FocusPositionToPlayerDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond512_PlayerHitPoints_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond642_PlayerFlag14_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond529_CanJumpForwards_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond531_WillHitLowWall_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond557_PlayerIsMoving_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond558_PlayerIsWalking_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond559_PlayerIsRunning_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond560_PlayerIsCrawling_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond561_PlayerIsFalling_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond562_PlayerIsCoOpLinked_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond586_CharacterFlag22_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond587_IsPlayer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond644_TriggeredByOtherCharacter_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond563_PlayerHoldingMultiTool_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond564_PlayerIsSlamming_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond565_PlayerIsSpinning_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond566_PlayerIsJumping_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond567_HeadCanSeePlayerUnblocked_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond515_PlayerIsGrounded_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond570_DUMMY_570_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond571_DUMMY_571_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond573_ButtonPressure6_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond572_CutsceneSkipped_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond574_ButtonPressure7_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond575_ButtonPressure_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond576_ButtonPressure19_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond577_CharacterVehiclePointer_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond578_CharacterFlag23_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond609_PlayerVectorLengthDifference_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond617_IsPushingObject_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond619_PlayerNearCurrentKey_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond621_CharacterHasHomeChunk_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond622_PlayerFlag57Clear_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond623_HasActorWeight_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond624_GameFlags44Is12_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond628_BothCharactersFlag14_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond629_GlobalInt3098e8_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C158);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C188);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C1D0);

float func_0012C1F8(void) {
    return 0.0f;
}

extern void *D_00309580;
float func_0012C208(void) {
    float var_f0;
    var_f0 = 0.0f;
    if (((int) (*(int *)((char *)(D_00309580) + (0x14))) >> 4) & 1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012C238(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 42;
    return c & 1;
}
float func_0012C238(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012C238(D_00309580)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012C268(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 43;
    return c & 1;
}
float func_0012C268(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012C268(D_00309580)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012C298(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 42;
    return c & 1;
}
float func_0012C298(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012C298(D_00309580)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012C2C8(void) {
    float var_f0;
    var_f0 = 0.0f;
    if (((int) (*(int *)((char *)(D_00309580) + (0x14))) >> 5) & 1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_b1_12C2F8(unsigned long x) {
    unsigned char c = x >> 53;
    return c & 1;
}
static inline unsigned long get_b2_12C2F8(unsigned long x) {
    unsigned char c = x >> 54;
    return c & 1;
}
float func_0012C2F8(void) {
    unsigned long x = *(unsigned long *)((char *)D_00309580 + 0x18);
    if (get_b1_12C2F8(x) || get_b2_12C2F8(x)) {
        return 1.0f;
    }
    return 0.0f;
}

void *func_00192118(int, int);
static inline unsigned long get_b_func_0012C340(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 54;
    return c & 1;
}
float func_0012C340(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    void *p = *(void **)((char *)*(void **)((char *)r + 0x18) + 0x10);
    var_f0 = 0.0f;
    if (get_b_func_0012C340(p)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C390);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C3C8);

static inline unsigned long get_b_func_0012C450(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 37;
    return c & 1;
}
float func_0012C450(void) {
    float var_f0;
    void *p = D_00309580;
    if (p == 0) {
        return 0.0f;
    }
    var_f0 = 0.0f;
    if (get_b_func_0012C450(p)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012C490(void) {
    char *p = D_00309580;
    int v;
    if (p == 0) {
        return 0.0f;
    }
    v = (*(unsigned char *)(p + 0x10) == 9);
    return v ? 1.0f : 0.0f;
}
static inline unsigned long check_func_0012C4C8(void *p) {
    unsigned char c = *(unsigned char *)((char *)p + 0x10);
    unsigned char b = (c == 6 || c == 10);
    return b;
}
float func_0012C4C8(void) {
    float var_f0;
    unsigned long b;
    void *p = D_00309580;
    if (p == 0) {
        return 0.0f;
    }
    b = check_func_0012C4C8(p);
    var_f0 = 0.0f;
    if (b) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long check_func_0012C520(void *p) {
    unsigned char c = *(unsigned char *)((char *)p + 0x10);
    unsigned char b = (c == 8 || c == 12);
    return b;
}
float func_0012C520(void) {
    float var_f0;
    unsigned long b;
    void *p = D_00309580;
    if (p == 0) {
        return 0.0f;
    }
    b = check_func_0012C520(p);
    var_f0 = 0.0f;
    if (b) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_b_func_0012C578(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 33;
    return c & 1;
}
float func_0012C578(void) {
    float var_f0;
    void *p = D_00309580;
    if (p == 0) {
        return 0.0f;
    }
    var_f0 = 0.0f;
    if (get_b_func_0012C578(p)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012C5B8(void) {
    char *p = D_00309580;
    int v;
    if (p == 0) {
        return 0.0f;
    }
    v = (*(int *)(p + 0x14) >> 2) & 1;
    return v ? 1.0f : 0.0f;
}
float func_0012C5F8(void) {
    return 0.0f;
}

float func_0012C608(void) {
    return 0.0f;
}

float func_0012C618(void) {
    return 0.0f;
}

extern int *D_0030950C;
void func_002B19D0(int, int);
void func_0012C628(unsigned int *a0) {
    int *base = D_0030950C;
    int p;
    switch (*a0 >> 17) {
        case 0:
            p = 0;
            break;
        case 1:
            p = base[0x34 / 4];
            break;
        case 2:
            p = base[0x38 / 4];
            break;
        default:
            p = 0;
            break;
    }
    func_002B19D0(p, 7);
}
void func_0012C680(unsigned int *a0) {
    int *base = D_0030950C;
    int p;
    switch (*a0 >> 17) {
        case 0:
            p = 0;
            break;
        case 1:
            p = base[0x34 / 4];
            break;
        case 2:
            p = base[0x38 / 4];
            break;
        default:
            p = 0;
            break;
    }
    func_002B19D0(p, 6);
}
void func_0012C6D8(unsigned int *a0) {
    int *base = D_0030950C;
    int p;
    switch (*a0 >> 17) {
        case 0:
            p = 0;
            break;
        case 1:
            p = base[0x34 / 4];
            break;
        case 2:
            p = base[0x38 / 4];
            break;
        default:
            p = 0;
            break;
    }
    func_002B19D0(p, 4);
}
void func_0012C730(unsigned int *a0) {
    int *base = D_0030950C;
    int p;
    switch (*a0 >> 17) {
        case 0:
            p = 0;
            break;
        case 1:
            p = base[0x34 / 4];
            break;
        case 2:
            p = base[0x38 / 4];
            break;
        default:
            p = 0;
            break;
    }
    func_002B19D0(p, 0x13);
}
float func_0012C788(int arg0, int *arg1) {
    float var_f0;
    return ((*(int *)((char *)((*(void **)((char *)(func_00192118(*arg1 + 0xD4, 0xC)) + (0x18)))) + (0xB8))) != 0) ? (1.0f) : (0.0f);
}

void *func_00192118(int, int);
static inline unsigned long get_b_func_0012C7C8(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 55;
    return c & 1;
}
float func_0012C7C8(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    void *p = *(void **)((char *)*(void **)((char *)r + 0x18) + 0x10);
    var_f0 = 0.0f;
    if (get_b_func_0012C7C8(p)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C818);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C898);

static inline unsigned long get_b_12C920(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 57;
    return c & 1;
}
float func_0012C920(void) {
    float var_f0 = 1.0f;
    if (get_b_12C920(D_00309580)) {
        var_f0 = 0.0f;
    }
    return var_f0;
}

int func_0013F7D8();
extern int D_0030957C;
float func_0012C950(int arg0, int *arg1) {
    float var_f0;
    return (func_0013F7D8(D_0030957C, *arg1) != 0) ? (1.0f) : (0.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C980);

extern int D_0030955C;
float func_0012C9C8(void) {
    return (float)(&D_0030955C)[1];
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012C9E0);

void Cond633_SecondCharacterGunState_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond634_HasAmmo_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond545_NodeTraffic_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond579_IsChargedShot_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond580_IsDownBlast_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

union U_633 {
    unsigned long raw;
    struct {
        unsigned int pad : 9;
        unsigned int val : 4;
        unsigned long hi : 32;
    } bf;
};
float Cond633_SecondCharacterGunState_Check(void) {
    char *p = *(char **)((char *)D_0030957C + 0xA4);
    if (p == 0) {
        return 0.0f;
    }
    {
        union U_633 u;
        u.raw = *(unsigned long *)(p + 8);
        return (float)(u.bf.val & 0xF);
    }
}
union U_634 {
    unsigned long raw;
    struct {
        unsigned int pad : 13;
        unsigned int val : 7;
        unsigned long hi : 32;
    } bf;
};
float Cond634_HasAmmo_Check(void) {
    char *p = *(char **)((char *)D_0030957C + 0xA4);
    if (p == 0) {
        return 0.0f;
    }
    {
        union U_634 u;
        u.raw = *(unsigned long *)(p + 8);
        return (float)(u.bf.val & 0x7F);
    }
}
float func_0012CBE8(void)
{
  float new_var;
  float var_f0;
  char *p = *((char **) (((char *) D_0030957C) + 0xA4));
  if (p != 0)
  {
    var_f0 = (new_var = *((float *) (p + 0x18)));
  }
  else
  {
    var_f0 = -1.0f;
  }
  return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012CC08);

float func_0012CC50(void) {
    char *p = *(char **)((char *)D_0030957C + 0xA0);
    unsigned int v;
    float res;
    if (p == 0) {
        return 0.0f;
    }
    res = 0.0f;
    v = *(unsigned int *)p & 0x1F;
    if ((v - 0xCU) < 3U) {
        res = 1.0f;
    }
    return res;
}
void Cond593_CharacterHasVehicle_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond594_IsVehicleRollerbrawl_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond627_PlayerVehicle1Value_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond595_VehicleTypeNot2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond596_IsVehicleHumiliskate_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond597_VehicleTypeNot4_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond598_IsVehicle3_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond620_PlayerSplineVehicleValue_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond640_SecondCharacterVehicleValue_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0012CE48(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *p = *(char **)((char *)r + 0x18);
        var_f0 = 0.0f;
        if (*(int *)(p + 0xB8)) {
            var_f0 = 1.0f;
        }
    }
    return var_f0;
}

void func_00128CE8(int);
void func_0012CE98(int a, int *b) {
    func_00128CE8(*b);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012CEB8);

typedef int (*VFn_12CEF0)(char *);
float func_0012CEF0(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *c = *(char **)((char *)r + 0x18);
        char *o = *(char **)(c + 0xB8);
        int ok = 0;
        if (o) {
            int v = *(int *)(o + 0xD4);
            ok = (((VFn_12CEF0)(*(int *)(v + 0x44)))(o + *(short *)(v + 0x40)) == 2);
        }
        var_f0 = 0.0f;
        if (ok) var_f0 = 1.0f;
    }
    return var_f0;
}

typedef int (*VFn_12CF60)(char *);
float func_0012CF60(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *c = *(char **)((char *)r + 0x18);
        char *o = *(char **)(c + 0xB8);
        int ok = 0;
        if (o) {
            int v = *(int *)(o + 0xD4);
            ok = (((VFn_12CF60)(*(int *)(v + 0x44)))(o + *(short *)(v + 0x40)) == 3);
        }
        var_f0 = 0.0f;
        if (ok) var_f0 = 1.0f;
    }
    return var_f0;
}

typedef int (*VFn_12CFD0)(char *);
float func_0012CFD0(int a0, int *a1) {
    float var_f0;
    void *r = func_00192118(*a1 + 0xD4, 0xC);
    if (!r) {
        var_f0 = 0.0f;
    } else {
        char *c = *(char **)((char *)r + 0x18);
        char *o = *(char **)(c + 0xB8);
        int ok = 0;
        if (o) {
            int v = *(int *)(o + 0xD4);
            ok = (((VFn_12CFD0)(*(int *)(v + 0x44)))(o + *(short *)(v + 0x40)) == 4);
        }
        var_f0 = 0.0f;
        if (ok) var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012D040);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012D0B0);

float func_0012D148(void) {
    char *p = *(char **)((char *)D_0030957C + 0xB8);
    if (p != 0) {
        return *(float *)(p + 0xD0);
    }
    return 0.0f;
}
void Cond588_ObjectContextFlag17_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond589_HitByPunch_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond592_HitByBodySlamHitbox_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond590_HitByBodySlam2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond591_HitBySpinHitbox_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond610_HitByCortexBolt_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond636_ObjectContextFlag19_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond611_ObjectContextFlag1_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond625_ObjectContextFlag25_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond626_ObjectContextFlag2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond638_ObjectContextFlags3or22_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0012D380(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x20000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D3B0(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x10000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D3E0(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x01000000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D410(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x40000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012D440(void *p) {
    unsigned long x = *(int *)((char *)p + 0x30);
    return (x >> 5) & 1;
}
float func_0012D440(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012D440(*(void **)((char *)arg1 + 0x84))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_b_func_0012D470(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 0x30);
    return x >> 7;
}
float func_0012D470(int a0, void *a1) {
    float var_f0 = 0.0f;
    if (get_b_func_0012D470(*(void **)((char *)a1 + 0x84))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D498(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x80000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012D4C8(void *p) {
    unsigned long x = *(int *)((char *)p + 0x30);
    return (x >> 1) & 1;
}
float func_0012D4C8(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012D4C8(*(void **)((char *)arg1 + 0x84))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D4F8(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x02000000) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

static inline unsigned long get_f_func_0012D528(void *p) {
    unsigned long x = *(int *)((char *)p + 0x30);
    return (x >> 2) & 1;
}
float func_0012D528(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_0012D528(*(void **)((char *)arg1 + 0x84))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0012D558(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x84)))) + (0x30))) & 0x400008) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012D588);

void func_0012D590(void) {
    func_00128DE0(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012D5B0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012DCF0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012DE10);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012DF70);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012E3B8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012E508);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012E6C8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012E970);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012EA78);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012F950);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012FB20);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0012FD98);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001302F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00130958);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00130B80);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00130D40);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00130EE8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001310D0);

#include "common.h"

void func_001F5A78();
void func_0015E9F0();
extern int *D_0030A5A8;

void func_00131218(int *self, int a1, int a2, int flags) {
    int p = a2 + 0xD4;
    char *r7 = func_00192118(p, 7);
    char *r8 = func_00192118(p, 8);
    int t;
    if (r7 != 0) {
        if ((unsigned char)(*(unsigned long *)(r7 + 0x18) >> 20) & 1) {
            if (!((unsigned char)(*(unsigned long *)(r7 + 0x180) >> 1) & 1)) {
                if (D_0030A5A8 != 0) {
                    t = *D_0030A5A8;
                } else {
                    t = 0;
                }
                if (*self != t) {
                    return;
                }
            }
            func_001F5A78(r7, flags ? *self : 0);
        }
    } else if (r8 != 0 && flags != 0) {
        if ((unsigned char)(*(unsigned long *)(r8 + 0x18) >> 20) & 1) {
            func_0015E9F0(a1, r8, *(unsigned char *)(r8 + 0x18), self);
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131320);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131670);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131888);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131B58);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131ED0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00131FB0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001320A8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001327D8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00132A50);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00132BE0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00132D38);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00132E50);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00132FB0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133078);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133140);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133360);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133990);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133B18);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133CE8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00133FF0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00134318);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00134810);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00134DB8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00134F18);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001351A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001353B8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001354C8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001355F8);

#include "common.h"

extern char D_003BD890[];

void *func_001356E0(char *a0) {
    extern void *func_00281E28();
    extern int func_001F07D8();
    unsigned long fl;
    unsigned long sel;
    int *p;
    int x;
    int *y;
    int *q;
    int z;
    int idx;
    fl = *(unsigned long *)(a0 + 0x70);
    sel = fl & 0xF00;
    if (sel == 0x100) {
        return func_00281E28(a0 + 0x1C0);
    }
    if (sel == 0x200 || sel == 0x300) {
        p = *(int **)(a0 + 0x200);
        x = 0;
        if (p != 0) {
            x = *p;
        }
        if (x == 0) {
            *(unsigned long *)(a0 + 0x70) = fl & -0xF01;
            return 0;
        }
        y = 0;
        if (p != 0) {
            y = *(int **)p;
        }
        if (*(int *)(a0 + 0x208) != y[0x80 / 4]) {
            return D_003BD890;
        }
        q = p;
        if (q == 0) {
            z = 0;
            q = 0;
        } else {
            z = *q;
        }
        idx = func_001F07D8(z + 0x10, *(unsigned char *)(a0 + 0x204));
        return D_003BD890 + idx * 0x90;
    }
    if ((*(int *)(*(int *)(a0 + 0x10) + 0x14) >> 2) & 1) {
        return D_003BD890;
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001357C0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00135960);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00135AF8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00135C58);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00135E20);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001361F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00136478);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00136678);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001367D0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00136890);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00136A78);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00136B70);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00137000);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001370A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00137280);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001375A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00137858);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00137988);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00137B40);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00138180);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001383D8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00138790);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00138B90);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_001395A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_00139708);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013A500);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013B6F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", SetPlayerVehicle);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013BCF0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013BEA0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013C118);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013C238);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013C450);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013C5D0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013C758);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013CA60);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013CB88);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013CEE8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013D0E8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013D220);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013D428);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013D688);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013D8A8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013DCF8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013DEB0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E0A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E258);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E320);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E4A0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E4A8);

extern char D_002F2A90[];
void func_0013E4C8(void *self, int flags) {
    *(void **)self = D_002F2A90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F2A90[];

void func_0013E4F8(void *self, int flags) {
    *(void **)self = D_002F2A90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0013E528(int *p) {
    p[1] = 0;
}

int func_0013E530(unsigned *a) { return !(a[1] < *(unsigned *)a[2]); }

int func_0013E548(int *a) { return (int)(&((int *)a[2])[a[1] + 1]); }

void func_0013E560(int *self) {
    unsigned int *limit_ptr = (unsigned int *)self[2];
    unsigned int cur = self[1];
    if (cur < *limit_ptr) {
        self[1] = cur + 1;
    }
}

int func_0018D0A0();
void func_0013E588(int a0, int a1) {
    func_0018D0A0(a1, a0, (a0 + 16), (a0 + 32));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E5B8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E5C0);

int *func_0013E5D8(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013E5E8(char *self, int idx) {
    return (int *)(self + 0x28 + idx * 4);
}

int *func_0013E5F8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013E608(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013E618(char *self, int idx) {
    return (int *)(self + 0x28 + idx * 4);
}

int func_0013E628(void) {
    return 3;
}

int func_0013E630(void) {
    return 1;
}

int func_0013E638(void) {
    return 6;
}

int func_0013E640(void) {
    return 3;
}

int func_0013E648(void) {
    return 19;
}

int *func_0013E650(char *self, int idx) {
    return (int *)(self + 0x34 + idx * 4);
}

int *func_0013E660(char *self, int idx) {
    return (int *)(self + 0x58 + idx * 4);
}

int *func_0013E670(char *self, int idx) {
    return (int *)(self + 0x138 + idx * 4);
}

int *func_0013E680(char *self, int idx) {
    return (int *)(self + 0x34 + idx * 4);
}

int *func_0013E690(char *self, int idx) {
    return (int *)(self + 0x58 + idx * 4);
}

int *func_0013E6A0(char *self, int idx) {
    return (int *)(self + 0x138 + idx * 4);
}

int func_0013E6B0(void) {
    return 0;
}

int func_0013E6B8(void) {
    return 9;
}

int func_0013E6C0(void) {
    return 56;
}

int func_0013E6C8(void) {
    return 3;
}

int func_0013E6D0(void) {
    return 19;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E6D8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E6E0);

void func_0013E948(void) {
}

void func_0013E950(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E958);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E960);

void func_001413E0();
void func_0013E968(void) {
    func_001413E0();
    __asm__ volatile ("");
}

void func_0013E988(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E990);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E998);


void func_0013E9A0(int *arr) {
    int *p = arr + 1;
    unsigned int i = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 7);
    *arr = 0;
}

int func_0013E9C8(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E9D0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E9D8);

int func_0013E9F0(int *p) {
    return p[4];
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013E9F8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EA00);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EA38);

int *func_0013EA40(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}
int *func_0013EA50(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013EA60(char *self, int idx) {
    return (int *)(self + 0x20 + idx * 4);
}

int *func_0013EA70(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EA80(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013EA90(char *self, int idx) {
    return (int *)(self + 0x20 + idx * 4);
}

int func_0013EAA0(void) {
    return 5;
}

int func_0013EAA8(void) {
    return 1;
}

int func_0013EAB0(void) {
    return 4;
}

int func_0013EAB8(void) {
    return 2;
}

int func_0013EAC0(void) {
    return 18;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EAC8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EAD0);

extern int D_002F2858[16];
void func_00262A98();
void func_0013EAE0(a0, a1)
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

int func_0013EB68(void) {
    return 0;
}

int *func_0013EB70(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EB80(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EB90(char *self, int idx) {
    return (int *)(self + 0x18 + idx * 4);
}

int *func_0013EBA0(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EBB0(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EBC0(char *self, int idx) {
    return (int *)(self + 0x18 + idx * 4);
}

int func_0013EBD0(void) {
    return 2;
}

int func_0013EBD8(void) {
    return 0;
}

int func_0013EBE0(void) {
    return 3;
}

int func_0013EBE8(void) {
    return 2;
}

int func_0013EBF0(void) {
    return 19;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EBF8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EC00);

extern int D_002F2858[16];
void func_00262A98();
void func_0013EC18(a0, a1)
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

int func_0013ECA0(void) {
    return 1;
}

void func_0013ECA8(void) {
}

int func_0013ECB0(void) {
    return 0;
}

int *func_0013ECB8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ECC8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ECD8(char *self, int idx) {
    return (int *)(self + 0x54 + idx * 4);
}

int *func_0013ECE8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ECF8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ED08(char *self, int idx) {
    return (int *)(self + 0x54 + idx * 4);
}

int func_0013ED18(void) {
    return 7;
}

int func_0013ED20(void) {
    return 0;
}

int func_0013ED28(void) {
    return 18;
}

int func_0013ED30(void) {
    return 2;
}

int func_0013ED38(void) {
    return 18;
}

int func_0013ED40(void) {
    return 0;
}

int *func_0013ED48(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ED58(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ED68(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013ED78(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ED88(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013ED98(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int func_0013EDA8(void) {
    return 4;
}

int func_0013EDB0(void) {
    return 0;
}

int func_0013EDB8(void) {
    return 1;
}

int func_0013EDC0(void) {
    return 2;
}

int func_0013EDC8(void) {
    return 18;
}

extern int D_002F2858[16];
void func_00262A98();
void func_0013EDD0(a0, a1)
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

void func_0013EE58(void) {
}

int func_0013EE60(void) {
    return 0;
}

int *func_0013EE68(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EE78(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EE88(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013EE98(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EEA8(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EEB8(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int func_0013EEC8(void) {
    return 6;
}

int func_0013EED0(void) {
    return 0;
}

int func_0013EED8(void) {
    return 1;
}

int func_0013EEE0(void) {
    return 3;
}

int func_0013EEE8(void) {
    return 18;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EEF0);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013EEF8);

int *func_0013EF28(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EF38(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013EF48(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EF58(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013EF68(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int func_0013EF78(void) {
    return 1;
}

int func_0013EF80(void) {
    return 0;
}

int func_0013EF88(void) {
    return 1;
}

int func_0013EF90(void) {
    return 2;
}

int func_0013EF98(void) {
    return 18;
}

void func_00262A98();
void func_0013EFA0(a0, a1)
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

void func_0013F028(void) {
}

void func_0013F030(void) {
}

int func_0013F038(void) {
    return 0;
}

int *func_0013F040(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013F050(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013F060(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

int *func_0013F070(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013F080(char *self, int idx) {
    return (int *)(self + 0xC + idx * 4);
}

int *func_0013F090(char *self, int idx) {
    return (int *)(self + 0x10 + idx * 4);
}

extern char D_002F2C20[];
void func_00261670();
void func_0013F0A0(char *self) {
    *(void **)(self + 0x8) = D_002F2C20;
    func_00261670(self);
}

int func_0013F0C8(void) {
    return 8;
}

int func_0013F0D0(void) {
    return 0;
}

int func_0013F0D8(void) {
    return 1;
}

int func_0013F0E0(void) {
    return 2;
}

int func_0013F0E8(void) {
    return 18;
}

extern char D_002F1EA0[];
void func_00141718();
void func_0013F0F0(char *self) {
    *(void **)(self + 0xc) = D_002F1EA0;
    func_00141718(self);
}

void func_0013F118(void) {
}

void func_00262A98();
void func_0013F120(a0, a1)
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

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F1A8);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F1B0);

void func_0013F1B8(void) {
}

void func_0013F1C0(void) {
}

int func_0013F1C8(void) {
    return 0;
}

extern char D_002F1D80[];
extern void func_0017A898(void *);

void func_0013F1D0(char *a0) {
    *(char **)(a0 + 0x14) = D_002F1D80;
    func_0017A898(a0);
}

int func_0013F1F8(void) {
    return 0;
}

int func_0013F200(void) {
    return 20;
}

int func_0013F208(void) {
    return 36876;
}

int func_0013F210(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F218);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F220);

extern char D_002F2650[];
void func_00261DF0();
void *func_0013F2A8(char *self) {
    func_00261DF0(self);
    *(void **)(self + 0x24) = D_002F2650;
    return self;
}

extern void func_00261E70(void *);

void func_0013F2E0(char *a0) {
    *(char **)(a0 + 0x24) = D_002F2650;
    func_00261E70(a0);
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F308);

int func_001354C8(f32);
void func_0013F438(void *arg0, s32 arg1)
{
  s32 temp_3;
  f32 *new_var;
  int new_var2;
  temp_3 = *((s32 *) (((char *) arg0) + 0x270));
  if (temp_3 == 0)
  {
    new_var2 = arg1 != 0;
    if (new_var2 && (arg1 == 1))
    {
      func_001354C8(-(*((f32 *) (((char *) arg0) + 0x27C))));
      *((f32 *) (((char *) arg0) + 0x27C)) = 0.0f;
      *((s32 *) (((char *) arg0) + 0x274)) = 0;
    }
  }
  else
    if ((temp_3 == 1) && (arg1 == 0))
  {
    new_var = (f32 *) (((char *) arg0) + 0x278);
    *((f32 *) (((char *) arg0) + 0x27C)) = (f32) (*new_var);
  }
  *((s32 *) (((char *) arg0) + 0x270)) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F4B8);

void func_0013F8C8();

static inline float Add999_F4C0(float x) {
    return x + 1.0f;
}

void func_0013F4C0(int a0, int a1, float *a2) {
    func_0013F8C8(a0, a1);
    *a2 = 0.9f;
    *(float *)((char *)a1 + 4) = Add999_F4C0(*(float *)((char *)a1 + 4));
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F518);

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F540);

#include "common.h"


void *func_0015FE98();

static inline unsigned long get_b_func_0013F658(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x18)) >> 53;
    return c & 1;
}

void func_0013F658(char *self, void *a1) {
    *(void **)(self + 0x1B0) = a1;
    {
        void *t = func_00192118(*(int *)self + 0xD4, 1);
        unsigned int v = 0xFFFFFFFFU;
        if (a1 != 0) {
            v = *(unsigned short *)((char *)a1 + 0x60);
        }
        *(int *)((char *)t + 0x130) = v;
        if (get_b_func_0013F658(*(void **)(self + 0x10))) {
            func_0013F658(func_0015FE98(*(void **)(self + 0xB0)), a1);
        }
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F6E0);

int func_0013F7D8(void *arg0, int arg1)
{
  int *temp_4;
  int temp_6;
  int var_2;
  temp_6 = (*((long *) (((char *) arg0) + 0x70))) & 0xF00;
  if ((((*((long *) (((char *) arg0) + 0x70))) & 0xF00) == 0x200) || (((*((long *) (((char *) arg0) + 0x70))) & 0xF00) == 0x300))
  {
    temp_4 = *((int **) (((char *) arg0) + 0x200));
    var_2 = 0;
    if (temp_4 != 0)
    {
      var_2 = *temp_4;
    }
    return arg1 == var_2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/01F340", func_0013F820);
