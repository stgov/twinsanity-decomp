#include "common.h"

int *func_00251170(int *a) {
    a[1] = 0;
    a[0] = 0;
    return a;
}

void func_00251180(int a0, int a1) {
    int p = *(int *)(a0 + 4);
    if (p != 0) {
        int vt = *(int *)(p + 8);
        (*(void (**)(int, int))(vt + 0xC))(p + *(short *)(vt + 8), 3);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}
void func_002511E0(char *a0, int a1) {
    char *node = *(char **)(a0 + 4);
    while (node != 0) {
        int vt = *(int *)(node + 8);
        ((void (*)(char *, int))(*(int *)(vt + 0x24)))(node + *(short *)(vt + 0x20), a1);
        node = *(char **)(node + 4);
    }
}
int func_00205DF0(void *);
void func_00251238(unsigned char *a0, void *a1) {
    int vt = *(int *)a1;
    (*(void (**)(int, unsigned char *))(vt + 0x8C))((int)a1 + *(short *)(vt + 0x88), a0);
    if (*a0 != 0) {
        *(int *)(a0 + 4) = func_00205DF0(a1);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251298);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002512A0);

extern char D_002F0008[];
void func_00181590();

void Cond10_MeToFocusSqrDist_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond177_FocusInSameChunk_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond90_GroundBelowFocusPosition_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond168_ObstacleAhead_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond88_DistanceToTarget_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond89_FocusPositionDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond141_FocusOffXAxisDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond142_FocusHorizontalDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond143_FocusOffForwardAxisDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond144_AgentRef1OffXAxisDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond145_AgentRef1HorizontalDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond146_AgentRef1OffAxisDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond157_UpVectorX_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond45_GotAnyFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond77_GotAgentRef1_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond78_GotAgentRef2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond82_HasFocusPosition_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond81_HasInstancePosition_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond46_FocusActorEquals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond127_FocusObjectProp0Equals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond79_AgentRef1ActorEquals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond80_AgentRef2ActorEquals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond63_FocusHasAttachment_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond66_FocusIsBusy_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond151_FocusFlag10_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond122_AgentRef1SpawnFlag_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond9_MeToInitPosSqrDist_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond68_MeToCurrentKeySqrDist_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond70_SpeedTowardsNextKey_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond72_BoxAboveIsOverlapped_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond138_FocusToAgentRef1DistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002518B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002518B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251960);

float func_00251A38(int arg0, void *arg1) {
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x118)));
    if (temp_2 != 0) {
        if ((*(int *)((char *)(temp_2) + (4))) & 1) {
            (*(void **)((char *)(arg1) + (0x118))) = 0;
        }
    }
    if ((*(void **)((char *)(arg1) + (0x118))) != 0) {
        if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x118)))) + (4))) & 1) {
            (*(void **)((char *)(arg1) + (0x118))) = 0;
            return 0.0f;
        }
        return 1.0f;
    }
    return 0.0f;
}

float func_00251A98(int arg0, void *arg1) {
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x11C)));
    if (temp_2 != 0) {
        if (((*(int *)((char *)(temp_2) + (4))) & 1) && !((*(int *)((char *)(arg1) + (0x88))) & 0x100000)) {
            (*(void **)((char *)(arg1) + (0x11C))) = 0;
        }
    }
    if ((*(void **)((char *)(arg1) + (0x11C))) != 0) {
        if ((*(int *)((char *)((*(void **)((char *)(arg1) + (0x11C)))) + (4))) & 1) {
            (*(void **)((char *)(arg1) + (0x11C))) = 0;
            return 0.0f;
        }
        return 1.0f;
    }
    return 0.0f;
}

float func_00251B08(int arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if (((int) (*(int *)((char *)(arg1) + (0x88))) >> 0xD) & 1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}


float func_00251B30(int a, char *b) {
    float res = 0.0f;
    if (*(int *)(b + 0xF0) != 0) {
        res = 1.0f;
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251B50);

extern void func_0018AFA8(char *);
float func_00251BB0(void *unused, void **pp) {
    char *p = *(char **)((char *)(*pp) + 8);
    u128 v;
    func_0018AFA8(p);
    v = *(u128 *)(p + 0x10);
    return *(float *)((char *)&v + 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251BE8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251CA0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251CA8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251E30);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251E38);

void func_00251E48(u8 *arg0, void **arg1) {
    VCALL1(arg1, 0x78, arg0);
    VCALL1(arg1, 0x78, arg0 + 2);
    VCALL1(arg1, 0x78, arg0 + 4);
    VCALL1(arg1, 0x78, arg0 + 6);
    VCALL1(arg1, 0x78, arg0 + 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00251EF0);

int func_00251EF8(int arg0) {
    extern int D_00309D6C;
    extern int D_00301DF8[16];
    int var_2;
    (*(int **)((char *)(arg0) + (0x1238))) = &D_00301DF8;
    var_2 = 254;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    func_00251FC0(arg0);
    D_00309D6C = 0;
    return arg0;
}

extern int D_00301DF8[];
struct Elem_251F58 {
    int f00;
    int f04;
    int f08;
    int f0c;
};
struct Self_251F58 {
    char pad0[0x204];
    struct Elem_251F58 elems[0xFF];
    char pad1[0x44];
    int *f1238;
};
void func_00251F58(struct Self_251F58 *a0, int a1) {
    struct Elem_251F58 *arr = a0->elems;
    a0->f1238 = D_00301DF8;
    if (arr != 0) {
        struct Elem_251F58 *p = arr + 0xFF;
        while (arr != p) {
            p--;
        }
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

void func_00251FC0(char *a0) {
    unsigned char i = 0;
    do {
        *(int *)(a0 + (i << 2)) = 0;
        i++;
    } while ((signed char)i >= 0);
}
struct Self_251FF0 {
    int arr[0x80];
    unsigned short count;
};
struct Arg2_251FF0 {
    char pad[0x400];
    unsigned char f400;
};
void func_0023BEC0(int, unsigned int, int, struct Arg2_251FF0 *);
int func_00251FF0(struct Self_251FF0 *a0, int a1, struct Arg2_251FF0 *a2) {
    unsigned short i = 0;
    while (i < a0->count) {
        if (a0->arr[i] != 0) {
            func_0023BEC0(a0->arr[i], i, a1, a2);
        }
        i++;
    }
    return a2->f400;
}

extern int D_00309D6C;
struct Self_252080 {
    int arr[0x80];
    unsigned short count;
};
void func_0023BD88(int, int);
void func_00252080(struct Self_252080 *a0) {
    D_00309D6C++;
    if (D_00309D6C == 0x8000) {
        unsigned short i = 0;
        while (i < a0->count) {
            if (a0->arr[i] != 0) {
                func_0023BD88(a0->arr[i], 0);
            }
            i++;
        }
        D_00309D6C = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252108);

float func_00252220(int a0, int a1, int a2) {
    return ((((*(float *)((char *)(a1) + 0) - *(float *)((char *)(a2) + 0)) * (*(float *)((char *)(a1) + 0) - *(float *)((char *)(a2) + 0))) + ((*(float *)((char *)(a1) + 4) - *(float *)((char *)(a2) + 4)) * (*(float *)((char *)(a1) + 4) - *(float *)((char *)(a2) + 4)))) + ((*(float *)((char *)(a1) + 8) - *(float *)((char *)(a2) + 8)) * (*(float *)((char *)(a1) + 8) - *(float *)((char *)(a2) + 8))));
}

float func_00252260(int a0, int a1, int a2, int a3) {
    return ((((*(float *)((char *)(a2) + 0) - *(float *)((char *)(a3) + 0)) * (*(float *)((char *)(a2) + 0) - *(float *)((char *)(a3) + 0))) + ((*(float *)((char *)(a2) + 4) - *(float *)((char *)(a3) + 4)) * (*(float *)((char *)(a2) + 4) - *(float *)((char *)(a3) + 4)))) + ((*(float *)((char *)(a2) + 8) - *(float *)((char *)(a3) + 8)) * (*(float *)((char *)(a2) + 8) - *(float *)((char *)(a3) + 8))));
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002522A0);

short *func_00252378(short *a) {
    a[1] = 0;
    a[0] = 0;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252388);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252430);

struct Item_252488 {
    char pad[0xDC];
    unsigned short fdc;
};
struct Arr_252488 {
    unsigned short f00;
    unsigned short count;
    struct Item_252488 *items[1];
};
void func_002538F8(void *);
int func_00252488(struct Arr_252488 *a0, struct Item_252488 *a1) {
    unsigned short idx = a1->fdc;
    if (idx == 0xFFFF) {
        return 0;
    }
    a0->count--;
    a0->items[idx] = a0->items[a0->count];
    a0->items[idx]->fdc = idx;
    func_002538F8(a1);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002524F8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002525B8);

struct Item_252610 {
    char pad[0xDE];
    unsigned char fde;
};
struct Arr_252610 {
    unsigned short count;
    char pad[0x402];
    struct Item_252610 *items[1];
};
volatile unsigned short func_00253938(void *);
int func_00252610(struct Arr_252610 *a0, struct Item_252610 *a1) {
    unsigned char idx = a1->fde;
    if (idx == 0xFF) {
        return 0;
    }
    a0->count--;
    a0->items[idx] = a0->items[a0->count];
    a0->items[idx]->fde = idx;
    func_00253938(a1);
    return 1;
}

void func_00207C10();
void func_00252680(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002526A0(void) {
    return 20;
}

void func_00207C10();
void func_002526A8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002526C8(void) {
    return 16;
}

void func_00207C10();
void func_002526D0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002526F0(void) {
    return 16;
}

void func_00207C10();
void func_002526F8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_00252718(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_00252748(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00252750(char *self, int a) {
    func_00209188(self + 0x48, 2);
    func_00207C10(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252798);

int func_00252938(void) {
    return 80;
}

void func_00207C10();
void func_00252940(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252960(void) {
    return 12;
}

void func_00207C10();
void func_00252968(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252988(void) {
    return 12;
}

void func_00207C10();
void func_00252990(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002529B0(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_002529B8(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252A00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252A08);

void func_00207C10();
void func_00252A10(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252A30(void) {
    return 48;
}

void func_00207C10();
void func_00252A38(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252A58(void) {
    return 12;
}

void func_00207C10();
void func_00252A60(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252A80);

int func_00252BF8(void) {
    return 80;
}

void func_00207C10();
void func_00252C00(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252C20(int *p) {
    p[9] = 0;
    __asm__ volatile ("nop");
    return 48;
}

void func_00207C10();
void func_00252C30(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252C50(void) {
    return 48;
}

void func_0023EB88();
void func_00207C10();
void func_00252C58(char *self, int a) {
    func_0023EB88(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_00252CA0(void) {
    return 148;
}

void func_00207C10();
void func_00252CA8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252CC8(void) {
    return 12;
}

void func_00207C10();
void func_00252CD0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252CF0(int *p) {
    p[6] = 0;
    __asm__ volatile ("nop");
    return 28;
}

void func_00207C10();
void func_00252D00(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252D20(void) {
    return 12;
}

void func_00207C10();
void func_00252D28(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252D48(void) {
    return 12;
}

void func_00207C10();
void func_00252D50(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252D70(void) {
    return 12;
}

void func_0023EB88();
void func_00207C10();
void func_00252D78(char *self, int a) {
    func_0023EB88(self + 0x10, 2);
    func_00207C10(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252DC0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252DC8);

void func_00207C10();
void func_00252DD0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252DF0(void) {
    return 12;
}

void func_00207C10();
void func_00252DF8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252E18(void) {
    return 12;
}

void func_00207C10();
void func_00252E20(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00252E40(void) {
    return 12;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00252E48);

extern char D_003017B8[];


void func_00252E50(char *self) {
    *(char **)(self + 0x8) = D_003017B8;
    func_00207C10(self);
}

int func_00252E78(void) {
    return 48;
}

extern int D_002EFF00[];
void func_00208008();
void func_00208068();
int func_00208088();
void func_002080A0();

struct ReaderVt_func_00252E80 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00252E80 {
    struct ReaderVt_func_00252E80 *vt;
    int pad[3];
};

void func_00252E80(char *arg0) {
    struct Reader_func_00252E80 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0xFD) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00252E80 *)D_002EFF00;
}

int func_00192118(int, int);

/* extern */
int func_00289630(int, float, float, float, float);

void func_00252F10(void *arg0, int arg1, void *arg2) {
    int temp_2;
    temp_2 = func_00192118(*(int *)((char *)(*(int *)((char *)(arg2) + 4)) + 0) + 0xD4, 5);
    if (temp_2 != 0) {
        func_00289630(temp_2, (*(float *)((char *)(arg0) + 0xC)), 1.0f, 1.0f, 1.0f);
    }
}
__asm__(".set noreorder\nnop\n.set reorder");


struct ReaderVt_func_00252F68 {
    int pad[8];
    short off;
    short pad2;
    char *(*fn)(void *);
};
struct Reader_func_00252F68 {
    struct ReaderVt_func_00252F68 *vt;
    int pad[3];
};

void func_00252F68(char *arg0) {
    struct Reader_func_00252F68 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x6A) {
            *(float *)(arg0 + 0xC) = *(float *)(c + 0x4);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00252F68 *)D_002EFF00;
}

int func_00253988(int, float);
void func_00252FF8(void *arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_16 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(temp_16) + (0x12C)));
        if (temp_4 != 0) {
            func_00253988(temp_4, (*(float *)((char *)(arg0) + (0xC))));
        }
    }
}

int func_001F0638();
int func_001F0730();
void func_00253058(void *arg0, int *arg1) {
    int temp_3;
    unsigned int temp_5;
    temp_3 = *arg1 + 0x10;
    if (temp_3 != 0) {
        temp_5 = (*(unsigned int *)((char *)(arg0) + (0xC)));
        if (temp_5 & 0x10000) {
            func_001F0638(temp_3, (unsigned short) (*(unsigned int *)((char *)(arg0) + (0xC))));
            return;
        }
        func_001F0730(temp_3, (temp_5 >> 0x11) & 0xFF, (unsigned short) (*(unsigned int *)((char *)(arg0) + (0xC))));
    }
}

void func_0023DED8();

void func_002530B0(void *a0, void *a1, char *a2) {
    func_0023DED8(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}

void func_002530D0(int a, int b, char *c) {
    *(char *)(*(char **)(c + 4) + 0x154) = 0;
}

void func_0023D648();
static inline unsigned long get_b_2530E0(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 5);
    return x >> 7;
}
void func_002530E0(int a0, int a1, void *a2) {
    void *s = *(void **)((char *)a2 + 4);
    if (get_b_2530E0(*(void **)s)) {
        func_0023D648(s);
        *(int *)((char *)s + 0x88) |= 0x200;
    }
}


struct ReaderVt_func_00253128 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_00253128 { struct ReaderVt_func_00253128 *vt; int pad[3]; };
void func_00253128(char *arg0) {
    struct Reader_func_00253128 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x65) {
            func_00207EF0(c, arg0 + 0xC);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_00253128 *)D_002EFF00;
}

#include "common.h"

float func_00209270();
void func_0022E888(void *, float);
int func_0023C118();

void func_002531B8(int arg0, int arg1, void *arg2) {
    int var_2;
    void *temp_16;
    void *temp_4;
    unsigned int *p = (unsigned int *)(arg0 + 0xC);
    temp_16 = *(void **)((char *)arg2 + 4);
    temp_4 = *(void **)((char *)temp_16 + 0x98);
    if (temp_4 != 0) {
        var_2 = func_0023C118(temp_4);
    } else {
        var_2 = *(int *)((char *)temp_16 + 0x80);
    }
    func_0022E888(temp_16, func_00209270(p, var_2));
}
void func_00205858(s32, void *);
void func_00253218(s32 arg0, s32 arg1)
{
  void *temp_16;
  temp_16 = arg0 + 0xC;
  func_00205858(arg1, temp_16);
  *((s32 *) (((char *) temp_16) + 0x6C)) = (s32) ((*((s32 *) (((char *) temp_16) + 0x6C))) | 0x4000);
}

void func_00253250(int arg0, int arg1, void *arg2) {
    void *temp_4;
    void *temp_5;
    temp_5 = (*(void **)((char *)(arg2) + (4)));
    (*(void **)((char *)(temp_5) + (0x120))) = (void *) (arg0 + 0xC);
    temp_4 = (*(void **)((char *)(temp_5) + (0)));
    (*(int *)((char *)(temp_4) + (4))) = (int) ((*(int *)((char *)(temp_4) + (4))) | 0x8000);
    (*(void **)((char *)((*(void **)((char *)(temp_5) + (0x120)))) + (0x84))) = temp_5;
}

int func_0023DDD0();
void func_00253278(int arg0, int arg1, void *arg2) {
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_16 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        func_0023DDD0(temp_16);
    }
}

int func_00253830();
void func_002532C0(int arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_16 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(temp_16) + (0x12C)));
        if (temp_4 != 0) {
            func_00253830(temp_4);
        }
    }
}

int func_002461C0();
void func_00253310(int arg0, int arg1, void *arg2) {
    int temp_4;
    void *temp_16;
    void *temp_3;
    temp_16 = (*(void **)((char *)(arg2) + (4)));
    temp_3 = (*(void **)((char *)(temp_16) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(temp_16 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(temp_16) + (0x12C)));
        if (temp_4 != 0) {
            func_002461C0(temp_4);
        }
    }
}

int func_00253E48();
void func_00253360(int a0, int a1, int a2) {
    func_00253E48(*(int *)((char *)(*(int *)((char *)(a2) + 4)) + 300));
    __asm__ volatile ("");
}

void *func_0023DE78(s32);                           /* extern */

void func_00253380(void *arg0, void *arg1, void *arg2) {
    s32 temp_2;
    long temp_3;
    void *temp_2_2;

    temp_2 = (*(s32 *)((char *)(arg2) + (4)));
    if (temp_2 != 0) {
        temp_2_2 = func_0023DE78(temp_2);
        if (temp_2_2 != 0) {
            (*(f32 *)((char *)(temp_2_2) + (0x98))) = (f32) (*(f32 *)((char *)(arg0) + (0xC)));
            (*(f32 *)((char *)(temp_2_2) + (0x9C))) = (f32) (*(f32 *)((char *)(arg0) + (0x10)));
            temp_3 = ((*(long *)((char *)(temp_2_2) + (0x90))) & ~0xC0) | (((*(u16 *)((char *)(arg0) + (0x18))) & 3) << 6);
            (*(long *)((char *)(temp_2_2) + (0x90))) = temp_3;
            (*(long *)((char *)(temp_2_2) + (0x90))) = (long) ((temp_3 & ~0x300) | (((*(u16 *)((char *)(arg0) + (0x14))) & 3) << 8));
        }
    }
}

#include "common.h"



void func_00253408(void *arg0) {
    struct Iter_func_00253408 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (*(u16 *)temp_2) {
        case 0x6D:
            *(s32 *)((char *)arg0 + 0xC) = *(s32 *)((char *)temp_2 + 4);
            break;
        case 0xFFFF:
            temp_2 = 0;
            break;
        }
        func_002080A0(&sp);
    }
    sp.vt = (void *)D_002EFF00;
}
void func_00253498(void *arg0, int arg1, void *arg2) {
    int temp_5_2;
    void *temp_2;
    void *temp_5;
    void *var_6;
    temp_5 = (*(void **)((char *)(arg2) + (4)));
    var_6 = (*(void **)((char *)(temp_5) + (0x120)));
    if (var_6 == 0) {
        var_6 = arg0 + 0x10;
        temp_2 = (*(void **)((char *)(temp_5) + (0)));
        (*(void **)((char *)(temp_5) + (0x120))) = var_6;
        (*(int *)((char *)(temp_2) + (4))) = (int) ((*(int *)((char *)(temp_2) + (4))) | 0x8000);
        (*(void **)((char *)((*(void **)((char *)(temp_5) + (0x120)))) + (0x84))) = temp_5;
    }
    temp_5_2 = (*(int *)((char *)(arg0) + (0xC)));
    if (temp_5_2 != 0) {
        (*(int *)((char *)(var_6) + (0x78))) = temp_5_2;
        (*(int *)((char *)(var_6) + (0x6C))) = (int) (((*(int *)((char *)(var_6) + (0x6C))) & 0xFFFEFFFF) | 0x10000);
    }
}

void func_002534F8(int arg0, int arg1, void *arg2) {
    void *temp_4;
    temp_4 = (*(void **)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x120)));
    if (temp_4 != 0) {
        (*(int *)((char *)(temp_4) + (0x78))) = 0;
        (*(int *)((char *)(temp_4) + (0x6C))) = (int) ((*(int *)((char *)(temp_4) + (0x6C))) & 0xFFFEFFFF);
    }
}

void func_00253528(int arg0, int arg1, void *arg2) {
    void *temp_4;
    temp_4 = (*(void **)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x120)));
    if (temp_4 != 0) {
        (*(int *)((char *)(temp_4) + (0x6C))) = (int) ((*(int *)((char *)(temp_4) + (0x6C))) & 0xFFFEFFFF);
    }
}

void func_00253558(int arg0, int arg1, void *arg2) {
    void *temp_5;
    temp_5 = (*(void **)((char *)((*(void **)((char *)(arg2) + (4)))) + (0x120)));
    if (temp_5 != 0) {
        (*(int *)((char *)(temp_5) + (0x6C))) = (int) (((*(int *)((char *)(temp_5) + (0x6C))) & 0xFFFEFFFF) | 0x10000);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253588);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002535D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253660);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253718);


void func_002537D8(s32 arg0, s32 arg1) {
    func_00253CA0(arg0);
    func_00253BD0(arg0);
    func_00253D70(arg0);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253830);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002538F8);

volatile unsigned short func_00253938(void *arg0)
{
  int new_var2;
  s32 *new_var;
  new_var2 = 0xFF;
  *((s8 *) (((char *) arg0) + 0xDE)) = new_var2;
  if ((*((u16 *) (((char *) arg0) + 0xDC))) == 0xFFFF)
  {
    new_var = (s32 *) (((char *) arg0) + 0xD8);
    *new_var = 0;
  }
}

int func_00291398();
void func_00253960(void *arg0) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0xD4)));
    if (temp_4 != 0) {
        func_00291398(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253988);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253A08);

s32 func_00291B20(s32, s32);

void func_00253A48(void *arg0, f32 fparg0) {
    s32 temp_5;

    (*(f32 *)((char *)(arg0) + (0xB4))) = fparg0;
    temp_5 = (*(s32 *)((char *)(arg0) + (0xD4)));
    (*(long *)((char *)(arg0) + (0x88))) = (long) ((*(long *)((char *)(arg0) + (0x88))) | (0x8000UL << 0x20));
    if (temp_5 != 0) {
        func_00291B20(temp_5, temp_5);
    }
}

void func_00253A88(void *arg0, f32 fparg0) {
    void *temp_5;

    temp_5 = (*(void * *)((char *)(arg0) + (0xD4)));
    (*(f32 *)((char *)(arg0) + (0xA8))) = fparg0;
    (*(long *)((char *)(arg0) + (0x88))) = (long) ((*(long *)((char *)(arg0) + (0x88))) | (0x8000UL << 0x1E));
    if (temp_5 != 0) {
        (*(f32 *)((char *)(temp_5) + (0x31C))) = fparg0;
    }
}

void func_00253AB8(void *arg0, f32 fparg0) {
    void *temp_5;

    temp_5 = (*(void * *)((char *)(arg0) + (0xD4)));
    (*(f32 *)((char *)(arg0) + (0xAC))) = fparg0;
    (*(long *)((char *)(arg0) + (0x88))) = (long) ((*(long *)((char *)(arg0) + (0x88))) | (0x8000UL << 0x2F));
    if (temp_5 != 0) {
        (*(f32 *)((char *)(temp_5) + (0x320))) = (f32) (*(f32 *)((char *)(arg0) + (0xA8)));
    }
}

s32 func_00291B38(s32, s32);

void func_00253AE8(void *arg0, f32 fparg0) {
    s32 temp_5;

    (*(f32 *)((char *)(arg0) + (0xB0))) = fparg0;
    temp_5 = (*(s32 *)((char *)(arg0) + (0xD4)));
    (*(long *)((char *)(arg0) + (0x88))) = (long) ((*(long *)((char *)(arg0) + (0x88))) | (0x8000UL << 0x1F));
    if (temp_5 != 0) {
        func_00291B38(temp_5, temp_5);
    }
}

void func_00291B40(int, float, float);
void func_00253B28(char *arg0, float fparg0) {
    int temp_4 = *(int *)(arg0 + 0xD4);
    if (temp_4 != 0) {
        func_00291B40(temp_4, fparg0, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253B50);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253BD0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253CA0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253D70);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253E48);

void func_00253E98(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0xd4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x8c))(member + *(short *)(vt + 0x88));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00253ED0);

void func_00253ED8(char *a0, int a1) {
    int res = func_00192118(a1 + 0xD4, 1);
    if (res != 0) {
        int vt = *(int *)(res + 0x14);
        ((void (*)(int, int, float))(*(int *)(vt + 0xDC)))(res + *(short *)(vt + 0xD8), **(int **)(a0 + 0x94), 0.0f);
    }
}
void func_00253F30(int *a) { a[32] = 0; a[33] = 0; *(int *)(a[37] + 136) &= ~0x40; }

#include "common.h"


char *func_001923A8();

void func_0018E808();

void func_0018E4F0();

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec_253F50;

void func_00253F50(char *self, Vec_253F50 *rotation) {
    char *p = *(char **)(self + 0x80);
    if (p != 0) {
        char *q = func_001923A8(func_00192118(p + 0xD4, 0));
        Vec_253F50 *m = (Vec_253F50 *)(q + 0x30);
        Vec_253F50 sp_v[4];
        char *sp = (char *)sp_v;
        *(Vec_253F50 *)sp = *(Vec_253F50 *)(q + 0);
        *(Vec_253F50 *)(sp + 16) = *(Vec_253F50 *)(q + 0x10);
        *(Vec_253F50 *)(sp + 32) = *(Vec_253F50 *)(q + 0x20);
        *(Vec_253F50 *)(sp + 48) = *m;
        func_0018E808(sp);
        *(Vec_253F50 *)(self + 0x70) = *rotation;
        func_0018E4F0(sp, self + 0x70, self + 0x70);
    }
}
struct S253FD8 {
    u128 v;
};
extern void func_00249138(void *, void *, struct S253FD8 *, void *);
void func_00253FD8(void *a0, void *a1, char *a2) {
    char *q = *(char **)(a2 + 0x94);
    struct S253FD8 s;
    s.v = *(u128 *)(q + 0x20);
    *(float *)((char *)&s + 0xC) = *(float *)(q + 0xF4);
    func_00249138(a0, a1, &s, a2);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254010);

void func_00254080(int a0, float *a1, float lim) {
    float x = a1[0], y = a1[1], z = a1[2];
    float sum = x * x + y * y + z * z;
    float len;
    __asm__("nop\n\tnop\n\tsqrt.s %0, %1" : "=f"(len) : "f"(sum));
    if (lim < len) {
        float scale;
        __asm__("nop\n\tnop\n\tdiv.s %0, %1, %2" : "=f"(scale) : "f"(lim), "f"(len));
        a1[0] *= scale;
        a1[1] *= scale;
        a1[2] *= scale;
    }
}

struct Sub_2540E8 {
    char pad[0xF4];
    float ff4;
};
struct Self_2540E8 {
    char pad[0x94];
    struct Sub_2540E8 *f94;
};
void func_002540E8(struct Self_2540E8 *a0, float *a1) {
    float x = a1[0], y = a1[1], z = a1[2];
    float sum = x * x + y * y + z * z;
    float lim = a0->f94->ff4;
    float len;
    __asm__("nop\n\tnop\n\tsqrt.s %0, %1" : "=f"(len) : "f"(sum));
    if (lim < len) {
        float scale;
        __asm__("nop\n\tnop\n\tdiv.s %0, %1, %2" : "=f"(scale) : "f"(lim), "f"(len));
        a1[0] *= scale;
        a1[1] *= scale;
        a1[2] *= scale;
    }
}

void func_00254158(void) {
}

void func_0023D168(int, int);
struct S_254160 {
    unsigned long pad : 58;
    unsigned long b58 : 1;
};
void func_00254160(char *a0, float f) {
    int p = *(int *)(a0 + 0x94);
    func_0023D168(p, *(int *)(*(int *)p + 8));
    *(float *)(a0 + 0xC4) = f;
    ((struct S_254160 *)(a0 + 0x88))->b58 = 1;
    *(int *)(a0 + 0xC0) = 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002541B8);

struct Arg_254280 {
    char pad0[0xA];
    unsigned char fa;
    char pad1[0x11];
    unsigned char f1c;
};
struct Self_254280 {
    struct Arg_254280 *f00;
    char pad0[0x20];
    int f24;
    struct {
        unsigned int lo7 : 7;
        unsigned int b7 : 1;
        unsigned int hi4 : 4;
        unsigned int pad : 20;
    } f28;
};
struct Self_254280 *func_00254280(struct Self_254280 *a0, struct Arg_254280 *a1) {
    a0->f00 = a1;
    a0->f28.lo7 = a1->fa & 0x7F;
    a0->f28.b7 = 0;
    a0->f28.hi4 = a1->f1c;
    a0->f24 = 0;
    return a0;
}

void func_002542D0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002542F8);

void func_002543E8(void *arg0, void *arg1) {
    int temp_3;
    (*(void **)((char *)(arg0) + (0))) = arg1;
    temp_3 = (((*(int *)((char *)(arg0) + (0x28))) & ~0x7F) | ((*(unsigned char *)((char *)(arg1) + (0xA))) & 0x7F)) & ~0x80;
    (*(int *)((char *)(arg0) + (0x28))) = temp_3;
    (*(int *)((char *)(arg0) + (0x28))) = (int) ((temp_3 & ~0xF00) | (((*(unsigned char *)((char *)(arg1) + (0x1C))) & 0xF) << 8));
}

void func_00207C10();
void func_00254430(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254450(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00254460(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254480);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254488);

void func_00207C10();
void func_00254490(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002544B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002544B8);

void func_00207C10();
void func_002544C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002544E0(void) {
    return 12;
}

void func_00207C10();
void func_002544E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254508);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254510);

void func_00207C10();
void func_00254518(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254538(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_00254540(char *self, int a) {
    func_00209188(self + 0x24, 2);
    func_00209188(self + 0x20, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254590);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254598);

void func_00209188();
void func_0023EB88();
void func_00207C10();
void func_002545A0(char *self, int a) {
    func_00209188(self + 0xb0, 2);
    func_0023EB88(self + 0x20, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_002545F0(void) {
    return 192;
}

void func_00207C10();
void func_002545F8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254618(void) {
    return 12;
}

void func_00207C10();
void func_00254620(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254640(void) {
    return 12;
}

void func_00207C10();
void func_00254648(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254668(void) {
    return 32;
}

void func_00207C10();
void func_00254670(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254690(void) {
    return 20;
}

void func_00209188();
void func_00207C10();
void func_00254698(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002546F8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254700);

void func_00207C10();
void func_00254708(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254728(void) {
    return 12;
}

int func_00192118();
int func_001969B0();
void func_00254730(int arg0, int arg1, void *arg2) {
    int temp_2;
    temp_2 = func_00192118(*(*(int **)((char *)(arg2) + (4))) + 0xD4, 6);
    if (temp_2 != 0) {
        func_001969B0(temp_2);
    }
}

void func_00254768(char *a0, char *a1, char *a2) {
    char *obj = *(char **)(*(char **)(a2 + 4) + 132);
    char *vt = *(char **)(obj + 64);
    ((void (*)(char *))*(void **)(vt + 44))(obj + *(s16 *)(vt + 40));
}

void func_00254798(int a, int b, int *c) { int *p = *(int **)(c[1]); p[1] &= ~0x40; }

void func_00207C10();
void func_002547B8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002547D8(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_002547E0(char *self, int a) {
    func_00209188(self + 0x18, 2);
    func_00209188(self + 0x14, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_00254830(void) {
    return 28;
}

void func_00207C10();
void func_00254838(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254858(void) {
    return 64;
}

void func_00207C10();
void func_00254860(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254880(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_00254890(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002548B0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_002548C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_002548E0(void) {
    return 16;
}

void func_00207C10();
void func_002548E8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_00254908(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_0023CB98();

void func_00254918(void *a0, void *a1, char *a2) {
    func_0023CB98(*(int *)(a2 + 0x4));
    __asm__ volatile ("");
}


s32 func_00208088(void *);

void func_00254938(void *arg0) {
    struct Iter_func_00254938 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (*(u16 *)temp_2) {
        case 0x65:
            *(f32 *)((u8 *)arg0 + 0xC) = *(f32 *)((u8 *)temp_2 + 4);
            break;
        case 0xC2:
            *(f32 *)((u8 *)arg0 + 0x10) = *(f32 *)((u8 *)temp_2 + 4);
            break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002549E0);

void func_00254A90(void *arg0) {
    struct Iter_func_00254A90 { void *vt; char pad[0xC]; } sp;
    void *temp_2;

    func_00208008(&sp);
    func_00208068(&sp);
while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if ((*(u16 *)((char *)(temp_2) + (0))) == 0x6D) {
            (*(s16 *)((char *)(arg0) + (0xC))) = (s16) (*(volatile s32 *)((char *)(temp_2) + (4)));
        }
        func_002080A0(&sp);

    }
    sp.vt = (void *)D_002EFF00;
}

struct S_254B20 {
    char pad[0x2C];
    char *arr[1];
};
void func_00254B20(char *arg0, int arg1, struct S_254B20 *arg2, char *arg3) {
    unsigned char temp_2 = *(unsigned char *)(arg3 + 0x18);
    if (temp_2 != 0) {
        *(unsigned short *)(arg2->arr[temp_2 - 1] + 0x1A) = *(unsigned short *)(arg0 + 0xC);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254B48);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254BD0);

void func_00254BD8(void) {
    func_00251120(1, 0xFFFF);
    __asm__ volatile ("");
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254BF8);

#include "common.h"

void func_00101218(void *, f32, f32, f32, f32);

extern char D_00302E08[];

int memset(void *, int, int);

void *func_00254E38(char *arg0) {
    f32 f;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    *(s32 *)(arg0 + 0x20) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(f32 *)(arg0 + 4) = 0.5f;
    *(f32 *)(arg0 + 8) = 0.5f;
    *(void **)(arg0 + 0x34) = D_00302E08;
    f = *(f32 *)(arg0 + 0x18);
    func_00101218(arg0 + 0x28, f, f, f, 0.5f);
    *(s32 *)(arg0 + 0x2C) = 0;
    *(s32 *)(arg0 + 0x30) = 0;
    memset(arg0, 0, 4);
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0) = ((*(s32 *)(arg0 + 0) & ~0x7800) | 0x1800) & ~0xF;
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00254EE0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00255040);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00255188);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002554B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002555F8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002557C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002558C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002559E0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00255B20);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00255CC0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00255F30);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256620);

void func_00203F88(int, int);
static inline unsigned char ge_2567C0(int a, int b) {
    return (a < b) ^ 1;
}
void func_002567C0(int a0, int a1) {
    int p;
    if (*(int *)(a0 + 0xC) != 0) {
        int cur = *(int *)(a1 + 4);
        int prev = *(int *)(a0 + 0x28);
        if (prev == 0) {
            *(int *)(a0 + 0x28) = cur;
        } else {
            if (ge_2567C0(cur - prev, *(int *)(a0 + 0x2C))) {
                *(int *)(a0 + 0x2C) = 0;
                *(int *)(a0 + 0x28) = 0;
            }
        }
    }
    p = *(int *)(a0 + 0x30);
    if (p != 0) {
        func_00203F88(p + 0x90, *(int *)(a0 + 8));
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256830);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256958);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256A70);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256B98);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256D20);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256E50);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00256FD0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257090);

struct Self_257150 {
    char pad0[4];
    unsigned char *f04;
    char pad1[4];
    unsigned char *f0c;
    int f10;
    struct {
        unsigned int p0 : 12;
        unsigned int b12 : 1;
        unsigned int count : 5;
        unsigned int bf18 : 6;
        unsigned int b24 : 1;
        unsigned int b25 : 1;
        unsigned int b26 : 1;
        unsigned int b27 : 1;
        unsigned int bf28 : 3;
        unsigned int b31 : 1;
    } bf;
    int f18;
    int f1c[4];
    int f2c[4];
};
void func_00257150(struct Self_257150 *a0) {
    unsigned int i;
    a0->bf.b24 = 1;
    a0->bf.b25 = 1;
    a0->bf.b26 = 1;
    a0->bf.b27 = 1;
    a0->bf.b12 = 1;
    a0->bf.bf18 = 0x1F;
    a0->bf.bf28 = 1;
    a0->bf.b31 = 1;
    a0->f18 = 0;
    for (i = 0; i < a0->bf.count; i++) {
        a0->f0c[i] = 0;
        a0->f04[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        a0->f1c[i] = 0;
        a0->f2c[i] = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257230);

struct VtblEntry_257 {
    short delta;
    short index;
    void *(*pfn)(void *);
};
extern char D_00302660[];
extern char D_003026B8[];
struct Item_257 {
    int f00;
    struct {
        unsigned int id : 12;
    } bf;
    unsigned char f08;
};
struct Arr_257 {
    struct Item_257 **items;
    int count;
};
struct Self_257 {
    char pad0[0x3C];
    struct Arr_257 arr;
};
struct Iter_257 {
    struct VtblEntry_257 *vtbl;
    struct Arr_257 *arr;
    int idx;
};
static __inline__ int iter_done_257(struct Iter_257 *it) {
    int done = 0;
    if (it->idx < 0 || (unsigned int)it->idx >= (unsigned int)it->arr->count) {
        done = 1;
    }
    return done;
}

int func_00257310(a0, a1)
struct Self_257 *a0;
int a1;
{
    struct Iter_257 sp;
    int count = 0;
    sp.vtbl = (struct VtblEntry_257 *)D_00302660;
    sp.arr = &a0->arr;
    sp.idx = 0;
    while (!(unsigned char)iter_done_257(&sp)) {
        struct Item_257 **p = (struct Item_257 **)sp.vtbl[4].pfn((char *)&sp + sp.vtbl[4].delta);
        if ((*p)->bf.id == a1) {
            *(struct VtblEntry_257 * volatile *)&sp.vtbl = (struct VtblEntry_257 *)D_003026B8;
            return count;
        }
        count++;
        sp.idx++;
    }
    *(struct VtblEntry_257 * volatile *)&sp.vtbl = (struct VtblEntry_257 *)D_003026B8;
    return -1;
}

struct Item_257 *func_002573E0(struct Self_257 *a0, int a1) {
    struct Iter_257 sp;
    sp.vtbl = (struct VtblEntry_257 *)D_00302660;
    sp.arr = &a0->arr;
    sp.idx = 0;
    while (!(unsigned char)iter_done_257(&sp)) {
        struct Item_257 **p = (struct Item_257 **)sp.vtbl[4].pfn((char *)&sp + sp.vtbl[4].delta);
        struct Item_257 *item = *p;
        if (item->bf.id == a1) {
            *(struct VtblEntry_257 * volatile *)&sp.vtbl = (struct VtblEntry_257 *)D_003026B8;
            return item;
        }
        sp.idx++;
    }
    *(struct VtblEntry_257 * volatile *)&sp.vtbl = (struct VtblEntry_257 *)D_003026B8;
    return 0;
}

int func_002574A0(struct Self_257 *a0, int a1) {
    struct Iter_257 sp;
    int count = 0;
    sp.vtbl = (struct VtblEntry_257 *)D_00302660;
    sp.arr = &a0->arr;
    sp.idx = 0;
    while (!(unsigned char)iter_done_257(&sp)) {
        struct Item_257 **p = (struct Item_257 **)sp.vtbl[4].pfn((char *)&sp + sp.vtbl[4].delta);
        unsigned char f08 = (*p)->f08;
        sp.idx++;
        count += (f08 >> a1) & 1;
    }
    *(struct VtblEntry_257 * volatile *)&sp.vtbl = (struct VtblEntry_257 *)D_003026B8;
    return count;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257568);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257570);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257778);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257CC0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00257F08);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00258040);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002581A0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00258A78);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00258A80);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00258BC8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00258F20);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259090);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259158);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002591F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259480);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259488);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002597C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002598E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002598F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259908);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259920);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259928);

int func_00259950(int arg0, int arg1) {
    int t1;
    int t2;
    *(int *)((char *)arg0 + 32) = arg1;
    t1 = *(int *)((char *)arg0 + 28);
    if (t1 != 0) {
        t2 = func_00259950(t1, arg1);
        return t2;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259980);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259988);

void func_00259F08();
void func_00259990(void *self, int flags) {
    func_00259F08(self, flags);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002599B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002599B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002599F0);

extern char D_00302D08[];
void func_002558C8();
char *func_002599F8(char *self, int p5) {
    func_002558C8(self);
    *(int *)(self + 0x88) = p5;
    *(void **)(self + 0x34) = D_00302D08;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259A40);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259A48);

void func_00259A90(int a0, int a1, int a2) {
    int idx = func_00259AF0(a0, a1);
    int p = (idx < 0) ? 0 : *(int *)(a0 + (idx << 2) + 0x208);
    *(int *)(p + 0x20) = a2;
    if (*(int *)(p + 0x1C) != 0) {
        func_00259950(*(int *)(p + 0x1C), a2);
    }
}
s32 func_00259AF0(s32 _u0, s32 arg1) {
    s32 var_3;
    s32 var_6;
    long var_4;

    var_4 = 1;
    var_6 = -1;
    var_3 = 0;
    do {
        var_6 = (arg1 & var_4) ? var_3 : var_6;
        var_3 += 1;
        var_4 *= 2;
    } while (var_3 < 0x40);
    return var_6;
}

void func_00254EE0(int, int, int);
void func_00259B20(char *a0, unsigned long a1, int a2, int a3) {
    unsigned int i;
    unsigned long bit = 1;
    int *arr = (int *)(a0 + 0x208);
    unsigned long mask = a1 & ~*(unsigned long *)a0;
    for (i = 0; i < 64; i++) {
        if (mask & bit) {
            int obj = *arr;
            if (obj != 0) {
                func_00254EE0(obj, a2, a3);
            }
        }
        bit <<= 1;
        arr++;
    }
}
void func_00255040(int, int, int);
void func_00259BC0(char *a0, unsigned long a1, int a2, int a3) {
    unsigned int i;
    unsigned long bit = 1;
    int *arr = (int *)(a0 + 0x208);
    unsigned long mask = a1 & ~*(unsigned long *)a0;
    for (i = 0; i < 64; i++) {
        if (mask & bit) {
            int obj = *arr;
            if (obj != 0) {
                func_00255040(obj, a2, a3);
            }
        }
        bit <<= 1;
        arr++;
    }
}
extern char D_00302CC8[];
struct Self_259C60 {
    long f00;
    long f08[64];
    int f208[64];
    void *f308;
};
struct Self_259C60 *func_00259C60(struct Self_259C60 *a0) {
    unsigned int i;
    a0->f00 = 0;
    a0->f308 = D_00302CC8;
    for (i = 0; i < 64; i++) {
        a0->f208[i] = 0;
    }
    for (i = 0; i < 64; i++) {
        a0->f08[i] = 0;
    }
    return a0;
}

extern char D_00302CC8[];

void func_00259CB8(void *self, int flags) {
    *(void **)((char *)self + 0x308) = D_00302CC8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00259CE8(char *a, int idx, int val) {
    a += (idx << 2);
    *(int *)(a + 0x208) = val;
}

void func_00259CF8(a0)
    char *a0;
{
    char **p = (char **)(a0 + 0x208);
    unsigned int i = 0;
    do {
        char *q = *p;
        if (q != 0) {
            void **vt = *(void ***)(q + 0x34);
            void (*fn)(char *) = (void (*)(char *))vt[21];
            fn(q + *(short *)(vt + 20));
        }
        i++;
        p++;
    } while (i < 0x40);
}

void func_00259D58(a0)
    char *a0;
{
    char **p = (char **)(a0 + 0x208);
    unsigned int i = 0;
    do {
        char *q = *p;
        if (q != 0) {
            void **vt = *(void ***)(q + 0x34);
            void (*fn)(char *) = (void (*)(char *))vt[23];
            fn(q + *(short *)(vt + 22));
        }
        i++;
        p++;
    } while (i < 0x40);
}

void func_00259DB8(a0, a1)
    char *a0;
    int a1;
{
    char **p = (char **)(a0 + 0x208);
    unsigned int i = 0;
    do {
        char *q = *p;
        p++;
        if (q != 0) {
            void **vt = *(void ***)(q + 0x34);
            void (*fn)(char *, int) = (void (*)(char *, int))vt[25];
            fn(q + *(short *)(vt + 24), a1);
        }
        i++;
    } while (i < 0x40);
}

void func_00259E28(a0, a1)
    char *a0;
    int a1;
{
    char **p = (char **)(a0 + 0x208);
    unsigned int i = 0;
    do {
        char *q = *p;
        p++;
        if (q != 0) {
            void **vt = *(void ***)(q + 0x34);
            void (*fn)(char *, int) = (void (*)(char *, int))vt[29];
            fn(q + *(short *)(vt + 28), a1);
        }
        i++;
    } while (i < 0x40);
}

void func_00259E98(a0)
    char *a0;
{
    char **p = (char **)(a0 + 0x208);
    unsigned int i = 0;
    do {
        char *q = *p;
        if (q != 0) {
            void **vt = *(void ***)(q + 0x34);
            void (*fn)(char *) = (void (*)(char *))vt[27];
            fn(q + *(short *)(vt + 26));
        }
        i++;
        p++;
    } while (i < 0x40);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259EF8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00259F00);

extern char D_00302E08[];

void func_00259F08(void *self, int flags) {
    *(void **)((char *)self + 0x34) = D_00302E08;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0019FFA0();
void func_00259F38(int a0, int a1) {
    if ((*(int *)((char *)(a0) + 0) & 0x400) != 0) {
        func_0019FFA0(a1, (a0 + 4));
    }
}

int func_001A0030();
void func_00259F68(void *arg0, int arg1, void *arg2) {
    float temp_f0;
    void *temp_2;
    if ((*(int *)((char *)(arg0) + (0))) & 0x400) {
        func_001A0030(arg1, arg2);
    }
    temp_2 = (*(void **)((char *)(arg0) + (0x24)));
    if (temp_2 != 0) {
        temp_f0 = (*(float *)((char *)(temp_2) + (0x10)));
        (*(float *)((char *)(arg2) + (0))) = (float) ((*(float *)((char *)(arg2) + (0))) * temp_f0);
        (*(float *)((char *)(arg2) + (4))) = (float) ((*(float *)((char *)(arg2) + (4))) * temp_f0);
    }
}

void func_00259FD8(void *arg0) {
    (*(s32 *)((char *)(arg0) + (0x10))) = 0;
    (*(s32 *)((char *)(arg0) + (0xC))) = 0;
    (*(s32 *)((char *)(arg0) + (0x14))) = 0;
    (*(s32 *)((char *)(arg0) + (0x18))) = 0;
    (*(s32 *)((char *)(arg0) + (0))) = (s32) (((*(s32 *)((char *)(arg0) + (0))) & ~0xF0) | 0x110);
}

void func_0025A000(char *self) {
    char *o = *(char **)(self + 0x1c);
    if (o) {
        char *vt = *(char **)(o + 0x34);
        ((void (*)())*(void **)(vt + 0x5c))(o + *(short *)(vt + 0x58));
    }
}

void func_0025A038(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x1c);
    if (member != 0) {
        char *vt = *(char **)(member + 0x34);
        ((void (*)(char *))*(void **)(vt + 0x74))(member + *(short *)(vt + 0x70));
    }
}

void func_0025A070(char *self) {
    char *o = *(char **)(self + 0x1c);
    if (o) {
        char *vt = *(char **)(o + 0x34);
        ((void (*)())*(void **)(vt + 0x6c))(o + *(short *)(vt + 0x68));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A0A8);

void func_00259F08();
void func_0025A120(void *self, int flags) {
    func_00259F08(self, flags);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A140);

extern u8 D_00302C48[];

void *func_0025A148(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_002558C8(arg0);
    (*(s32 *)((char *)(arg0) + (0x88))) = arg1;
    (*(s32 *)((char *)(arg0) + (0x8C))) = arg3;
    (*(s32 *)((char *)(arg0) + (0x90))) = arg2;
    (*(s32 **)((char *)(arg0) + (0x34))) = &D_00302C48;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A1B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A1B8);

void func_0025A1E0(void) {
}

void func_0025A1E8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A1F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A1F8);

void func_0025A218(void) {
}

void func_0025A220(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A228);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A230);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A238);

int func_0025A240(int **a0, int a1)
{
  int res;
  int *new_var;
  if (a1 < (*((int *) (a0 + 16))))
  {
    new_var = &a0[15][a1];
    res = *new_var;
  }
  else
  {
    res = 0;
  }
  return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A268);

int func_0025A270(int **a0, int a1)
{
  int *new_var;
  int res;
  if (a1 < (*((int *) (a0 + 16))))
  {
    new_var = &((int *) (*((int **) (a0 + 15))))[a1];
    res = *new_var;
  }
  else
  {
    res = 0;
  }
  return res;
}

void func_0025A298(void) {
}

void func_00259F08();
void func_0025A2A0(void *self, int flags) {
    func_00259F08(self, flags);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A2C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A2C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A2E0);

void func_0025A388(char *a0) {
    int p1 = *(int *)(a0 + 0xA4);
    int p2;
    if (p1 != 0) {
        int vt1 = *(int *)(p1 + 0x4C);
        ((void (*)(int, int))(*(int *)(vt1 + 0x34)))(p1 + *(short *)(vt1 + 0x30), 0);
    }
    p2 = *(int *)(a0 + 0x1C);
    if (p2 != 0) {
        int vt2 = *(int *)(p2 + 0x34);
        ((void (*)(int))(*(int *)(vt2 + 0x5C)))(p2 + *(short *)(vt2 + 0x58));
    }
}
void func_0025A3E8(char *a0) {
    int p1 = *(int *)(a0 + 0xA4);
    int p2;
    if (p1 != 0) {
        int vt1 = *(int *)(p1 + 0x4C);
        ((void (*)(int, int))(*(int *)(vt1 + 0x44)))(p1 + *(short *)(vt1 + 0x40), 0);
    }
    p2 = *(int *)(a0 + 0x1C);
    if (p2 != 0) {
        int vt2 = *(int *)(p2 + 0x34);
        ((void (*)(int))(*(int *)(vt2 + 0x6C)))(p2 + *(short *)(vt2 + 0x68));
    }
}

extern int D_00302EB8[16];

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A448);

int func_0025A4A0(int arg0, int arg1) {
    int t1;
    int t2;
    unsigned char t3;
    int t4;
    int t5;
    t1 = *(int *)((char *)arg0 + 136);
    t2 = *(int *)((char *)t1 + 12);
    t3 = *(unsigned char *)(t2 + arg1);
    t4 = func_0025A268(t1, t3);
    t5 = *(int *)((char *)arg0 + 140);
    return ((unsigned int)(t4 ^ t5) < (unsigned int)1);
}

void func_0025A4E0(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x40);
    *(float *)(a + 0x48) = *(float *)(a + 0x58);
    *(float *)(a + 0x4c) = *(float *)(a + 0x5c);
    *(float *)(a + 0x68) = *(float *)(a + 0x78);
    *(float *)(a + 0x6c) = *(float *)(a + 0x7c);
}

void func_0025A510(char *a) {
    *(int *)(a + 0x3c) = *(int *)(a + 0x38);
    *(float *)(a + 0x50) = *(float *)(a + 0x48);
    *(float *)(a + 0x54) = *(float *)(a + 0x4c);
    *(float *)(a + 0x70) = *(float *)(a + 0x68);
    *(float *)(a + 0x74) = *(float *)(a + 0x6c);
}

void func_0025A540(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x44);
    *(float *)(a + 0x48) = *(float *)(a + 0x60);
    *(float *)(a + 0x4c) = *(float *)(a + 0x64);
    *(float *)(a + 0x68) = *(float *)(a + 0x80);
    *(float *)(a + 0x6c) = *(float *)(a + 0x84);
}

void func_0025A570(char *a) {
    *(int *)(a + 0x3c) = *(int *)(a + 0x38);
    *(float *)(a + 0x50) = *(float *)(a + 0x48);
    *(float *)(a + 0x54) = *(float *)(a + 0x4c);
    *(float *)(a + 0x70) = *(float *)(a + 0x68);
    *(float *)(a + 0x74) = *(float *)(a + 0x6c);
}

void func_0025A5A0(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x40);
    *(float *)(a + 0x48) = *(float *)(a + 0x58);
    *(float *)(a + 0x4c) = *(float *)(a + 0x5c);
    *(float *)(a + 0x68) = *(float *)(a + 0x78);
    *(float *)(a + 0x6c) = *(float *)(a + 0x7c);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A5D0);

void func_0025A680(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x44);
    *(float *)(a + 0x48) = *(float *)(a + 0x60);
    *(float *)(a + 0x4c) = *(float *)(a + 0x64);
    *(float *)(a + 0x68) = *(float *)(a + 0x80);
    *(float *)(a + 0x6c) = *(float *)(a + 0x84);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A6B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A760);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A7C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A890);

void func_00259F08();
void func_0025A900(void *self, int flags) {
    func_00259F08(self, flags);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A920);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A928);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025A938);

extern int D_003029D8[];
struct VEntry_25A9F0 {
    short delta;
    short pad;
    void (*pfn)(void *, int);
};
struct Sub_25A9F0 {
    char pad[0xC];
    struct VEntry_25A9F0 *vtbl;
};
struct Self_25A9F0 {
    char pad0[0x34];
    int *f34;
    char pad1[0x50];
    unsigned char f88;
    char pad2[7];
    struct Sub_25A9F0 **f90;
};
int func_001815F0();
void func_0025A9F0(struct Self_25A9F0 *a0, int a1) {
    unsigned int i = 0;
    a0->f34 = D_003029D8;
    while (i < a0->f88) {
        struct Sub_25A9F0 *s = a0->f90[i];
        if (s != 0) {
            s->vtbl[1].pfn((char *)s + s->vtbl[1].delta, 3);
        }
        i++;
    }
    if (a0->f90 != 0) {
        func_001815F0(a0->f90);
    }
    func_00259F08(a0, a1);
}

int func_001A8268();

s32 func_0025AAA0(char *arg0, s32 arg1, s32 arg2) {
    unsigned short new_var;
    s32 *arr = *((s32 **) (arg0 + 0x90));
    s32 t17 = (*((u8 *) (arg0 + 0x89))) * ((*((u8 *) (arg0 + 0x8A))) + 1);
    new_var = (*((s32 **) (arg0 + 0x90)))[arg1];
    arr[arg1] = func_001A8268(func_00181560(0x5C), t17, arg2);
    return (*((s32 **) (arg0 + 0x90)))[arg1];
}

int func_001A83E8();
void func_0025AB28(int a0, int a1) {
    func_001A83E8(*(int *)((char *)(*(int *)((char *)(a0) + 144)) + 0), (a0 + 96), (a0 + 128), a1);
    __asm__ volatile ("");
}

void func_0025AB58(void *self, int flags) {
    *(void **)((char *)self + 0x34) = D_00302E08;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AB88);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AB90);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025ABD8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025ABE0);

extern int D_003028D8[];
struct Self_25ABE8 {
    char pad0[0x34];
    int *f34;
    char pad1[0x50];
    int f88;
    int f8c;
    int f90;
    float f94;
    int f98;
    int f9c;
    float fa0;
    int fa4;
    int fa8;
    int fac;
    float fb0;
    int fb4;
    int fb8;
};
void func_0025B118();
struct Self_25ABE8 *func_0025ABE8(struct Self_25ABE8 *a0, int a1) {
    func_0025B118(a0);
    a0->f34 = D_003028D8;
    a0->f88 = a1;
    a0->f8c = 0;
    a0->f90 = 0;
    a0->f94 = -1.0f;
    a0->f98 = 0;
    a0->f9c = 0;
    a0->fa0 = -1.0f;
    a0->fa4 = 0;
    a0->fa8 = 0;
    a0->fac = 0;
    a0->fb0 = -1.0f;
    a0->fb4 = 0;
    a0->fb8 = 0;
    return a0;
}

struct Self_25AC68 {
    char pad0[0x34];
    int *f34;
    char pad1[0x50];
    int f88;
    int f8c;
    int f90;
    float f94;
    int f98;
    int f9c;
    float fa0;
    int fa4;
    int fa8;
    int fac;
    float fb0;
    int fb4;
    int fb8;
};
void func_00256958();
struct Self_25AC68 *func_0025AC68(struct Self_25AC68 *a0, int a1) {
    func_00256958(a0);
    a0->f34 = D_003028D8;
    a0->f88 = a1;
    a0->f8c = 0;
    a0->f90 = 0;
    a0->f94 = -1.0f;
    a0->f98 = 0;
    a0->f9c = 0;
    a0->fa0 = -1.0f;
    a0->fa4 = 0;
    a0->fa8 = 0;
    a0->fac = 0;
    a0->fb0 = -1.0f;
    a0->fb8 = 0;
    return a0;
}

void func_00203BA8();
void func_00259F08();
void func_0025ACE0(int a0, int a1) {
    func_00203BA8((a0 + 144));
    func_00259F08(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AD20);

struct Self_25AD28 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    int f28;
    int f2c;
    int f30;
};
void func_0011BF10(void *, int);
struct Self_25AD28 *func_0025AD28(struct Self_25AD28 *a0, int a1) {
    int *p;
    a0->f00 = a1;
    a0->f04 = 0x22;
    p = &a0->f08;
    a0->f08 = 0;
    p[1] = 0;
    p[2] = 0;
    func_0011BF10(&a0->f14, 0xF);
    a0->f18 = 0.5f;
    a0->f20 = 1.0f;
    a0->f1c = 0.5f;
    a0->f24 = 1.0f;
    a0->f30 = 0;
    a0->f2c = 0;
    a0->f28 = 0;
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025ADA0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AE08);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AE10);

#include "common.h"


extern int D_00302858[16];

void *func_0025AE18(void *arg0, int arg1, int arg2) {
    void *temp_5;

    ((int (*)(void *))func_002558C8)(arg0);
    (*(int *)((char *)(arg0) + (0x88))) = arg1;
    (*(int *)((char *)(arg0) + (0x8C))) = arg2;
    (*(int **)((char *)(arg0) + (0x34))) = &D_00302858;
    temp_5 = arg0 + 0x90;
    (*(int *)((char *)(arg0) + (0x90))) = 0;
    (*(int *)((char *)(temp_5) + (4))) = 0;
    (*(int *)((char *)(temp_5) + (8))) = 0;
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AE80);

void func_0025AE88(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x40);
    *(float *)(a + 0x48) = *(float *)(a + 0x58);
    *(float *)(a + 0x4c) = *(float *)(a + 0x5c);
    *(float *)(a + 0x68) = *(float *)(a + 0x78);
    *(float *)(a + 0x6c) = *(float *)(a + 0x7c);
}

void func_0025AEB8(char *a) {
    *(int *)(a + 0x3c) = *(int *)(a + 0x38);
    *(float *)(a + 0x50) = *(float *)(a + 0x48);
    *(float *)(a + 0x54) = *(float *)(a + 0x4c);
    *(float *)(a + 0x70) = *(float *)(a + 0x68);
    *(float *)(a + 0x74) = *(float *)(a + 0x6c);
}

void func_0025AEE8(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x44);
    *(float *)(a + 0x48) = *(float *)(a + 0x60);
    *(float *)(a + 0x4c) = *(float *)(a + 0x64);
    *(float *)(a + 0x68) = *(float *)(a + 0x80);
    *(float *)(a + 0x6c) = *(float *)(a + 0x84);
}

void func_0025AF18(char *a) {
    *(int *)(a + 0x3c) = *(int *)(a + 0x38);
    *(float *)(a + 0x50) = *(float *)(a + 0x48);
    *(float *)(a + 0x54) = *(float *)(a + 0x4c);
    *(float *)(a + 0x70) = *(float *)(a + 0x68);
    *(float *)(a + 0x74) = *(float *)(a + 0x6c);
}

void func_0025AF48(void *arg0) {
    (*(int *)((char *)(arg0) + (0x38))) = (int) (*(int *)((char *)(arg0) + (0x40)));
    (*(float *)((char *)(arg0) + (0x48))) = (float) (*(float *)((char *)(arg0) + (0x58)));
    (*(float *)((char *)(arg0) + (0x4C))) = (float) (*(float *)((char *)(arg0) + (0x5C)));
    (*(float *)((char *)(arg0) + (0x68))) = (float) (*(float *)((char *)(arg0) + (0x78)));
    (*(float *)((char *)(arg0) + (0x6C))) = (float) (*(float *)((char *)(arg0) + (0x7C)));
    if ((*(int *)((char *)(arg0) + (0x20))) != 0) {
        (*(int *)((char *)(arg0) + (0x20))) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025AF88);

void func_0025B038(char *a) {
    *(int *)(a + 0x38) = *(int *)(a + 0x44);
    *(float *)(a + 0x48) = *(float *)(a + 0x60);
    *(float *)(a + 0x4c) = *(float *)(a + 0x64);
    *(float *)(a + 0x68) = *(float *)(a + 0x80);
    *(float *)(a + 0x6c) = *(float *)(a + 0x84);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B068);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B118);

void func_0025B190(int arg0, int arg1, void *arg2) {
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg2) + (0x4C)));
    (*(int (**)(void *))((char *)(temp_3) + (0x2C)))(arg2 + (*(short *)((char *)(temp_3) + (0x28))));
    func_0025BBD0(arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B1F0);

extern char D_00302768[];
void func_0025C0F0();
void *func_0025B1F8(char *self) {
    func_0025C0F0(self);
    *(void **)(self + 0x10) = D_00302768;
    return self;
}

void func_0025C170();
void func_0025B230(char *arg0) {
    *(int **)(arg0 + 0x10) = D_00302768;
    func_0025C170(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B258);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B260);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B2D8);

#include "common.h"

void func_0025B390(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4);

int func_0025BBE0();

extern int D_003026F0[16];

void *func_0025B2E0(void *arg0, int arg1, int arg2, int arg3, int t0, int t1, int t2, int t3) {
    func_0025BBE0(arg0, arg1, arg2, t3);
    (*(char *)((char *)(arg0) + (0x3D))) = 0;
    (*(int **)((char *)(arg0) + (0x10))) = &D_003026F0;
    ((void (*)())func_0025B390)(arg0, arg3, t0, t1, t2);
    return arg0;
}
extern int D_003026F0[];
void func_0025BC60();
void func_0025B368(char *arg0) {
    *(int **)(arg0 + 0x10) = D_003026F0;
    func_0025BC60(arg0);
}

void func_0025B390(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s32 *var_3;
    s32 var_9;

    var_9 = 0;
    (*(s32 *)((char *)(arg0) + (0x34))) = arg1;
    (*(s32 *)((char *)(arg0) + (0x38))) = arg2;
    (*(s8 *)((char *)(arg0) + (0x3C))) = arg3;
    if ((*(u8 *)((char *)(arg0) + (7))) & 0xF) {
        var_3 = arg0 + 0x14;
        do {
            *var_3 = arg4;
            var_9 += 1;
            var_3 += 1;
        } while (var_9 < ((*(u8 *)((char *)(arg0) + (7))) & 0xF));
    }
}

int func_0025B3D8(void) {
    return 0;
}

extern char D_00309D90[];
int func_002C75E8();
int func_0025B3E0(int a0, int a1, int a2) {
    int ret = func_002C75E8(a2, (int)D_00309D90, *(int *)((char *)((a0 + ((a1) << 2))) + 20));
    return 1;
}

int func_0025B418(int *a, int i, int v) { int *p = a + i; p[5] = v; return 1; }

int func_0025B430(int *a, int i, int *o) { int *p = a + i; *o = p[5]; return 1; }

int func_0025B448(int *a, int i, int v) { int *p = a + i; p[5] = v; return 1; }

int func_0025B460(int *a, int i, int *o) { int *p = a + i; *o = p[5]; return 1; }

int func_0025B478(int *a, int i, float x) { int *p = a + i; p[5] = (int)x; return 1; }

int func_0025B490(int *a, int i, float *o) { a += i; *o = (float)a[5]; return 1; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B4B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B588);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025B680);

extern void *Alloc_B710(unsigned int) __asm__("func_001815C0");
int func_001815F0();
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_B710;
typedef struct {
    char pad0[0x3C];
    Arr_B710 arr;
} Obj_B710;

int func_0025B710(Obj_B710 *self, int v) {
    Arr_B710 *a = &self->arr;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_B710(cap << 2);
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
    return 1;
}

extern char D_003026B8[];

void func_0025B7F0(void *self, int flags) {
    *(void **)self = D_003026B8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0025B820(void *self, int flags) {
    *(void **)self = D_003026B8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0025B850(int *p) {
    p[2] = 0;
}

int func_0025B858(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0025B888(int *ptr) {
    ptr[2]++;
}

void *func_0025B898(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_00302628[];

void func_0025B8B0(void *self, int flags) {
    *(void **)self = D_00302628;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0025B8E0(void *self, int flags) {
    *(void **)self = D_00302628;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0025B910(int *p) {
    p[2] = 0;
}

int func_0025B918(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0025B948(int *ptr) {
    ptr[2]++;
}

void *func_0025B958(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int func_00257310();
void func_0025B970(int a0, int a1, int a2) {
    int r1;
    r1 = func_00257310(a0, a2);
    if (r1 >= 0) {
        *(char *)((char *)((*(int *)((char *)(a0) + 12) + a1)) + 0) = r1;
    }
}

void func_0025B9C0(void *arg0) {
    int temp_2;
    temp_2 = func_00257310();
    if (temp_2 >= 0) {
        (*(int *)((char *)(arg0) + (0x14))) = (int) (((*(int *)((char *)(arg0) + (0x14))) & 0xFF03FFFF) | ((temp_2 & 0x3F) << 0x12));
    }
}

void func_0025BA10(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BA18);

extern char D_00302B58[];

void *func_0025BB30(void *arg0, s32 arg1) {
    (*(s32 *)((char *)(arg0) + (0))) = arg1;
    (*(s32 **)((char *)(arg0) + (8))) = &D_00302B58;
    func_0025BB98(arg0);
    return arg0;
}


void func_0025BB68(void *self, int flags) {
    *(void **)((char *)self + 0x8) = D_00302B58;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}


void func_0025BB98(char *p) {
    p[5] = 0;
    asm("" ::: "memory");
    p[4] = 0;
}

int func_0025BBA8(unsigned char *a0, int a1, int a2) {
    unsigned char bit = 1 << a1;
    unsigned char v;
    if (a2 != 0) {
        v = a0[4];
    } else {
        v = a0[5];
    }
    return (v & bit) != 0;
}
int func_0025BBD0(int *p) {
    return p[3];
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BBD8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BBE0);

extern char D_00302BD0[];

void func_0025BC60(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_00302BD0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0025BC90(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BC98);

void func_0025BD38(void) {
}

struct Vt_func_0025BD40 { int pad[16]; short off; short pad2; int (*fn)(void *, int, int); };
struct Obj_func_0025BD40 { int pad[4]; struct Vt_func_0025BD40 *vt; };
int func_0025BD40(struct Obj_func_0025BD40 *arg0, int arg1, int arg2) {
    return arg0->vt->fn((char *)arg0 + arg0->vt->off, arg1, arg2);
}

struct VtblEntry_25BD68 {
    short delta;
    short index;
    int (*pfn)();
};
struct Self_25BD68 {
    char pad[0x10];
    struct VtblEntry_25BD68 *vtbl;
};
int func_0025BD68(struct Self_25BD68 *a0, int a1, unsigned char *a2) {
    int val;
    if (a0->vtbl[9].pfn((char *)a0 + a0->vtbl[9].delta, a1, &val)) {
        if (val == 0) {
            *a2 = 0;
            return 1;
        }
        if (val == 1) {
            *a2 = 1;
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BDD0);

struct S_25BDD8 { int a; int pad[12]; int b; };
void *func_0025BDD8(int *arg0) {
    unsigned int i = 0;
    do {
        ((struct S_25BDD8 *)(arg0 + i))->a = 0;
        ((struct S_25BDD8 *)(arg0 + i))->b = 3;
        i++;
    } while (i < 13U);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BE08);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BE10);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BE58);

int func_001815F0();
extern int D_00302560[16];
extern int D_003026F0[16];
void func_0025BF60(void *arg0, int arg1) {
    int temp_4;
    int temp_4_2;
    (*(int **)((char *)(arg0) + (0x10))) = &D_00302560;
    temp_4 = (*(int *)((char *)(arg0) + (0x48)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    temp_4_2 = (*(int *)((char *)(arg0) + (0x40)));
    if (temp_4_2 != 0) {
        func_001815F0(temp_4_2);
    }
    (*(int **)((char *)(arg0) + (0x10))) = &D_003026F0;
    func_0025BC60(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025BFD8);

void func_0025BFE0(char *a, int i, int v) { int *p = *(int **)(a + 0x48); p += i; *p = v; }

typedef struct {
    char pad0[0x14];
    int unk14[8];
    int unk34;
    int unk38;
    int pad3C;
    char **unk40;
    int unk44;
    int *unk48;
} Tbl_ff8;
typedef struct { char **p; int pad[3]; } Names_ff8;
extern Names_ff8 D_00309770 __attribute__((section(".sbss")));
extern char *strcpy_ff8(char *, const char *) __asm__("func_002C71BC");

int func_0025BFF8(Tbl_ff8 *self, int i, char *dst) {
    int k;
    char *src;

    if (self->unk38 >= self->unk34) {
        k = self->unk14[i];
        if (self->unk44 != 0) {
            src = *(char **)((char *)self->unk40 + (k << 2));
        } else {
            src = D_00309770.p[*(int *)((char *)self->unk48 + (k << 2))];
        }
        strcpy_ff8(dst, src);
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C078);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C0F0);

void func_0025C170(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_00302BD0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_0025C1A0(int *p) {
    return p[3];
}

int func_0025C1A8(int a, int b, char *c) {
    *c = 0;
    return 0;
}

int func_0025C1B8(void) {
    return 0;
}

int func_0025C1C0(int a, int b, int *c) {
    *c = -1;
    return 0;
}

int func_0025C1D0(void) {
    return 0;
}

int func_0025C1D8(int a, int b, unsigned *c) { *c = 0xFFFFFFFF; return 0; }

int func_0025C1F0(void) {
    return 0;
}

int func_0025C1F8(int a, int b, float *c) { *c = 1e30f; return 0; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C210);

void func_0025C330(void *arg0, int arg1) {
    int temp_4;
    int temp_4_2;
    (*(int **)((char *)(arg0) + (0x10))) = &D_00302560;
    temp_4 = (*(int *)((char *)(arg0) + (0x48)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    temp_4_2 = (*(int *)((char *)(arg0) + (0x40)));
    if (temp_4_2 != 0) {
        func_001815F0(temp_4_2);
    }
    (*(int **)((char *)(arg0) + (0x10))) = &D_003026F0;
    func_0025BC60(arg0, arg1);
}

extern char D_003024A8[];
extern void func_0025C3D8(void *);

void func_0025C3A8(char *a0) {
    *(char **)(a0 + 0x8) = D_003024A8;
    func_0025C3D8(a0);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C3D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C3D8);

int func_00258F20(void *, s32);                 /* extern */
int func_002B5B40(void *, s32, int);        /* extern */
int memset(void *, int, int);           /* extern */

void *func_0025C440(void *arg0, s32 arg1, s32 arg2) {
    void *temp_17;

    temp_17 = arg0 + 8;
    (*(s32 *)((char *)(arg0) + (4))) = arg1;
    func_002B5B40(temp_17, arg2, 1);
    (*(s32 *)((char *)(arg0) + (0x1C))) = 0;
    (*(f32 *)((char *)(arg0) + (0x20))) = 0.1f;
    (*(f32 *)((char *)(arg0) + (0x28))) = 0.05f;
    (*(f32 *)((char *)(arg0) + (0x2C))) = 0.75f;
    (*(f32 *)((char *)(arg0) + (0x24))) = 1.0f;
    (*(f32 *)((char *)(arg0) + (0x30))) = 1.0f;
    memset(arg0, 0, 4);
    func_00258F20(arg0, (*(s32 *)((char *)(temp_17) + (8))));
    return arg0;
}

void func_00181590();
int func_001815F0();
void func_002B5D48(void *, s32);             /* extern */

void func_0025C4E0(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = (*(s32 *)((char *)(arg0) + (0x1C)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    (*(s32 *)((char *)(arg0) + (0x1C))) = 0;
    func_002B5D48(arg0 + 8, 2);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C540);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C5F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C6F0);

extern char D_00323D20[];
extern char D_00302490[];
void func_001B95C8();
int func_001B91C8();
int func_0025C6F8(int a0) {
    int r2;
    func_001B95C8(a0, 128);
    r2 = func_001B91C8((int)D_00323D20, (int)D_00302490);
    return 1;
}

void func_001B3A70();
int func_001B9148();
int func_0025C730(void) {
    int r2;
    func_001B3A70(128);
    r2 = func_001B9148((int)D_00323D20);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C760);

void func_0025C768(int *ptr) {
    ptr[2]--;
}
void func_0025C778(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

int *func_0025C790(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_0025C7A8(int *ptr) {
    ptr[2]--;
}

void func_0025C7B8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0025C7D0(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0025C7E8(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_00259990();
void func_0025C800(void *self, int flags) {
    func_00259990(self, flags);
    __asm__ volatile ("");
}

void func_002597C0();

void func_0025C820(void) {
    func_002597C0(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C840);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025C988);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025CA58);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025CB28);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025CDC0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025D560);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025D748);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025D828);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025DD00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025E030);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025E360);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025E478);

typedef struct { short delta; short pad; void (*fn)(void *, int); } VE_25E780;

void func_0025E780(char *self, int flags) {
    char *p;
    VE_25E780 *v;
    if (*(unsigned char *)(self + 0x56) != 0) {
        p = *(char **)(self + 0x4C);
        if (p != 0) {
            v = *(VE_25E780 **)(p + 0x20);
            v[1].fn(p + v[1].delta, 3);
        }
    }
    if (*(void **)(self + 0x3C) != 0) {
        func_001815F0(*(void **)(self + 0x3C));
    }
    if (*(void **)(self + 0x2C) != 0) {
        func_001815F0(*(void **)(self + 0x2C));
    }
    if (*(void **)(self + 0x1C) != 0) {
        func_001815F0(*(void **)(self + 0x1C));
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025E828);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025EBF0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025ED00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025EDE8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025F0E0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0025FAB8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002606B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002609B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002609C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00260C30);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00260DB8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00260E68);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261058);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002611E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261310);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261410);

extern int D_0030A608;
void func_00261418(int arg0, int arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A608 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261438);

extern char D_002F0098[];
void func_00261440(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261470);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261478);

int func_002614C8(void) {
    return 6923;
}

extern char D_00303298[];
void func_00203BA8();
void func_00181590();
void func_002614D0(int a0, int a1) {
    *(int *)((char *)(a0) + 28) = (int)D_00303298;
    func_00203BA8();
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

int func_00261520(void) {
    return 6934;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261528);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261530);


char *func_00261538(char *obj, int idx) {
    return *(char **)(obj + 0x30) + (idx << 2);
}

int func_00261548(int arg0, int arg1, int arg2) {
    int t1;
    int t2;
    t1 = *(int *)((char *)arg1 + 56);
    t2 = func_0011C258(arg0, (t1 + (arg2 << 1)), (arg2 << 1));
    return arg0;
}

int func_00261580(int arg0, int arg1, int arg2) {
    int t1;
    int t2;
    t1 = *(int *)((char *)arg1 + 64);
    t2 = func_0011C258(arg0, (t1 + (arg2 << 1)), (arg2 << 1));
    return arg0;
}

int func_002615B8(int arg0, int arg1, int arg2) {
    int t1;
    int t2;
    t1 = *(int *)((char *)arg1 + 72);
    t2 = func_0011C258(arg0, (t1 + (arg2 << 1)), (arg2 << 1));
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002615F0);

#include "common.h"

unsigned short *func_0011C258(void *, unsigned short *);

char *func_002615F8(char *self, char *a1, unsigned int a2) {
    unsigned short buf;
    buf = 0xFFFF;
    if (a2 < *(unsigned char *)(a1 + 0x10)) {
        { int t = a2 * 2; buf = *(unsigned short *)(*(int *)(a1 + 0x58) + t); }
    }
    func_0011C258(self, &buf);
    return self;
}
extern char D_003031B0[]; int *func_00261650(int *a) { a[0] = 0; a[2] = (int)D_003031B0; a[1] = 0; return a; }


void func_00261670(void *arg0, int arg1) {
    int temp_4;
    (*(int **)((char *)(arg0) + (8))) = &D_003031B0;
    temp_4 = (*(int *)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_00262E70(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002616D0);

struct VEntry_2616D8 {
    short delta;
    short pad;
    int (*pfn)();
};
struct Self_2616D8 {
    int f00;
    void *f04;
    struct VEntry_2616D8 *f08;
};
void func_00262E98(int, int, int *);
void func_002616D8(struct Self_2616D8 *a0, unsigned int a1, int *a2) {
    int tmp;
    unsigned int n = ((unsigned int (*)(void *))a0->f08[9].pfn)((char *)a0 + a0->f08[9].delta);
    if (a1 < n) {
        int *p = ((int *(*)(void *, unsigned int))a0->f08[4].pfn)((char *)a0 + a0->f08[4].delta, a1);
        tmp = *a2;
        *p = tmp;
    } else if (a0->f04 != 0) {
        tmp = *a2;
        func_00262E98((int)a0->f04, a1 - n, &tmp);
    }
}

#include "common.h"

void func_0011BFA0(s32 *, s32, s32, float);

extern s32 func_00262F30(s32, s32, s32);

s32 *func_00261778(s32 *arg0, void *arg1, u32 arg2) {
    s32 temp_4;
    s32 temp_5;
    u32 temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = (*(void **)((char *)(arg1) + (8)));
    temp_2 = (*(u32 (**)(void *))((char *)(temp_3) + (0x4C)))(arg1 + (*(s16 *)((char *)(temp_3) + (0x48))));
    if (arg2 < temp_2) {
        temp_3_2 = (*(void **)((char *)(arg1) + (8)));
        *arg0 = *(*(s32 *(**)(void *, u32))((char *)(temp_3_2) + (0xC)))(arg1 + (*(s16 *)((char *)(temp_3_2) + (8))), arg2);
    } else {
        temp_5 = (*(s32 *)((char *)(arg1) + (4)));
        if (temp_5 == 0) {
            func_0011BFA0(arg0, 0, arg2 - temp_2, 0.0f);
        } else {
            func_00262F30(arg0, temp_5, arg2 - temp_2);
        }
    }
    return arg0;
}
int func_00262EC0(int, int, float);
void func_00261828(void *arg0, unsigned int arg1, float fparg0) {
    int temp_4;
    unsigned int temp_2;
    void *temp_3;
    void *temp_3_2;
    temp_3 = (*(void **)((char *)(arg0) + (8)));
    temp_2 = (*(unsigned int (**)(void *))((char *)(temp_3) + (0x54)))(arg0 + (*(short *)((char *)(temp_3) + (0x50))));
    if (arg1 < temp_2) {
        temp_3_2 = (*(void **)((char *)(arg0) + (8)));
        *(*(float *(**)(void *, unsigned int))((char *)(temp_3_2) + (0x2C)))(arg0 + (*(short *)((char *)(temp_3_2) + (0x28))), arg1) = fparg0;
        return;
    }
    temp_4 = (*(int *)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_00262EC0(temp_4, arg1 - temp_2, fparg0);
    }
}

f32 func_00262F78(s32, s32);
f32 func_002618B8(void *arg0, u32 arg1)
{
  s32 temp_4;
  char *new_var;
  u32 temp_2;
  void *temp_3;
  void *temp_3_2;
  new_var = (char *) arg0;
  temp_3_2 = *((void **) (((char *) arg0) + 8));
  temp_2 = (*((u32 (**)(void *)) (((char *) temp_3_2) + 0x54)))(arg0 + (*((s16 *) (((char *) temp_3_2) + 0x50))));
  if (arg1 < temp_2)
  {
    temp_3 = *((void **) (new_var + 8));
    return *(*((f32 *(**)(void *, u32)) (((char *) temp_3) + 0x14)))(arg0 + (*((s16 *) (((char *) temp_3) + 0x10))), arg1);
  }
  temp_4 = *((s32 *) (((char *) arg0) + 4));
  if (temp_4 != 0)
  {
    if (temp_2 || temp_4)
    {
      return func_00262F78(temp_4, arg1 - temp_2);
    }
    else
    {
      return func_00262F78(temp_4, arg1 - temp_2);
    }
  }
  return 0.0f;
}

int func_00262EF8();
void func_00261948(void *arg0, unsigned int arg1, int arg2) {
    int temp_4;
    unsigned int temp_2;
    void *temp_3;
    void *temp_3_2;
    temp_3 = (*(void **)((char *)(arg0) + (8)));
    temp_2 = (*(unsigned int (**)(void *))((char *)(temp_3) + (0x5C)))(arg0 + (*(short *)((char *)(temp_3) + (0x58))));
    if (arg1 < temp_2) {
        temp_3_2 = (*(void **)((char *)(arg0) + (8)));
        *(*(int *(**)(void *, unsigned int))((char *)(temp_3_2) + (0x34)))(arg0 + (*(short *)((char *)(temp_3_2) + (0x30))), arg1) = arg2;
        return;
    }
    temp_4 = (*(int *)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_00262EF8(temp_4, arg1 - temp_2, arg2);
    }
}

struct VEntry_2619D8 {
    short delta;
    short pad;
    int (*pfn)();
};
struct Self_2619D8 {
    int f00;
    void *f04;
    struct VEntry_2619D8 *f08;
};
int func_00262FB0(char *, int);
int func_002619D8(struct Self_2619D8 *a0, unsigned int a1) {
    int res;
    unsigned int n = ((unsigned int (*)(void *))a0->f08[11].pfn)((char *)a0 + a0->f08[11].delta);
    if (a1 < n) {
        res = *((int *(*)(void *, unsigned int))a0->f08[3].pfn)((char *)a0 + a0->f08[3].delta, a1);
    } else if (a0->f04 != 0) {
        res = func_00262FB0((char *)a0->f04, a1 - n);
    } else {
        res = 0;
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261A60);

void func_00261AE8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261B10);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261B18);

int func_00261B30(void) {
    return 1;
}

void func_00261B38(void) {
}

void func_00261B40(void) {
}

int func_00261B48(void) {
    return 1;
}

int func_00261B50(void) {
    return 0;
}

void func_00261B58(void) {
}

void func_00261B60(void) {
}

void func_00261B68(void) {
}

void func_00261B70(void) {
}

void func_00261B78(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261B80);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261B88);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261BA8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261C28);

int func_0023CE08();

void func_00261C30(int arg0, int arg1) {
    func_0023CE08(func_00181560(0x180), arg1, 1, 1);
}

int func_00261C70(void) {
    return 0;
}

#include "common.h"


static inline unsigned long get_b1_261C78(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 12;
    return c & 1;
}

void *func_00207A30();

void *func_00261C78(int a0, int a1, void *a2) {
    void *t;
    int v;
    /* ramas identicas (cross-jump): fuerzan que el puntero quede en a1 */
    if (a2) {
        a1 = *(int *)((char *)a1 + 0x14);
        v = 0;
    } else {
        a1 = *(int *)((char *)a1 + 0x14);
        v = 0;
    }
    if (a1 != 0) {
        v = *(int *)a1;
    }
    t = func_00207A30(func_00181560(0x1A0), v, a2);
    if (get_b1_261C78(a2)) {
        *(long *)((char *)t + 0x18) |= 0x100000L;
    }
    return t;
}
#include "common.h"


int func_0027DB90();

void func_00261CF8(int arg0, void *arg1, int arg2) {
    int *temp_5;
    int var_16;
    if (arg1) {
        temp_5 = (*(int **)((char *)(arg1) + (0x14)));
        var_16 = 0;
    } else {
        temp_5 = (*(int **)((char *)(arg1) + (0x14)));
        var_16 = 0;
    }
    if (temp_5 != 0) {
        var_16 = *temp_5;
    }
    func_0027DB90(func_00181560(0x180, temp_5), var_16, arg2);
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261D48);

void *func_00261DF0(char *a0, int a1) {
    extern int D_003030B8[16];
    s32 func_0011C268(void *);
    extern void *Alloc_261DF0(int) __asm__("func_001815C0");
    void func_00261FD8(int *);
    int *arr;
    *(int *)a0 = 0;
    *(int *)(a0 + 4) = 0;
    *(void **)(a0 + 0x24) = D_003030B8;
    func_0011C268(a0 + 0xC);
    *(int *)(a0 + 0x10) = a1;
    arr = (int *)(a0 + 0x14);
    arr[2] = 10;
    arr[3] = 10;
    arr[1] = 0;
    arr[0] = (int)Alloc_261DF0(0x28);
    *(int *)(a0 + 8) = 0x1FE0;
    func_00261FD8((int *)a0);
    return a0;
}
int func_001815F0();
extern int D_003030B8[16];
void func_00261E70(void *arg0, int arg1) {
    int temp_4;
    (*(int **)((char *)(arg0) + (0x24))) = &D_003030B8;
    temp_4 = (*(int *)((char *)(arg0) + (0x14)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct VEntry_261ED0 {
    short delta;
    short pad;
    int (*pfn)();
};
struct Arg0_261ED0 {
    char pad[8];
    unsigned int f08;
};
struct Self_261ED0 {
    int f00;
    void *f04;
    struct VEntry_261ED0 *f08;
};
int func_00262EF8();
void func_00261ED0(struct Arg0_261ED0 *a0, int a1, struct Self_261ED0 *a2) {
    unsigned int val = (a0->f08 >> 5) & 0xFF;
    if (val != 0xFF) {
        unsigned int i = 0;
        unsigned int n = ((unsigned int (*)(void *))a2->f08[11].pfn)((char *)a2 + a2->f08[11].delta);
        if (i < n) {
            unsigned int *p = ((unsigned int *(*)(void *, unsigned int))a2->f08[6].pfn)((char *)a2 + a2->f08[6].delta, i);
            *p = val;
        } else if (a2->f04 != 0) {
            func_00262EF8(a2->f04, i - n, val);
        }
    }
}


void func_00261F58(int *p) {
    p[2] |= 1;
}

void func_00261F68(char *a) { *(int *)(a + 8) &= ~1; }

void func_00261F80(char *a) { *(int *)(a + 8) &= ~2; }


void func_00261F98(int *p) {
    p[2] |= 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00261FA8);


void func_00261FB0(int *p) {
    p[2] |= 8;
}

void func_00261FC0(char *a) { *(int *)(a + 8) &= ~8; }


void func_00261FD8(int *p) {
    p[2] |= 0x10;
}

void func_00261FE8(char *a) { *(int *)(a + 8) &= ~0x10; }

s32 func_0011C268(void *);                      /* extern */
void *func_001815C0();

void *func_00262000(void *arg0) {
    s32 temp_2_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = arg0 + 0x1C;
    (*(s32 *)((char *)(temp_2) + (0xC))) = 0xA;
    (*(s32 *)((char *)(temp_2) + (8))) = 0xA;
    (*(s32 *)((char *)(temp_2) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (0x1C))) = func_001815C0(0x14);
    temp_2_2 = arg0 + 0x2C;
    (*(s32 *)((char *)(temp_2_2) + (0xC))) = 0xA;
    (*(s32 *)((char *)(temp_2_2) + (8))) = 0xA;
    (*(s32 *)((char *)(temp_2_2) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (0x2C))) = func_001815C0(0x14);
    temp_2_3 = arg0 + 0x3C;
    (*(s32 *)((char *)(temp_2_3) + (8))) = 0xA;
    (*(s32 *)((char *)(temp_2_3) + (0xC))) = 0xA;
    (*(s32 *)((char *)(temp_2_3) + (4))) = 0;
    temp_2_4 = func_001815C0(0x14);
    (*(s32 *)((char *)(arg0) + (0x4C))) = 0;
    (*(s32 *)((char *)(arg0) + (0x3C))) = temp_2_4;
    func_0011C268(arg0 + 0x50);
    func_0011C268(arg0 + 0x52);
    func_0011C268(arg0 + 0x54);
    (*(s8 *)((char *)(arg0) + (0x56))) = 0;
    return arg0;
}

#include "common.h"

void func_0025E828(void *, s32);

typedef struct {
    void *data;
    s32 size;
    s32 cap;
    s32 grow;
} Vec_002620A8;

static __inline__ void VecInit_002620A8(Vec_002620A8 *v) {
    v->size = 0;
    v->cap = 10;
    v->grow = 10;
    v->data = func_001815C0(0x14);
}

void *func_002620A8(char *arg0, s32 arg1) {
    VecInit_002620A8((Vec_002620A8 *)(arg0 + 0x1C));
    VecInit_002620A8((Vec_002620A8 *)(arg0 + 0x2C));
    VecInit_002620A8((Vec_002620A8 *)(arg0 + 0x3C));
    *(s32 *)(arg0 + 0x4C) = 0;
    func_0011C268(arg0 + 0x50);
    func_0011C268(arg0 + 0x52);
    func_0011C268(arg0 + 0x54);
    *(s8 *)(arg0 + 0x56) = 0;
    func_0025E828(arg0, arg1);
    return arg0;
}
void func_00262168(unsigned char *a0, int a1) {
    if (a0[0x56] != 0) {
        int obj = *(int *)(a0 + 0x4C);
        if (obj != 0) {
            int vt = *(int *)(obj + 0x20);
            (*(void (**)(int, int))(vt + 0xC))(obj + *(short *)(vt + 8), 3);
        }
    }
    *(int *)(a0 + 0x4C) = a1;
    a0[0x56] = 0;
}
extern char D_00303080[];

void func_002621C8(void *self, int flags) {
    *(void **)self = D_00303080;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002621F8(void *self, int flags) {
    *(void **)self = D_00303080;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00262228(int *p) {
    p[2] = 0;
}

int func_00262230(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00262260(int *ptr) {
    ptr[2]++;
}

void *func_00262270(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 2;
}

int func_00262288(int a0) {
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(int *)((char *)(a0) + 24) = 0;
    *(int *)((char *)(a0) + 28) = 0;
    *(int *)((char *)(a0) + 0) = 0;
    return a0;
}


void func_002622B0(u32 *arg0, s32 arg1) {
    s32 temp_5;
    u32 temp_4;
    void *var_2;
    void *var_3;

    temp_4 = *arg0;
    if (temp_4 >= 0x11U) {
        var_3 = arg0 + 1;
        if (temp_4 != 0) {
            func_002622B0(temp_4, 3);
            goto block_3;
        }
    } else {
block_3:
        var_3 = arg0 + 1;
    }
    temp_5 = arg1 & 1;
    if (var_3 != 0) {
        var_2 = arg0 + 9;
        if (var_3 != var_2) {
            do {
                var_2 -= 2;
            } while (var_3 != var_2);
        }
    }
    if (temp_5 != 0) {
        func_00181590(arg0, temp_5);
    }
}

extern char D_00302FF8[];

void func_00262340(void *self, int flags) {
    *(void **)self = D_00302FF8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00262370(void *self, int flags) {
    *(void **)self = D_00302FF8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002623A0(char *arg0) {
    int *temp_3 = *(int **)(arg0 + 4);
    if (*temp_3 == 0) {
        *(int **)(arg0 + 8) = 0;
        *(int *)(arg0 + 0xC) = 0;
        return;
    }
    *(int **)(arg0 + 8) = temp_3;
    *(int *)(arg0 + 0xC) = 0;
}

int func_002623C8(int *ptr) {
    return ptr[2] == 0;
}

void func_002623D8(void *arg0) {
    u32 temp_3;
    u32 temp_5;

    temp_5 = (*(u32 *)((char *)(arg0) + (0xC))) + 1;
    (*(u32 *)((char *)(arg0) + (0xC))) = temp_5;
    temp_3 = *(*(u32 **)((char *)(arg0) + (8)));
    if (temp_3 >= 0x11U) {
        if (temp_5 >= 0x10U) {
            (*(u32 **)((char *)(arg0) + (8))) = (u32 *) temp_3;
            (*(u32 *)((char *)(arg0) + (0xC))) = 0U;
        }
    } else if (temp_5 >= temp_3) {
        (*(u32 **)((char *)(arg0) + (8))) = 0;
        (*(u32 *)((char *)(arg0) + (0xC))) = 0U;
    }
}

int func_00262428(int *a) { return a[2] + 4 + a[3] * 2; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262440);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262600);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262608);

extern int D_00303260[16];
int func_00262728(int a0)
{
  *((int *) (((char *) a0) + 0x20)) = (int) D_00303260;
 do { *((int *) (((char *) a0) + 0xC)) = 0; *((int *) (((char *) a0) + 8)) = 0; } while (0);
  *((int *) (((char *) a0) + 0x14)) = 0;
  *((int *) (((char *) a0) + 0x10)) = 0;
  *((int *) (((char *) a0) + 0x1C)) = 0;
  *((int *) (((char *) a0) + 0x18)) = 0;
  func_002609C0(a0);
  return a0;
}
__asm__(".set noreorder\nnop\n.set reorder");

void func_00262778(char *self, int flags) {
    *(void **)(self + 0x20) = D_00303260;
    if (*(void **)(self + 0x18) != 0) {
        func_001815F0(*(void **)(self + 0x18));
    }
    if (*(void **)(self + 0x10) != 0) {
        func_001815F0(*(void **)(self + 0x10));
    }
    if (*(void **)(self + 8) != 0) {
        func_001815F0(*(void **)(self + 8));
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262800);

void func_00262828(int *a, int i, float f) { float *p = (float *)a[4]; p += i; *p = f; }

void func_00262840(int *a, int i, int v) { int *p = (int *)a[6]; p += i; *p = v; }

int *func_00262858(int *a, int *b, int i) { int *t = (int *)b[2] + i; *a = *t; return a; }

float func_00262878(int *a, int i) { float *p = (float *)a[4]; p += i; return *p; }

int func_00262890(int *a, int i) { int *p = (int *)a[6]; p += i; return *p; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002628A8);

/* extern */

extern char D_00302FA0[];

void func_002628B0(void *self, int flags) {
    *(void **)((char *)self + 0xC) = D_00302FA0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}


void func_002628E0(char *dst, char b, const int *src) {
    dst[0] = b;
    *(int *)(dst + 4) = *src;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002628F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262940);

void func_00262980(void *arg0)
{
  int new_var;
  *((s32 *) (8 + ((char *) arg0))) = 0;
  new_var = 4;
 do { *((s8 *) (((char *) arg0) + 0)) = 0; } while (0);
  *((s32 *) (((char *) arg0) + new_var)) = 0;
}

void func_00262990(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262998);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262A98);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262B38);

void func_00262BB8(char *a) { a[0x1B] = 0; a[0x18] = 0; a[0x19] = 0; __asm__ volatile (""); a[0x1A] = 0; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262BD0);

#include "common.h"


int func_00260C30();

int func_00260E68();

void func_00262C70(void *arg0) {
    unsigned int t;
    int sp;
    char *q;
    if ((*(int *)((char *)(arg0) + (8))) != 0) {
        q = (char *)arg0 + 4;
        t = *(unsigned short *)((char *)(arg0) + (4));
        if ((t ^ 0xFFFF) != 0) {
            func_0011C258(&sp, q);
            func_00260C30(arg0, &sp, 0, 1, 0);
            return;
        }
        func_00260E68(arg0, 0, 0, 1, 0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262CF0);

int func_00196E20();
void func_00195AC8();
void func_00262CF8(int a0, int a1, int a2) {
    int r1;
    r1 = func_00196E20(*(int *)((char *)(a0) + 0));
    func_00195AC8(r1, a1, a2);
}

int func_00195C78();
int func_00196220();
void func_00262D40(int *arg0, int arg1, int arg2, int arg3, int arg4) {
    int temp_17;
    int temp_4;
    temp_17 = arg3 & 0xFF;
    temp_4 = func_00196E20(*arg0);
    if (temp_17 != 0xFF) {
        func_00195C78(temp_4, *arg0, arg1, temp_17, arg2, arg4, 0);
        return;
    }
    func_00196220(temp_4, *arg0, arg1, arg2, arg4);
}

typedef int qw __attribute__((mode(TI)));
typedef struct {
    union {
        qw q;
        float f[4];
    } u;
} Vec4_262DD8;
struct Inner_262DD8 {
    char pad[0x40];
    Vec4_262DD8 v40;
    Vec4_262DD8 v50;
};
struct Self_262DD8 {
    struct Inner_262DD8 *p00;
};
void func_00262DD8(struct Self_262DD8 *a0, Vec4_262DD8 *a1) {
    struct Inner_262DD8 *p = a0->p00;
    float half;
    float *f40 = p->v40.u.f;
    *a1 = p->v50;
    a1->u.f[0] -= p->v40.u.f[0];
    a1->u.f[1] -= f40[1];
    a1->u.f[2] -= f40[2];
    half = 0.5f;
    a1->u.f[0] *= half;
    a1->u.f[1] *= half;
    a1->u.f[2] *= half;
    a1->u.f[0] += p->v40.u.f[0];
    a1->u.f[1] += f40[1];
    a1->u.f[2] += f40[2];
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262E60);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262E68);

void func_00262E70(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00262E98(int arg0, int arg1, int *arg2) {
    (*(float *)((char *)(((arg1 * 4) + arg0)) + (4))) = (float) ((float) *arg2 * 0.0000958738f);
}

int func_00262EC0(int a0, int a1, float f) {
    int sum = 0;
    int i = 0;
    do {
        sum += ((unsigned char *)a0)[i];
        i++;
    } while (i <= 0);
    sum += a1;
    *(float *)((sum << 2) + a0 + 4) = f;
}
int func_00262EF8(char *a0, int a1, int a2) {
    int sum = 0;
    int i;
    for (i = 0; i < 2; i++) {
        sum += (unsigned char)a0[i];
    }
    sum += a1;
    *(int *)((sum << 2) + (int)a0 + 4) = a2;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00262F30);

f32 func_00262F78(s32 a0, s32 a1) {
    int sum = 0;
    int i = 0;
    do {
        sum += ((unsigned char *)a0)[i];
        i++;
    } while (i <= 0);
    sum += a1;
    return *(float *)((sum << 2) + a0 + 4);
}
int func_00262FB0(char *a0, int a1) {
    int sum = 0;
    int i;
    for (i = 0; i < 2; i++) {
        sum += (unsigned char)a0[i];
    }
    sum += a1;
    return *(int *)((sum << 2) + (int)a0 + 4);
}
#include "common.h"

int func_00262FE8(int a0) {
    *(short *)((char *)(a0) + 0) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(unsigned int *)((char *)(a0) + 0) &= ~0x10000U;
    *(unsigned int *)((char *)(a0) + 0) &= ~0x20000U;
    *(unsigned int *)((char *)(a0) + 4) = 0xFFFFFFFFU;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(unsigned char *)((char *)(a0) + 8) = 0xFF;
    *(unsigned char *)((char *)(a0) + 9) = 0xFF;
    return a0;
}
#include "common.h"




void func_00263040(char *self, int flags) {
    char *p, *q;
    p = *(char **)(self + 0xc);
    if (p) {
        q = p + *(int *)(p - 0x10) * 8;
        if (p != q) {
            do {
                q -= 8;
                func_00251180((int)q, 0);
            } while (*(char **)(self + 0xc) != q);
        }
        func_001815F0(*(char **)(self + 0xc) - 0x10);
    }
    if (*(char **)(self + 0x14)) {
        func_001815F0(*(char **)(self + 0x14));
    }
    if (*(char **)(self + 0x10)) {
        char *o = *(char **)(self + 0x10);
        char *vt = *(char **)(o + 8);
        (*(void (**)(char *, int))(vt + 0xC))(o + *(short *)(vt + 8), 3);
    }
    if (flags & 1) {
        func_00181590(self);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263108);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263110);

void func_00204260();

void func_002633C0();


void func_00263120(u8 *arg0, void **arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    func_00204260();
    temp_2 = *arg1;
    (*(void (**)(void *, s32))(temp_2 + 0x7C))((char *)arg1 + *(s16 *)(temp_2 + 0x78), (arg0 + 0xE));
    temp_3 = *arg1;
    (*(void (**)(void *, s32))(temp_3 + 0x74))((char *)arg1 + *(s16 *)(temp_3 + 0x70), (arg0 + 0x10));
    temp_4 = *arg1;
    (*(void (**)(void *, s32))(temp_4 + 0x74))((char *)arg1 + *(s16 *)(temp_4 + 0x70), (arg0 + 0x11));
    func_002633C0(arg0 + 0x14, arg1);
    temp_5 = *arg1;
    (*(void (**)(void *, s32))(temp_5 + 0x74))((char *)arg1 + *(s16 *)(temp_5 + 0x70), (arg0 + 0xC));
    temp_6 = *arg1;
    (*(void (**)(void *, s32))(temp_6 + 0x74))((char *)arg1 + *(s16 *)(temp_6 + 0x70), (arg0 + 0xD));
    func_002609C0(arg0 + 0x24, arg1);
}

void func_002631E0(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, char *))*(void **)(vt + 140))(obj + *(s16 *)(vt + 136), a0);
}

void func_00263210(int *ptr) {
    ptr[2]--;
}

void func_00263220(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

int *func_00263238(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

void func_00263258(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, char *))*(void **)(vt + 124))(obj + *(s16 *)(vt + 120), a0);
}

void func_00203BA8();
void func_00181590();
void func_00263288(int a0, int a1) {
    *(int *)((char *)(a0) + 28) = (int)D_00303298;
    func_00203BA8();
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

int func_002632D8(void) {
    return 6926;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002632E0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002632E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002633C0);

void func_00261418();

void func_00263530(void) {
    func_00261418(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263550);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263640);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263738);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263740);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263750);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002638C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002639E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002639F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263B38);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263C30);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00263F90);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00264090);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002641D8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002642D8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002643F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00264948);

struct VtblEntry_2650C8 {
    short delta;
    short index;
    void (*pfn)();
};
struct Elem_2650C8 {
    char pad[0x14];
    struct VtblEntry_2650C8 *vtbl;
};
struct Self_2650C8 {
    unsigned int count;
    int pad;
    struct Elem_2650C8 *f08;
    struct Elem_2650C8 *f0c;
    struct Elem_2650C8 *f10;
    struct Elem_2650C8 *f14;
    struct Elem_2650C8 *f18;
    struct Elem_2650C8 *f1c;
    struct Elem_2650C8 **f20;
};
void func_002650C8(struct Self_2650C8 *a0) {
    unsigned int i;
    a0->f08->vtbl[2].pfn((char *)a0->f08 + a0->f08->vtbl[2].delta);
    a0->f0c->vtbl[2].pfn((char *)a0->f0c + a0->f0c->vtbl[2].delta);
    a0->f10->vtbl[2].pfn((char *)a0->f10 + a0->f10->vtbl[2].delta);
    a0->f14->vtbl[2].pfn((char *)a0->f14 + a0->f14->vtbl[2].delta);
    a0->f18->vtbl[2].pfn((char *)a0->f18 + a0->f18->vtbl[2].delta);
    a0->f1c->vtbl[2].pfn((char *)a0->f1c + a0->f1c->vtbl[2].delta);
    for (i = 0; i < a0->count; i++) {
        struct Elem_2650C8 *e = a0->f20[i];
        e->vtbl[2].pfn((char *)e + e->vtbl[2].delta);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002651C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002652C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002653C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002654B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002655A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002656A0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265838);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265928);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265A08);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265AE8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265CE8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265DD0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00265F88);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266100);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266238);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266348);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266530);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266538);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266898);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00266EB8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267080);

extern unsigned short D_003B6BA0[10];
extern unsigned short D_003B77A0[10];
extern unsigned short D_003B83A0[10];
extern unsigned short D_003B8FA0[10];
extern unsigned short D_003B9BA0[10];
extern unsigned short D_003BA7A0[10];
extern unsigned short D_003BB3A0[10];
extern unsigned short D_003BBFA0[10];
extern unsigned short D_003BCBA0[10];
extern int D_0030A610;
void func_00267118(int a0, int a1) {
    if (a1 == 0xFFFF && a0 != 0) {
        D_003B6BA0[0] = 0; D_003B6BA0[1] = 0;
        D_003B77A0[0] = 0; D_003B77A0[1] = 0;
        D_003B83A0[0] = 0; D_003B83A0[1] = 0;
        D_003B8FA0[0] = 0; D_003B8FA0[1] = 0;
        D_003B9BA0[0] = 0; D_003B9BA0[1] = 0;
        D_003BA7A0[0] = 0; D_003BA7A0[1] = 0;
        D_003BB3A0[0] = 0; D_003BB3A0[1] = 0;
        D_003BBFA0[0] = 0; D_003BBFA0[1] = 0;
        D_003BCBA0[0] = 0; D_003BCBA0[1] = 0;
        D_0030A610 = 0;
    }
}

extern int D_00304388[];
void func_0025CB28();

void func_002671E8(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304388;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_0025CB28(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct S_func_002672C0 { u32 count : 14; void **arr; };
void func_002672C0(struct S_func_002672C0 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_0025CB28(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}


void func_00267348(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304388;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_0025CB28(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern int D_00304328[];
typedef struct {
    unsigned int count : 14;
    unsigned int pad : 18;
} Hdr_267420;
void func_00267420(int a0, int a1) {
    unsigned int i = 0;
    *(void **)(a0 + 0x14) = D_00304328;
    for (i = 0; i < ((Hdr_267420 *)a0)->count; i++) {
        int obj = ((int *)*(void **)(a0 + 4))[i];
        if (obj != 0) {
            int vt = *(int *)(obj + 0x18);
            (*(void (**)(int, int))(vt + 0xC))(obj + *(short *)(vt + 8), 3);
            ((int *)*(void **)(a0 + 4))[i] = 0;
        }
    }
    if (*(void **)(a0 + 4) != 0) {
        func_001815F0(*(void **)(a0 + 4));
    }
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (a1 & 1) {
        func_00181590((void *)a0);
    }
}
extern int D_003042C8[];
void func_00298CF8();

void func_00267508(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_003042C8;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00298CF8(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct S_func_002675E0 { u32 count : 14; void **arr; };
void func_002675E0(struct S_func_002675E0 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_00298CF8(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}


void func_00267668(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_003042C8;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00298CF8(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern int D_00304268[];
void func_00295888();

void func_00267740(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304268;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00295888(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct S_func_00267818 { u32 count : 14; void **arr; };
void func_00267818(struct S_func_00267818 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_00295888(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}


void func_002678A0(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304268;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00295888(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern int D_00304208[];
void func_00263040();

void func_00267978(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304208;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00263040(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct S_func_00267A50 { u32 count : 14; void **arr; };
void func_00267A50(struct S_func_00267A50 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_00263040(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}


void func_00267AD8(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_00304208;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_00263040(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

extern char D_002F55D0[];

void func_00267BB0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F5208[];

void func_00267BE0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267C10(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267C40(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267C70(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267CA0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", UnloadCode);

void func_00267D30(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267D60);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267D68);

void func_00267D70(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267D78);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267D80);

extern char D_00303DD8[];

void func_00267DE0(void *self, int flags) {
    *(void **)self = D_00303DD8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267E10(int *p) {
    p[2] = 0;
}

int func_00267E18(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00267E48(int *ptr) {
    ptr[2]++;
}

void *func_00267E58(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_00303D48[];

void func_00267E70(void *self, int flags) {
    *(void **)self = D_00303D48;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267EA0(void *self, int flags) {
    *(void **)self = D_00303D48;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00267ED0(int *p) {
    p[2] = 0;
}

int func_00267ED8(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00267F08(int *ptr) {
    ptr[2]++;
}

void *func_00267F18(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int func_00267F30(int a0, int a1) {
    int *p = *(int **)(a0 + 0x2C);
    if (p == 0) {
        return 0;
    }
    return *(int *)(*p + ((*(int *)(a0 + 0x30) + a1) << 2));
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267F60);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267F68);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00267F88);

void func_00268058(int *ptr, int val) {
    ptr[8] = val;
}

int func_00268060(int arg0) {
    unsigned short t1;
    t1 = *(unsigned short *)((char *)arg0 + 36);
    *(short *)((char *)arg0 + 36) = (t1 + 1);
    return t1;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268070);

int func_0023BAF8(int, int);
int func_0023BBB8(int, int);
int func_00268078(char *a0, int a1, int a2) {
    int p = *(int *)(a0 + 0x28);
    if (p == 0) {
        return 0;
    }
    return (a2 != 0) ? func_0023BBB8(p, a1) : func_0023BAF8(p, a1);
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002680B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002680F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268220);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002682F8);

extern int D_00303E58[];

void func_001994B8(char *, int);


void func_002683B8(char *self, int flags) {
    *(void **)(self + 0x1FB8) = D_00303E58;
    func_002688E8(self);
    {
        char *p = *(char **)(self + 0x804);
        if (p) {
            char *vt = *(char **)p;
            ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
        }
    }
    func_00181590(*(void **)(self + 0x808));
    func_001994B8(self + 0x814, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268440);

void func_00268550(s32 arg0) {
    s32 *var_4;
    u32 var_3;

    var_4 = arg0 + 0x1018;
    var_3 = 0;
    do {
        *var_4 = 0;
        var_3 += 1;
        var_4 += 1;
    } while (var_3 < 0x3E8U);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268578);

int func_00268608(unsigned short *a0, unsigned short a1) {
    unsigned int i;
    for (i = 0; i < *a0; i++) {
        int p = ((int *)(a0 + 2))[i];
        if (*(unsigned short *)(p + 0xC) == a1) {
            return p;
        }
    }
    return 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268650);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268658);

typedef void (*VFn1_2686B0)(void *, int);
struct VEntry_2686B0 {
    short delta;
    short pad;
    VFn1_2686B0 pfn;
};
struct Sub_2686B0 {
    struct VEntry_2686B0 *vtbl;
};
struct Item_2686B0 {
    char pad[0x1C];
    struct Sub_2686B0 *f1c;
};
struct Arr_2686B0 {
    unsigned short count;
    struct Item_2686B0 *items[1];
};
struct Self_2686B0 {
    struct VEntry_2686B0 *vtbl;
};
void func_00204320(struct Item_2686B0 *, struct Self_2686B0 *);
void func_002686B0(struct Arr_2686B0 *a0, struct Self_2686B0 *a1) {
    unsigned int i = 0;
    unsigned int n = a0->count;
    (*(void (**)(void *, int))((char *)a1->vtbl + 0xDC))((char *)a1 + *(short *)((char *)a1->vtbl + 0xD8), n);
    for (i = 0; i < n; i++) {
        struct Item_2686B0 *it = a0->items[i];
        int flag;
        func_00204320(it, a1);
        flag = (it->f1c != 0);
        (*(void (**)(void *, int))((char *)a1->vtbl + 0x104))((char *)a1 + *(short *)((char *)a1->vtbl + 0x100), flag);
        if (flag) {
            struct Sub_2686B0 *s = it->f1c;
            (*(void (**)(void *, struct Self_2686B0 *))((char *)s->vtbl + 0x3C))((char *)s + *(short *)((char *)s->vtbl + 0x38), a1);
        }
    }
}

void func_00263C30();
int func_001F0E68();
void func_001F1038();
void func_00198EE0();
void func_00268788(int a0, int a1, int a2) {
    int r2;
    func_00263C30(a0, a2);
    r2 = func_001F0E68();
    func_001F1038(r2, a1, a2);
    func_00198EE0(a1);
}

struct Item_2687E0 {
    char pad[0x1C];
    void *f1c;
    void *f20;
};
struct Self_2687E0 {
    unsigned short count;
    struct Item_2687E0 *items[1];
    char pad[0x1010];
    int f1018[0x3E8];
};
void func_002689A0(int);
void func_002687E0(struct Self_2687E0 *a0, int a1, int a2) {
    unsigned int i;
    int *q;
    unsigned int j;
    for (i = 0; i < a0->count; i++) {
        struct Item_2687E0 *it = a0->items[i];
        if (it->f20 != 0) {
            func_002689A0((int)it->f20);
        }
        if (a2 != 0 && it->f1c != 0) {
            func_002689A0((int)it->f1c);
        }
    }
    q = a0->f1018;
    for (j = 0; j < 0x3E8; j++) {
        *q = 0;
        q++;
    }
}


void func_002688A0(char *obj, int idx, int val) {
    obj += (idx << 2);
    *(int *)(obj + 0x1018) = val;
}

struct S_2688B0 { char pad[0x1018]; int arr[1]; };
void func_002688B0(struct S_2688B0 *arg0, int arg1, int arg2) {
    arg0->arr[arg1] += arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002688D0);


int func_002688D8(char *obj, int idx) {
    obj += (idx << 2);
    return *(int *)(obj + 0x1018);
}

struct Arr_2688E8 {
    unsigned short count;
    void *items[1];
};
void func_00263750(void *, int);
void func_002688E8(struct Arr_2688E8 *a0) {
    unsigned int i;
    for (i = 0; i < a0->count; i++) {
        if (a0->items[i] != 0) {
            func_00263750(a0->items[i], 3);
        }
    }
    a0->count = 0;
}

extern char D_00303E10[]; int *func_00268958(int *a) { *a = (int)D_00303E10; return a; }

extern char D_00303E10[];

void func_00268970(void *self, int flags) {
    *(void **)self = D_00303E10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002689A0(int a0) {
    int vt = *(int *)a0;
    unsigned int n = (*(unsigned int (**)(int))(vt + 0x1C))(a0 + *(short *)(vt + 0x18));
    int vt2 = *(int *)a0;
    int *p = (*(int *(**)(int))(vt2 + 0x14))(a0 + *(short *)(vt2 + 0x10));
    unsigned int i;
    for (i = 0; i < n; i++) {
        *p++ = 0;
    }
}
struct VEntry_268A20 {
    short delta;
    short pad;
    int (*pfn)();
};
struct Self_268A20 {
    struct VEntry_268A20 *vtbl;
};
void func_00268A20(struct Self_268A20 *a0, unsigned int a1, int a2) {
    unsigned int n = ((unsigned int (*)(void *))a0->vtbl[4].pfn)((char *)a0 + a0->vtbl[4].delta);
    if (a1 < n) {
        unsigned int *arr = ((unsigned int *(*)(void *))a0->vtbl[2].pfn)((char *)a0 + a0->vtbl[2].delta);
        unsigned int bit = 1 << (a1 & 0x1F);
        unsigned int idx = a1 >> 5;
        if (a2 != 0) {
            arr[idx] |= bit;
        } else {
            arr[idx] &= ~bit;
        }
    }
}

struct VtblEntry_268AD8 {
    short delta;
    short index;
    unsigned int (*pfn)();
};
struct Self_268AD8 {
    struct VtblEntry_268AD8 *vtbl;
};
void func_00268AD8(struct Self_268AD8 *a0, unsigned int a1) {
    unsigned int n = a0->vtbl[4].pfn((char *)a0 + a0->vtbl[4].delta);
    if (a1 < n) {
        unsigned int *arr = (unsigned int *)a0->vtbl[2].pfn((char *)a0 + a0->vtbl[2].delta);
        arr[a1 >> 5] ^= 1 << (a1 & 0x1F);
    }
}

struct VtblEntry_268B60 {
    short delta;
    short index;
    unsigned int (*pfn)();
};
struct Self_268B60 {
    struct VtblEntry_268B60 *vtbl;
};
int func_00268B60(struct Self_268B60 *a0, unsigned int a1) {
    unsigned int n = a0->vtbl[4].pfn((char *)a0 + a0->vtbl[4].delta);
    unsigned int *arr;
    if (a1 >= n) {
        return 0;
    }
    arr = (unsigned int *)a0->vtbl[1].pfn((char *)a0 + a0->vtbl[1].delta);
    return (arr[a1 >> 5] & (1 << (a1 & 0x1F))) != 0;
}

extern char D_002FBF60[];

void func_00268BE8(void *self, int flags) {
    *(void **)self = D_002FBF60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268C18);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268C20);

struct S_268C38 {
    int a;
    unsigned int pad : 4;
    unsigned int f : 4;
};
int func_00268C38(int x, struct S_268C38 *s) {
    return (unsigned int)s->f >= 2U;
}

struct S_268C50 {
    int a;
    unsigned int pad : 4;
    unsigned int f : 4;
};
int func_00268C50(int x, struct S_268C50 *s) {
    return s->f == 2;
}

int **func_00181560(int);
int func_002AC930();
extern int D_00303BA8[16];
extern int D_00303C00[16];
void *func_00268C68(void *arg0) {
    int **temp_2;
    func_002AC930();
    (*(int *)((char *)(arg0) + (0x18))) = 0;
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(int **)((char *)(arg0) + (0x14))) = &D_00303BA8;
    (*(int *)((char *)(arg0) + (0x10))) = 1;
    temp_2 = func_00181560(4);
    (*(int ***)((char *)(arg0) + (4))) = temp_2;
    *temp_2 = &D_00303C00;
    return arg0;
}

void func_002AC9C8();
void func_00268CC8(a0, a1)
    char *a0;
    int a1;
{
    char *p;
    *(void **)(a0 + 0x14) = D_00303BA8;
    p = *(char **)(a0 + 0x4);
    if (p != 0) {
        void **vt = *(void ***)(p + 0x0);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
        fn(p + *(short *)(vt + 2), 3);
    }
    func_002AC9C8(a0, a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268D30);

void func_00268DA0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268DA8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268E98);

int func_00268F28(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00268F30);

struct VtblEntry_268F60 {
    short delta;
    short index;
    void (*pfn)();
};
struct Elem_268F60 {
    char pad[0x18];
    struct VtblEntry_268F60 *vtbl;
};
struct Self_268F60 {
    struct {
        unsigned int count : 14;
    } bf;
    struct Elem_268F60 **arr;
};
void func_00268F60(struct Self_268F60 *a0) {
    unsigned int i;
    for (i = 0; i < (unsigned int)a0->bf.count; i++) {
        struct Elem_268F60 *e = a0->arr[i];
        if (e != 0) {
            e->vtbl[1].pfn((char *)e + e->vtbl[1].delta, 3);
            a0->arr[i] = 0;
        }
    }
}

typedef struct {
    unsigned int count : 14;
    unsigned int pad : 18;
} Hdr_268FF8;
void func_00268FF8(int a0, int a1) {
    unsigned int i = 0;
    *(void **)(a0 + 0x14) = D_00304328;
    for (i = 0; i < ((Hdr_268FF8 *)a0)->count; i++) {
        int obj = ((int *)*(void **)(a0 + 4))[i];
        if (obj != 0) {
            int vt = *(int *)(obj + 0x18);
            (*(void (**)(int, int))(vt + 0xC))(obj + *(short *)(vt + 8), 3);
            ((int *)*(void **)(a0 + 4))[i] = 0;
        }
    }
    if (*(void **)(a0 + 4) != 0) {
        func_001815F0(*(void **)(a0 + 4));
    }
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (a1 & 1) {
        func_00181590((void *)a0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002690E0);

#include "common.h"

typedef struct { short delta; short pad; void (*fn)(void *, void *); } VE_2690E8;

void func_002690E8(char *self, unsigned int count) {
    unsigned int i;
    for (i = 0; i < count; i++) {
        char *obj = (*(char ***)(self + 4))[(*(unsigned short **)(self + 8))[i]];
        if (obj != 0) {
            VE_2690E8 *vt = *(VE_2690E8 **)(obj + 0x18);
            vt[3].fn(obj + vt[3].delta, self);
        }
    }
}
struct S_func_00269170 { u32 count : 14; void **arr; };
extern void func_001E4D98(void *, int);
void func_00269170(struct S_func_00269170 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_001E4D98(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}

extern int D_003041A8[];
void func_001E4D98();

void func_002691F8(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_003041A8;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_001E4D98(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

#include "common.h"

extern int D_00304178[];

int memset(void *, int, int);



void *func_002692D0(char *arg0, unsigned int arg1) {
    unsigned int i;
    *(int *)(arg0 + 0xC) = 0;
    *(int *)(arg0 + 0x10) = 0;
    *(int **)(arg0 + 0x14) = D_003041A8;
    memset(arg0, 0, 4);
    *(int *)(arg0 + 0) = (*(int *)(arg0 + 0) & ~0x3FFF) | (arg1 & 0x3FFF) | 0x8000;
    *(void **)(arg0 + 4) = func_001815C0(arg1 << 2);
    *(void **)(arg0 + 8) = func_001815C0(arg1 << 1);
    for (i = 0; i < arg1; i++) {
        (*(int **)(arg0 + 4))[i] = 0;
    }
    *(int **)(arg0 + 0x14) = D_00304178;
    *(void **)(arg0 + 8) = func_001815C0(arg1 << 1);
    return arg0;
}
void func_00269398(char *arg0, int arg1) {
    unsigned int i;
    *(int **)(arg0 + 0x14) = D_003041A8;
    for (i = 0; i < (*(unsigned int *)arg0 & 0x3FFF); i++) {
        void *p = (*(void ***)(arg0 + 0x4))[i];
        if (p != 0) {
            func_001E4D98(p, 0x3);
            (*(void ***)(arg0 + 0x4))[i] = 0;
        }
    }
    if (*(void **)(arg0 + 0x4) != 0) {
        func_001815F0(*(void **)(arg0 + 0x4));
    }
    if (*(void **)(arg0 + 0x8) != 0) {
        func_001815F0(*(void **)(arg0 + 0x8));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

struct S_func_00269470 { u32 count : 14; void **arr; };
void func_00269470(struct S_func_00269470 *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->arr[i] != 0) {
            func_001E4D98(p->arr[i], 0x3);
            p->arr[i] = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002694F8);

void func_002695E0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269610(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269640(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269670(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002696A0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_002696D0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269700(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269730(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269760(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269790(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

#include "common.h"



void func_002697C0(void *self, int flags) {
    *(void **)((char *)self + 0x88) = D_002F5208;
    *(void **)((char *)self + 0x78) = D_002F5208;
    *(void **)((char *)self + 0x68) = D_002F5208;
    *(void **)((char *)self + 0x58) = D_002F5208;
    *(void **)((char *)self + 0x48) = D_002F5208;
    *(void **)((char *)self + 0x38) = D_002F5208;
    *(void **)((char *)self + 0x28) = D_002F5208;
    *(void **)((char *)self + 0x18) = D_002F5208;
    *(void **)((char *)self + 0x8) = D_002F5208;
    *(void **)((char *)self + 0x0) = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00269818);

void func_002B5CB0(int *, int, int, int, int);
void func_00269D28(int, int, int, int *);
void func_00269960(char *a0, int a1, int a2) {
    int buf[8];
    func_002B5CB0(buf, a1, a2, 0, 0x40);
    func_00269D28(*(int *)(a0 + 0xC), *(int *)(a0 + 4), *(int *)(a0 + 8), buf);
    func_002B5D48(buf, 2);
}
int func_0019E1F8();
int func_00203DC8();
int func_00265AE8();
int memset(void *, int, int);
extern int D_00303EA8[16];
void *func_002699B0(void *arg0, int arg1, int arg2, int arg3) {
    unsigned int var_5;
    void *var_4;
    (*(int **)((char *)(arg0) + (0))) = &D_00303EA8[0];
    func_00203DC8(arg0 + 8);
    (*(int *)((char *)(arg0) + (0x14))) = arg2;
    (*(int *)((char *)(arg0) + (0x18))) = arg3;
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    func_0019E1F8(arg0 + 0x20);
    func_00265AE8(arg0 + 0x90, arg2, arg3);
    (*(int *)((char *)(arg0) + (0x168))) = 0;
    memset(arg0 + 4, 0, 4);
    var_5 = 0;
    var_4 = arg0 + 0x148;
    (*(int *)((char *)(arg0) + (4))) = (int) ((*(int *)((char *)(arg0) + (4))) | 3);
    do {
        (*(int *)((char *)(var_4) + (-0x20))) = 0;
        var_5 += 1;
        (*(int *)((char *)(var_4) + (0))) = 0;
        var_4 += 4;
    } while (var_5 < 8U);
    return arg0;
}

s32 UnloadCode(void *, s32);                /* extern */
void func_00181590();
void func_0019E340(void *, s32);             /* extern */
void func_00203BA8();

void func_00269A68(void *arg0, s32 arg1) {
    (*(s32 **)((char *)(arg0) + (0))) = &D_00303EA8;
    func_00181590((*(void **)((char *)(arg0) + (0x1C))));
    func_00269C98(arg0);
    UnloadCode(arg0 + 0x90, 2);
    func_0019E340(arg0 + 0x20, 2);
    func_00203BA8(arg0 + 8);
    (*(s32 **)((char *)(arg0) + (0))) = &D_002F5208;
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_00269AF0(void) {
    return 1;
}

int func_00269AF8(void *self, int x) {
    return x == 0x1;
}

int func_00269B08(void) {
    return 12;
}

#include "common.h"
extern int D_00303EF8[16];
enum E_00269B10 { E_00269B10_NEG = -1 };
void *func_00269B10(int arg0, int arg1, void *arg2, int *arg3) {
    int temp_16;
    int temp_17;
    int v;
    void *temp_2;
    temp_16 = *(int *)((char *)arg2 + 8);
    if (*arg3 == 0) {
        return 0;
    }
    temp_17 = *(int *)((char *)arg2 + 0);
    switch ((enum E_00269B10)temp_16) { case 11: *arg3 = 12; break; case 9: *arg3 = 20; break; case 10: *arg3 = 12; break; }
    temp_2 = func_00181560(0x10);
    *(int *)((char *)temp_2 + 4) = temp_16;
    *(int **)((char *)temp_2 + 0) = D_00303EF8;
    *(int *)((char *)temp_2 + 8) = temp_17;
    *(int *)((char *)temp_2 + 0xC) = arg0;
    return temp_2;
}
void func_0019ED58(char *);
void func_0019E938(char *);
typedef struct {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
} F_269BC0;
void func_00269BC0(char *a0) {
    int p = *(int *)(a0 + 0x14);
    int vt = *(int *)(p + 0x40);
    (*(void (**)(int, int))(vt + 0x14))(p + *(short *)(vt + 0x10), 0);
    if (*(int *)(a0 + 4) & 1) {
        func_0019ED58(a0 + 0x20);
    } else {
        func_0019E938(a0 + 0x20);
    }
    ((F_269BC0 *)(a0 + 4))->b1 = 0;
}
#include "common.h"
void func_001ED9A0(void *, int, int, int);
void func_001A1BB8(void *);

void func_00269C38(char *self) {
    char *p;
    void **pp;
    void *a;
    p = *(char **)(self + 0x168);
    if (p != 0) {
        pp = *(void ***)(p + 0x14);
        if (pp == 0) {
            a = 0;
            pp = 0;
        } else {
            a = *pp;
        }
        func_001ED9A0(a, 1, 1, 0);
    }
    func_002650C8(*(int *)(self + 0x14));
    func_001A1BB8(self + 0x20);
}
#include "common.h"

void func_00266538();

void func_00265DD0();

void func_00269C98(char *self) {
    char **s = (char **)(self + 0x148);
    unsigned int i = 0;
    do {
        if (s[i - 8] != 0) {
            func_00266538(s[i - 8]);
            if (s[i - 8] != 0) {
                func_00265DD0(s[i - 8], 3);
            }
        }
        if (s[i] != 0) {
            char *vt = *(char **)s[i];
            ((void (*)(char *, int))*(void **)(vt + 0xC))(s[i] + *(short *)(vt + 8), 3);
        }
        s[i - 8] = 0;
        s[i] = 0;
        i++;
    } while (i < 8);
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00269D28);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00269E60);

#include "common.h"

extern int D_00309DC0;

extern char D_00309E90;


void func_002B4A78();


void func_00204060(int, int);

void func_002B6050(char *, int, int);

void func_00269E68(char *self, int p1, int p2) {
    int buf[3];
    if (p2 != 0) {
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
        func_00203F88((int)buf, *(int *)(self + 8));
        func_00204060((int)buf, D_00309DC0);
        D_00309E90 = 1;
        func_002B6050(self, buf[0], 0);
        func_00203BA8(buf);
    }
    if (p1 != 0) {
        func_002B4A78();
    }
}
extern char D_00303828[];

void func_00269EF0(void *self, int flags) {
    *(void **)self = D_00303828;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269F20(void *self, int flags) {
    *(void **)self = D_00303828;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00269F50(int *p) {
    p[2] = 0;
}

int func_00269F58(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00269F88(int *ptr) {
    ptr[2]++;
}

char *func_00269F98(int *a) { return *(char **)a[1] + a[2] * 12; }

int func_00269FE0();
void func_00269FB8(int a0) {
    func_00269FE0(*(int *)((char *)(a0) + 12), *(int *)((char *)(a0) + 4), *(int *)((char *)(a0) + 8));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00269FE0);

int func_0026A0E0(void) {
    return 13;
}

int func_0026A0E8(void) {
    return 1;
}

int func_0026A0F0(void *self, int x) {
    return x == 0x1;
}

void func_002650C8();

void func_0026A100(char *ptr) {
    func_002650C8(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

int memset(void *, int, int);
struct Self_26A120 {
    struct {
        unsigned int b0 : 1;
        unsigned int b1 : 1;
    } bf;
    int f04;
    int f08;
    int z[13];
};
struct Self_26A120 *func_0026A120(struct Self_26A120 *a0, int a1, int a2, int a3, int a4) {
    a0->z[0] = 0; a0->z[1] = 0; a0->z[2] = 0; a0->z[3] = 0;
    a0->z[4] = 0; a0->z[5] = 0; a0->z[6] = 0; a0->z[7] = 0;
    a0->z[8] = 0; a0->z[9] = 0; a0->z[10] = 0; a0->z[11] = 0;
    a0->z[12] = 0;
    a0->f04 = a3;
    a0->f08 = a4;
    memset(a0, 0, 4);
    a0->bf.b0 = a1;
    a0->bf.b1 = a2;
    return a0;
}

extern char D_00303798[];

void func_0026A1D0(void *self, int flags) {
    *(void **)self = D_00303798;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A200(void *self, int flags) {
    *(void **)self = D_00303798;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A230(int *p) {
    p[2] = 0;
}

int func_0026A238(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026A268(int *ptr) {
    ptr[2]++;
}

void *func_0026A278(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 2;
}

extern void *Alloc_A290(unsigned int) __asm__("func_001815C0");
int func_001815F0();
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_A290;
typedef struct {
    char pad0[0x14];
    Arr_A290 arr;
} Obj_A290;
extern Obj_A290 *D_00309DAC;

void func_0026A290(int a0, int a1, int a2, int v) {
    Arr_A290 *a = &D_00309DAC->arr;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_A290(cap << 2);
        unsigned int i;
        for (i = 0; i < a->count; i++) {
            p[i] = a->data[i];
        }
        if (a->data != 0) {
            func_001815F0(a->data);
        }
        a->data = p;
        a->cap = cap;
    }
    a->data[a->count++] = v;
}


void *func_0023B7B0(int, int);
int func_0023B958();
int func_0023BDE8();
extern void *D_00309DB0;
void func_0026A368(void *arg0, int arg1, int arg2, int arg3) {
    int temp_18;
    void *temp_16;
    void *temp_2;
    void *temp_4;
    temp_18 = (*(int *)((char *)(D_00309DB0) + (0x810)));
    if (temp_18 != 0) {
        if ((*(void **)((char *)(arg0) + (0x34))) == 0) {
            temp_16 = (*(void **)((char *)(arg0) + (8)));
            temp_2 = func_0023B7B0(func_00181560(0x14), temp_18);
            (*(void **)((char *)(temp_16) + (0x28))) = temp_2;
            (*(void **)((char *)(arg0) + (0x34))) = temp_2;
        }
        temp_4 = (*(void **)((char *)(arg0) + (0x34)));
        if ((*(unsigned short *)((char *)(temp_4) + (8))) == 0) {
            func_0023B958(temp_4, arg2 & 0xFFFF);
        }
    }
    func_0023BDE8((*(void **)((char *)(arg0) + (0x34))), arg1 & 0xFFFF, arg3);
}

void *func_0023B7B0(int, int);
int func_0023BA38();
int func_0023BE68();
void func_0026A420(void *arg0, int arg1, int arg2, int arg3) {
    int temp_18;
    void *temp_16;
    void *temp_2;
    void *temp_4;
    temp_18 = (*(int *)((char *)(D_00309DB0) + (0x810)));
    if (temp_18 != 0) {
        if ((*(void **)((char *)(arg0) + (0x34))) == 0) {
            temp_16 = (*(void **)((char *)(arg0) + (8)));
            temp_2 = func_0023B7B0(func_00181560(0x14), temp_18);
            (*(void **)((char *)(temp_16) + (0x28))) = temp_2;
            (*(void **)((char *)(arg0) + (0x34))) = temp_2;
        }
        temp_4 = (*(void **)((char *)(arg0) + (0x34)));
        if ((*(unsigned short *)((char *)(temp_4) + (0xA))) == 0) {
            func_0023BA38(temp_4, arg2 & 0xFFFF);
        }
    }
    func_0023BE68((*(void **)((char *)(arg0) + (0x34))), arg1 & 0xFFFF, arg3);
}

extern void *Alloc_A4D8(unsigned int) __asm__("func_001815C0");
int func_001815F0();
int **func_00181560(int);
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_A4D8;
typedef struct {
    char pad0[0x2C];
    Arr_A4D8 *unk2C;
    unsigned int unk30;
} Sub_A4D8;
typedef struct {
    int flags;
    char pad4[4];
    Sub_A4D8 *unk8;
    char padC[0x2C];
    Arr_A4D8 *unk38;
} Obj_A4D8;

void func_0026A4D8(Obj_A4D8 *self, int a1, unsigned int n, int v) {
    Arr_A4D8 *a;
    if (self->unk38 == 0) {
        Sub_A4D8 *s = self->unk8;
        if (s->unk2C == 0) {
            a = (Arr_A4D8 *)func_00181560(0x10);
            a->count = 0;
            a->cap = n;
            a->grow = n;
            a->data = (int *)Alloc_A4D8(n << 2);
            s->unk2C = a;
        }
        self->unk38 = s->unk2C;
        if (self->flags & 2) {
            self->unk8->unk30 = n;
        }
    }
    a = self->unk38;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_A4D8(cap << 2);
        unsigned int i;
        for (i = 0; i < a->count; i++) {
            p[i] = a->data[i];
        }
        if (a->data != 0) {
            func_001815F0(a->data);
        }
        a->data = p;
        a->cap = cap;
    }
    a->data[a->count++] = v;
}

extern void *Alloc_A618(unsigned int) __asm__("func_001815C0");
int func_001815F0();
int **func_00181560(int);
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_A618;
typedef struct {
    char pad0[0x34];
    Arr_A618 *unk34;
} Sub_A618;
typedef struct {
    char pad0[8];
    Sub_A618 *unk8;
    char padC[0x30];
    Arr_A618 *unk3C;
} Obj_A618;

void func_0026A618(Obj_A618 *self, int a1, unsigned int n, int v) {
    Arr_A618 *a;
    if (self->unk3C == 0) {
        Sub_A618 *s = self->unk8;
        if (s->unk34 == 0) {
            a = (Arr_A618 *)func_00181560(0x10);
            a->count = 0;
            a->cap = n;
            a->grow = n;
            a->data = (int *)Alloc_A618(n << 2);
            s->unk34 = a;
        }
        self->unk3C = s->unk34;
    }
    a = self->unk3C;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_A618(cap << 2);
        unsigned int i;
        for (i = 0; i < a->count; i++) {
            p[i] = a->data[i];
        }
        if (a->data != 0) {
            func_001815F0(a->data);
        }
        a->data = p;
        a->cap = cap;
    }
    a->data[a->count++] = v;
}

extern char D_003BD890[];
int func_00281A68();
void func_0026A740(int a0, int a1, int a2, int a3) {
    func_00281A68((int)D_003BD890, a3);
    __asm__ volatile ("");
}

extern char D_00303708[];

void func_0026A768(void *self, int flags) {
    *(void **)self = D_00303708;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A798(void *self, int flags) {
    *(void **)self = D_00303708;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A7C8(int *p) {
    p[2] = 0;
}

int func_0026A7D0(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026A800(int *ptr) {
    ptr[2]++;
}

void *func_0026A810(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026A828);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026A830);

extern char D_003035F0[];

void func_0026A970(void *self, int flags) {
    *(void **)self = D_003035F0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A9A0(void *self, int flags) {
    *(void **)self = D_003035F0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026A9D0(int *p) {
    p[2] = 0;
}

void func_0026A9D8(int *ptr) {
    ptr[2]++;
}

void *func_0026A9E8(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_00303560[];

void func_0026AA00(void *self, int flags) {
    *(void **)self = D_00303560;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AA30(void *self, int flags) {
    *(void **)self = D_00303560;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AA60(int *p) {
    p[2] = 0;
}

void func_0026AA68(int *ptr) {
    ptr[2]++;
}

void *func_0026AA78(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_003034D0[];

void func_0026AA90(void *self, int flags) {
    *(void **)self = D_003034D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AAC0(void *self, int flags) {
    *(void **)self = D_003034D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AAF0(int *p) {
    p[2] = 0;
}

void func_0026AAF8(int *ptr) {
    ptr[2]++;
}

void *func_0026AB08(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_00303440[];

void func_0026AB20(void *self, int flags) {
    *(void **)self = D_00303440;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AB50(void *self, int flags) {
    *(void **)self = D_00303440;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AB80(int *p) {
    p[2] = 0;
}

void func_0026AB88(int *ptr) {
    ptr[2]++;
}

void *func_0026AB98(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

extern char D_003033B0[];

void func_0026ABB0(void *self, int flags) {
    *(void **)self = D_003033B0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026ABE0(void *self, int flags) {
    *(void **)self = D_003033B0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026AC10(int *p) {
    p[2] = 0;
}

void func_0026AC18(int *ptr) {
    ptr[2]++;
}

void *func_0026AC28(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int func_0026AC68();
void func_0026AC40(int a0) {
    func_0026AC68(*(int *)((char *)(a0) + 4), *(int *)((char *)(a0) + 8), *(int *)((char *)(a0) + 12));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026AC68);

int func_0026AD38(void) {
    return 9;
}

int func_0026AD40(void) {
    return 1;
}

int func_0026AD48(void *self, int x) {
    return x == 0x1;
}

void func_0026AD58(void) {
}

void func_0026AD60(void) {
}

void func_00266348();

void func_0026AD68(char *ptr) {
    func_00266348(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

int func_0026AD88(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026ADB8(int *ptr) {
    ptr[2]--;
}

void func_0026ADC8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026ADE0(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026ADF8(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_0026AE10(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026AE40(int *ptr) {
    ptr[2]--;
}

void func_0026AE50(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026AE68(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026AE80(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_0026AE98(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026AEC8(int *ptr) {
    ptr[2]--;
}

void func_0026AED8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026AEF0(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026AF08(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_0026AF20(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026AF50(int *ptr) {
    ptr[2]--;
}

void func_0026AF60(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026AF78(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026AF90(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_0026AFA8(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026AFD8(int *ptr) {
    ptr[2]--;
}

void func_0026AFE8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026B000(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026B018(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026B030);

void func_0026B038(int *ptr) {
    ptr[2]--;
}
void func_0026B048(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026B060(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026B078(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_0026B090(int *ptr) {
    ptr[2]--;
}

void func_0026B0A0(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026B0B8(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 2;
}

int *func_0026B0D0(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_0026B0E8(int *ptr) {
    ptr[2]--;
}

void func_0026B0F8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

char *func_0026B110(int *a) { return *(char **)a[1] + a[2] * 12; }

int *func_0026B130(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_0026B148(int *p) {
    return p[3];
}

int func_0026B150(void) {
    return 1;
}

int func_0026B158(void *self, int x) {
    return x == 0x1;
}


extern int D_00304688[];
int *func_0026B168(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304688;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026B1C8);


void *func_001815C0();
void func_0026B2A0(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026B308(int *p) {
    return p[3];
}

int func_0026B310(void) {
    return 1;
}

int func_0026B318(void *self, int x) {
    return x == 0x1;
}


extern int D_00304660[];
int *func_0026B328(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304660;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

extern int D_003033E8[];
typedef struct {
    void *vt;
    void *list;
    int idx;
} Iter_26B388;
static inline unsigned char it_more_26B388(Iter_26B388 *it) {
    return (*(unsigned char (**)(char *))((int)it->vt + 0x1C))((char *)it + *(short *)((int)it->vt + 0x18)) ^ 1;
}
void func_0026B388(int a0) {
    void **pp = *(void ***)(a0 + 8);
    void *list = *pp;
    if (list != 0) {
        Iter_26B388 it;
        it.list = list;
        it.idx = 0;
        it.vt = D_003033E8;
        while (it_more_26B388(&it)) {
            int *p = (*(int **(**)(char *))((int)it.vt + 0x24))((char *)&it + *(short *)((int)it.vt + 0x20));
            int elem = *p;
            if (elem != 0) {
                int ev = *(int *)(elem + 0x50);
                (*(void (**)(int, int))(ev + 0xC))(elem + *(short *)(ev + 8), 3);
            }
            it.idx++;
        }
        it.vt = D_00303440;
        if (*pp != 0) {
            void *l2 = *pp;
            if (*(void **)l2 != 0) {
                func_001815F0(*(void **)l2);
            }
            func_00181590(l2);
        }
    }
    *pp = 0;
}
void *func_001815C0();
void func_0026B468(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026B4D0(int *p) {
    return p[3];
}

int func_0026B4D8(void) {
    return 1;
}

int func_0026B4E0(void *self, int x) {
    return x == 0x1;
}


extern int D_00304638[];
int *func_0026B4F0(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304638;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

extern int D_00303478[];
typedef struct {
    void *vt;
    void *list;
    int idx;
} Iter_26B550;
static inline unsigned char it_more_26B550(Iter_26B550 *it) {
    return (*(unsigned char (**)(char *))((int)it->vt + 0x1C))((char *)it + *(short *)((int)it->vt + 0x18)) ^ 1;
}
void func_0026B550(int a0) {
    void **pp = *(void ***)(a0 + 8);
    void *list = *pp;
    if (list != 0) {
        Iter_26B550 it;
        it.list = list;
        it.idx = 0;
        it.vt = D_00303478;
        while (it_more_26B550(&it)) {
            int *p = (*(int **(**)(char *))((int)it.vt + 0x24))((char *)&it + *(short *)((int)it.vt + 0x20));
            int elem = *p;
            if (elem != 0) {
                int ev = *(int *)(elem + 0x50);
                (*(void (**)(int, int))(ev + 0xC))(elem + *(short *)(ev + 8), 3);
            }
            it.idx++;
        }
        it.vt = D_003034D0;
        if (*pp != 0) {
            void *l2 = *pp;
            if (*(void **)l2 != 0) {
                func_001815F0(*(void **)l2);
            }
            func_00181590(l2);
        }
    }
    *pp = 0;
}
void *func_001815C0();
void func_0026B630(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026B698(int *p) {
    return p[3];
}

int func_0026B6A0(void) {
    return 1;
}

int func_0026B6A8(void *self, int x) {
    return x == 0x1;
}


extern int D_00304610[];
int *func_0026B6B8(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304610;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

extern int D_00303CF0[];
typedef struct {
    void *vt;
    void *list;
    int idx;
} Iter_26B718;
static inline unsigned char it_more_26B718(Iter_26B718 *it) {
    return (*(unsigned char (**)(char *))((int)it->vt + 0x1C))((char *)it + *(short *)((int)it->vt + 0x18)) ^ 1;
}
void func_0026B718(int a0) {
    void **pp = *(void ***)(a0 + 8);
    void *list = *pp;
    if (list != 0) {
        Iter_26B718 it;
        it.list = list;
        it.idx = 0;
        it.vt = D_00303CF0;
        while (it_more_26B718(&it)) {
            int *p = (*(int **(**)(char *))((int)it.vt + 0x24))((char *)&it + *(short *)((int)it.vt + 0x20));
            int elem = *p;
            if (elem != 0) {
                int ev = *(int *)(elem + 0x8);
                (*(void (**)(int, int))(ev + 0xC))(elem + *(short *)(ev + 8), 3);
            }
            it.idx++;
        }
        it.vt = D_00303D48;
        if (*pp != 0) {
            void *l2 = *pp;
            if (*(void **)l2 != 0) {
                func_001815F0(*(void **)l2);
            }
            func_00181590(l2);
        }
    }
    *pp = 0;
}
void *func_001815C0();
void func_0026B7F8(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026B860(int *p) {
    return p[3];
}

int func_0026B868(void) {
    return 1;
}

int func_0026B870(void *self, int x) {
    return x == 0x1;
}


extern int D_003045E8[];
int *func_0026B880(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_003045E8;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

extern int D_00303D80[];
void func_0023BFA8(void *, int);
typedef struct {
    void *vt;
    void *list;
    int idx;
} Iter_26B8E0;
static inline unsigned char it_more_26B8E0(Iter_26B8E0 *it) {
    return (*(unsigned char (**)(char *))((int)it->vt + 0x1C))((char *)it + *(short *)((int)it->vt + 0x18)) ^ 1;
}
void func_0026B8E0(int a0) {
    void **pp = *(void ***)(a0 + 8);
    void *list = *pp;
    if (list != 0) {
        Iter_26B8E0 it;
        it.list = list;
        it.idx = 0;
        it.vt = D_00303D80;
        while (it_more_26B8E0(&it)) {
            void **p = (*(void ***(**)(char *))((int)it.vt + 0x24))((char *)&it + *(short *)((int)it.vt + 0x20));
            if (*p != 0) {
                func_0023BFA8(*p, 3);
            }
            it.idx++;
        }
        it.vt = D_00303DD8;
        if (*pp != 0) {
            void *l2 = *pp;
            if (*(void **)l2 != 0) {
                func_001815F0(*(void **)l2);
            }
            func_00181590(l2);
        }
    }
    *pp = 0;
}
void *func_001815C0();
void func_0026B9B8(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026BA20(int *p) {
    return p[3];
}

int func_0026BA28(void) {
    return 1;
}

int func_0026BA30(void *self, int x) {
    return x == 0x1;
}


extern int D_003045C0[];
int *func_0026BA40(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_003045C0;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026BAA0);


void *func_001815C0();
void func_0026BB68(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026BBD0(int *p) {
    return p[3];
}

int func_0026BBD8(void) {
    return 1;
}

int func_0026BBE0(void *self, int x) {
    return x == 0x1;
}


extern int D_00304598[];
int *func_0026BBF0(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304598;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026BC50);


void *func_001815C0();
void func_0026BD48(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026BDB0(int *p) {
    return p[3];
}

int func_0026BDB8(void) {
    return 1;
}

int func_0026BDC0(void *self, int x) {
    return x == 0x1;
}


extern int D_00304570[];
int *func_0026BDD0(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304570;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

#include "common.h"




/* extern */

extern int D_003036B0[];

typedef struct {
    void *vt;
    void *list;
    int idx;
} Iter_26BE30;

static inline unsigned char it_more_26BE30(Iter_26BE30 *it) {
    return (*(unsigned char (**)(char *))((int)it->vt + 0x1C))((char *)it + *(short *)((int)it->vt + 0x18)) ^ 1;
}

void func_0026BE30(int a0) {
    void **pp = *(void ***)(a0 + 8);
    void *list = *pp;
    if (list != 0) {
        Iter_26BE30 it;
        it.list = list;
        it.idx = 0;
        it.vt = D_003036B0;
        while (it_more_26BE30(&it)) {
            int elem = *(*(int *(**)(char *))((int)it.vt + 0x24))((char *)&it + *(short *)((int)it.vt + 0x20));
            if (elem != 0) {
                func_0025E780(elem, 3);
            }
            it.idx++;
        }
        it.vt = D_00303708;
        if (*pp != 0) {
            void *p = *pp;
            void *q = *(void **)p;
            if (q != 0) {
                func_001815F0(q);
            }
            func_00181590(p);
        }
    }
    *pp = 0;
}
void *func_001815C0();
void func_0026BF08(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

int func_0026BF70(int *p) {
    return p[3];
}

int func_0026BF78(void) {
    return 1;
}

int func_0026BF80(void *self, int x) {
    return x == 0x1;
}


extern int D_00304548[];
int *func_0026BF90(int *arg0, int arg1, int arg2, int *arg3) {
    int *p;
    int v3, v1, v2;
    if (*arg3 == 0) {
        return 0;
    }
    p = (int *)func_00181560(0x10);
    v3 = arg0[3];
    v1 = arg0[1];
    v2 = arg0[2];
    p[0] = (int)D_00304548;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    return p;
}

int func_0026A830();
void func_0026BFF0(int a0) {
    func_0026A830(*(int *)((char *)(a0) + 8), 1);
    __asm__ volatile ("");
}


void *func_001815C0();
void func_0026C010(void *arg0, int arg1) {
    struct {
        int s0;
        int s4;
        int **s8;
        int sc;
    } *self = arg0;
    int **s8 = self->s8;
    self->sc = arg1;
    if (arg1 != 0) {
        int *p = func_00181560(0x10);
        p[1] = 0;
        p[2] = arg1;
        p[3] = arg1;
        p[0] = (int)func_001815C0(arg1 << 2);
        *s8 = p;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C078);

void func_0026C080(int *ptr) {
    ptr[2]--;
}
void func_0026C090(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026C0A8(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026C0C0(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_0026C0D8(int *ptr) {
    ptr[2]--;
}

void func_0026C0E8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026C100(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026C118(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C130);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C138);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C158);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C160);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026C168);

struct Sub_func_0026C170 { u32 count : 14; void **arr; };

struct Obj_func_0026C170 { u8 pad[4]; struct Sub_func_0026C170 *sub; };

int func_0026C170(struct Obj_func_0026C170 *p) {
    struct Sub_func_0026C170 *s = p->sub;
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

int func_0026C1C8(void) {
    return 1;
}

int func_0026C1D0(void *self, int x) {
    return x == 0x1;
}

extern int D_003044F8[];
int **func_00181560(int);

struct Sub_func_0026C1E0 {
    int s0;
    int **arr;
};

struct Self_func_0026C1E0 {
    int s0;
    struct Sub_func_0026C1E0 *sub;
    int s8;
};

static inline int *lookup_func_0026C1E0(struct Sub_func_0026C1E0 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0026C1E0(struct Self_func_0026C1E0 *self, int a1, int *a2) {
    struct Sub_func_0026C1E0 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0026C1E0(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0026C1E0 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_003044F8;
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

void func_0026C2A8(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0026C2D8(void) {
}

void func_0026C2E0(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0026C318(void) {
}

void func_0026C320(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

struct Sub_func_0026C358 { u32 count : 14; void **arr; };
struct Obj_func_0026C358 { u8 pad[4]; struct Sub_func_0026C358 *sub; };
int func_0026C358(struct Obj_func_0026C358 *p) {
    struct Sub_func_0026C358 *s = p->sub;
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

int func_0026C3B0(void) {
    return 1;
}

int func_0026C3B8(void *self, int x) {
    return x == 0x1;
}

extern int D_003044D0[];
int **func_00181560(int);

struct Sub_func_0026C3C8 {
    int s0;
    int **arr;
};

struct Self_func_0026C3C8 {
    int s0;
    struct Sub_func_0026C3C8 *sub;
    int s8;
};

static inline int *lookup_func_0026C3C8(struct Sub_func_0026C3C8 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0026C3C8(struct Self_func_0026C3C8 *self, int a1, int *a2) {
    struct Sub_func_0026C3C8 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0026C3C8(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0026C3C8 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_003044D0;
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

void func_0026C490(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0026C4C0(void) {
}

void func_0026C4C8(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0026C500(void) {
}

void func_0026C508(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

struct Sub_func_0026C540 { u32 count : 14; void **arr; };
struct Obj_func_0026C540 { u8 pad[4]; struct Sub_func_0026C540 *sub; };
int func_0026C540(struct Obj_func_0026C540 *p) {
    struct Sub_func_0026C540 *s = p->sub;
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

int func_0026C598(void) {
    return 1;
}

int func_0026C5A0(void *self, int x) {
    return x == 0x1;
}

extern int D_003044A8[];
int **func_00181560(int);

struct Sub_func_0026C5B0 {
    int s0;
    int **arr;
};

struct Self_func_0026C5B0 {
    int s0;
    struct Sub_func_0026C5B0 *sub;
    int s8;
};

static inline int *lookup_func_0026C5B0(struct Sub_func_0026C5B0 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0026C5B0(struct Self_func_0026C5B0 *self, int a1, int *a2) {
    struct Sub_func_0026C5B0 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0026C5B0(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0026C5B0 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_003044A8;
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

void func_0026C678(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0026C6A8(void) {
}

void func_0026C6B0(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0026C6E8(void) {
}

void func_0026C6F0(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

struct Sub_func_0026C728 { u32 count : 14; void **arr; };
struct Obj_func_0026C728 { u8 pad[4]; struct Sub_func_0026C728 *sub; };
int func_0026C728(struct Obj_func_0026C728 *p) {
    struct Sub_func_0026C728 *s = p->sub;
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

int func_0026C780(void) {
    return 1;
}

int func_0026C788(void *self, int x) {
    return x == 0x1;
}

extern int D_00304480[];
int **func_00181560(int);

struct Sub_func_0026C798 {
    int s0;
    int **arr;
};

struct Self_func_0026C798 {
    int s0;
    struct Sub_func_0026C798 *sub;
    int s8;
};

static inline int *lookup_func_0026C798(struct Sub_func_0026C798 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0026C798(struct Self_func_0026C798 *self, int a1, int *a2) {
    struct Sub_func_0026C798 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0026C798(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0026C798 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_00304480;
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

void func_0026C860(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0026C890(void) {
}

void func_0026C898(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0026C8D0(void) {
}

void func_0026C8D8(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

struct Sub_func_0026C910 { u32 count : 14; void **arr; };
struct Obj_func_0026C910 { u8 pad[4]; struct Sub_func_0026C910 *sub; };
int func_0026C910(struct Obj_func_0026C910 *p) {
    struct Sub_func_0026C910 *s = p->sub;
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

int func_0026C968(void) {
    return 1;
}

int func_0026C970(void *self, int x) {
    return x == 0x1;
}

extern int D_00304458[];
int **func_00181560(int);

struct Sub_func_0026C980 {
    int s0;
    int **arr;
};

struct Self_func_0026C980 {
    int s0;
    struct Sub_func_0026C980 *sub;
    int s8;
};

static inline int *lookup_func_0026C980(struct Sub_func_0026C980 *sub, unsigned int u, unsigned short *sp) {
    *sp = u;
    if ((u ^ 0xFFFF) != 0) {
        return sub->arr[u & 0x7FFF];
    }
    return 0;
}

void *func_0026C980(struct Self_func_0026C980 *self, int a1, int *a2) {
    struct Sub_func_0026C980 *sub = self->sub;
    if (sub != 0) {
        int id = a2[2];
        unsigned short sp_id;
        int *p = lookup_func_0026C980(sub, (unsigned short)id, &sp_id);
        __asm__("" : : "m"(sp_id));
        if (p == 0) {
            void **res = (void **)func_00181560(0x14);
            struct Sub_func_0026C980 *s4 = self->sub;
            int s8 = self->s8;
            res[1] = (void *)id;
            res[0] = D_00304458;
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

void func_0026CA48(char *self) {
    char *obj = *(char **)(self + 0x4);
    char *vt = *(char **)(obj + 0x14);
    ((void (*)(char *))*(void **)(vt + 0x14))(obj + *(short *)(vt + 0x10));
}

void func_0026CA78(void) {
}

void func_0026CA80(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0026CAB8(void) {
}

void func_0026CAC0(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadAnimation);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadOgi);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadCodeModel);

extern char D_00304708[];

void func_0026CFD0(void *self, int flags) {
    *(void **)self = D_00304708;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D000(void *self, int flags) {
    *(void **)self = D_00304708;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D030(int *p) {
    p[2] = 0;
}

void func_0026D038(int *ptr) {
    ptr[2]++;
}

void *func_0026D048(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

void func_0026D060(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D090(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D0C0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D0F0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D120(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D150(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D180(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D1B0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D1E0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D210(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D240(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D270(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D2A0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0026D2D0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D300);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D400);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D558);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D560);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadInstance);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D830);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026D998);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026DB00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadPath);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadTrigger);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadCamera);

INCLUDE_ASM("asm/nonmatchings/cod/151170", LoadCollisionSurface);

int func_0026E278(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_0026E2A8(int *ptr) {
    ptr[2]--;
}

void func_0026E2B8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_0026E2D0(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_0026E2E8(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E300);

void func_0026E308(void) {
    func_00267118(1, 0xFFFF);
    __asm__ volatile ("");
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E328);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E330);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E4D8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E4E0);

extern char D_00304818[];
void *func_0026E508(char *a0) {
    *(unsigned int *)(a0 + 0x14) = 0xFFFFFFFFU;
    *(char *)(a0 + 0x18) = 1;
    *(void **)(a0 + 0x1C) = D_00304818;
    *(int *)(a0 + 0) = 0;
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    *(char *)(a0 + 0xD) = 0;
    *(int *)(a0 + 0x10) = 0;
    *(short *)(a0 + 0x20) = 0;
    *(short *)(a0 + 0x22) = 0;
    *(short *)(a0 + 0x24) = 0;
    *(short *)(a0 + 0x26) = 0;
    return a0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E558);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E560);

void *func_001815C0();
extern u8 D_003047F0[];

void *func_0026E5A8(void *arg0) {
    void *temp_3;

    (*(s32 **)((char *)(arg0) + (0x50))) = &D_003047F0;
    temp_3 = arg0 + 0x40;
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    (*(s32 *)((char *)(temp_3) + (4))) = 0;
    (*(s32 *)((char *)(temp_3) + (8))) = 0xA;
    (*(s32 *)((char *)(temp_3) + (0xC))) = 0xA;
    (*(s32 *)((char *)(arg0) + (0x40))) = func_001815C0(0x14);
    (*(s32 *)((char *)(arg0) + (0))) = 0;
    return arg0;
}

void func_0026E600(void *arg0, int arg1) {
    int temp_4;
    (*(u8 **)((char *)(arg0) + (0x50))) = D_003047F0;
    temp_4 = (*(int *)((char *)(arg0) + (0x40)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E668);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E670);

int func_0026E6C8(void) {
    return 6932;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E6D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E6D8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E750);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E870);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026E9C8);

extern char D_00304D98[];
typedef void (*VFn_26E9D0)(void *, int);
struct VEntry_26E9D0 {
    short delta;
    short pad;
    VFn_26E9D0 pfn;
};
struct Obj0_26E9D0 {
    struct VEntry_26E9D0 *vtbl;
};
struct Obj1_26E9D0 {
    char pad[0x64];
    struct VEntry_26E9D0 *vtbl;
};
struct Obj2_26E9D0 {
    char pad[0x34];
    struct VEntry_26E9D0 *vtbl;
};
struct Self_26E9D0 {
    unsigned long f00;
    struct Obj0_26E9D0 *f08;
    struct Obj0_26E9D0 *f0c;
    struct Obj1_26E9D0 *f10;
    struct Obj2_26E9D0 *f14;
    char pad1[0x18];
    int *f30;
};
void func_0026E9D0(struct Self_26E9D0 *a0, int a1) {
    a0->f30 = (int *)D_00304D98;
    if (a0->f00 & 4) {
        if (a0->f08 != 0) {
            a0->f08->vtbl[1].pfn((char *)a0->f08 + a0->f08->vtbl[1].delta, 3);
        }
    }
    a0->f08 = 0;
    if (a0->f00 & 8) {
        if (a0->f0c != 0) {
            a0->f0c->vtbl[1].pfn((char *)a0->f0c + a0->f0c->vtbl[1].delta, 3);
        }
    }
    a0->f0c = 0;
    if (a0->f00 & 0x10) {
        if (a0->f10 != 0) {
            a0->f10->vtbl[1].pfn((char *)a0->f10 + a0->f10->vtbl[1].delta, 3);
        }
    }
    a0->f10 = 0;
    if (a0->f00 & 0x20) {
        if (a0->f14 != 0) {
            a0->f14->vtbl[1].pfn((char *)a0->f14 + a0->f14->vtbl[1].delta, 3);
        }
    }
    a0->f14 = 0;
    if (a1 & 1) {
        func_00181590(a0);
    }
}

struct VtblEntry_26EAD8 {
    short delta;
    short index;
    void (*pfn)();
};
struct Obj00_26EAD8 {
    struct VtblEntry_26EAD8 *vtbl;
};
struct Obj64_26EAD8 {
    int f00[4];
    int f10[4];
    int f20[4];
    char pad[0x34];
    struct VtblEntry_26EAD8 *vtbl;
};
struct Obj34_26EAD8 {
    int f00[4];
    int f10[4];
    int f20[4];
    int pad;
    struct VtblEntry_26EAD8 *vtbl;
};
struct Self_26EAD8 {
    int pad[2];
    struct Obj00_26EAD8 *f08;
    struct Obj00_26EAD8 *f0c;
    struct Obj64_26EAD8 *f10;
    struct Obj34_26EAD8 *f14;
};
void func_0026EAD8(struct Self_26EAD8 *a0, int a1) {
    if (a0->f10 != 0) {
        int *arg1;
        int *arg2;
        struct Obj00_26EAD8 *cb;
        a0->f10->vtbl[2].pfn((char *)a0->f10 + a0->f10->vtbl[2].delta);
        arg1 = a0->f10->f10;
        arg2 = a0->f10->f20;
        cb = a0->f08;
        if (cb != 0) {
            cb->vtbl[2].pfn((char *)cb + cb->vtbl[2].delta, arg1, arg2);
        }
    }
    if (a0->f14 != 0) {
        int *arg1;
        int *arg2;
        struct Obj00_26EAD8 *cb;
        a0->f14->vtbl[2].pfn((char *)a0->f14 + a0->f14->vtbl[2].delta, a1, a0->f10);
        arg1 = a0->f14->f10;
        arg2 = a0->f14->f20;
        cb = a0->f0c;
        if (cb != 0) {
            cb->vtbl[2].pfn((char *)cb + cb->vtbl[2].delta, arg1, arg2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026EB98);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026EF20);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026F028);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026F200);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026F508);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026F5E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026F7E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026FB40);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0026FD80);

typedef void (*VFn1_2700C0)(void *, int);
struct VEntry_2700C0 {
    short delta;
    short pad;
    VFn1_2700C0 pfn;
};
struct Obj_2700C0 {
    char pad[0x30];
    struct VEntry_2700C0 *vtbl;
};
struct Self_2700C0 {
    int f00;
    char pad0[0x14];
    union {
        unsigned int flags;
        struct {
            unsigned int b0 : 1;
            unsigned int b1 : 1;
            unsigned int b2 : 1;
            unsigned int val3 : 3;
            unsigned int rest : 26;
        } bf;
    } u;
    char pad1[0x10];
    struct Obj_2700C0 *f2c;
    struct Obj_2700C0 *f30;
    int f34;
    int f38;
};
struct Obj_2700C0 *func_002700C0(struct Self_2700C0 *a0, struct Obj_2700C0 *a1, int a2, unsigned char a3) {
    if (a0->f2c == 0) {
        if (a1 != 0) {
            if (a0->u.flags & 2) {
                a0->u.bf.b1 = 0;
            }
            a0->f2c = a1;
            a0->u.bf.b1 = 0;
        }
        if (a0->u.flags & 4) {
            if (a0->f30 != 0) {
                a0->f30->vtbl[1].pfn((char *)a0->f30 + a0->f30->vtbl[1].delta, 3);
            }
            a0->u.bf.b2 = 0;
        }
        a0->f34 = 0;
        a0->f30 = 0;
        a0->u.bf.b2 = 0;
        if (a0->f2c != 0) {
            a0->f2c->vtbl[2].pfn((char *)a0->f2c + a0->f2c->vtbl[2].delta, a0->f00);
        }
    } else if (a0->f34 != 0 || a0->f2c != a1) {
        if (a0->f34 != 0) {
            if (a0->u.flags & 2) {
                a0->f2c->vtbl[1].pfn((char *)a0->f2c + a0->f2c->vtbl[1].delta, 3);
                a0->u.bf.b1 = 0;
            }
            a0->f2c = a0->f30;
            a0->u.bf.b1 = a0->u.bf.b2;
        }
        a0->f38 = a2;
        a0->u.bf.b2 = 0;
        a0->u.bf.val3 = a3;
        a0->f30 = a1;
        a0->f34 = 0;
        if (a1 != 0) {
            a1->vtbl[2].pfn((char *)a1 + a1->vtbl[2].delta, a0->f00);
        }
    }
    return a0->f30;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270280);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270360);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002704B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002706D8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270770);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270818);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002708D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270BD8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00270CC8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002711B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002712D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002714A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00271AF8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002723F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00272540);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002727B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00272EE0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00273218);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00273640);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002737F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00273FC8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00274170);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002742C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002745B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00274F58);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00275120);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00275498);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00275728);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00275B00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00275F80);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002760B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276778);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276780);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002768A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002768B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002769F8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276B40);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276C60);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276EA8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00276FD0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002772B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00277A88);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00277D68);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00277F40);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00277FE8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278108);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278550);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002787E8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002788C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002789B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278B58);

struct S_278C30 {
    unsigned long pad : 4;
    unsigned long f4 : 1;
};
char *func_00278C30(char *a0) {
    *(int *)a0 = 0;
    *(short *)(a0 + 4) = 0;
    ((struct S_278C30 *)a0)->f4 = 0;
    *(float *)(a0 + 0x10) = 1.0f;
    *(int *)(a0 + 8) = 0;
    ((struct S_278C30 *)a0)->f4 = 1;
    *(int *)(a0 + 0xC) = 0;
    *(a0 + 0x80) = 0;
    return a0;
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278C70);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278F30);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278FB0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00278FB8);

void func_00279138(u8 *arg0, void **arg1) {
    VCALL1(arg1, 0x88, arg0);
    VCALL1(arg1, 0xB8, arg0 + 4);
    VCALL1(arg1, 0xB8, arg0 + 8);
    VCALL3(arg1, 0x10, arg0 + 0x10, 0x40, 1);
    VCALL3(arg1, 0x10, arg0 + 0x50, 0x40, 1);
    VCALL3(arg1, 0x10, arg0 + 0x90, 0x10, 1);
    VCALL1(arg1, 0xB0, arg0 + 0xA0);
    VCALL1(arg1, 0xB8, arg0 + 0xA4);
    VCALL1(arg1, 0xB8, arg0 + 0xA8);
    VCALL1(arg1, 0xB8, arg0 + 0xAC);
    VCALL1(arg1, 0xB8, arg0 + 0xB0);
    VCALL1(arg1, 0xB0, arg0 + 0xD0);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002792A0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279520);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279728);

extern u8 D_002F58D8[];
void func_00279920(u8 *arg0, void **arg1) {
    u8 *p;
    struct VEntry *e;
    VCALL1(arg1, 0x88, arg0);
    VCALL1(arg1, 0xB8, arg0 + 4);
    VCALL1(arg1, 0xB8, arg0 + 8);
    p = (u8 *)func_00181560(0x50);
    *(s32 *)(p + 0x48) = -1;
    *(void **)(p + 0x10) = D_002F58D8;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(void **)(arg0 + 0x10) = p;
    e = (struct VEntry *)(*(u8 **)(p + 0x10) + 0x10);
    ((void (*)(void *, void *))e->fn)(p + e->delta, arg1);
    VCALL1(arg1, 0x78, arg0 + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_002799F0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279B38);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279D10);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279D18);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_00279F18);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027A0C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027A228);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027A4F8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027A720);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AB00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AD58);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AD60);

int func_0027ADA8(void) {
    return 5151;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027ADB0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027ADB8);

void func_0018E5A0();
void func_0027ADE8(int a0, int a1) {
    func_0018E5A0((a0 + 64), a0, (a0 + 128));
    func_0018E5A0(a0, (a1 + 32), (a0 + 256));
    func_0018E5A0((a0 + 128), (a1 + 32), (a0 + 192));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AE58);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AE60);

typedef struct {
    int a, b, c, d;
} __attribute__((aligned(16))) Q_27AE68;

void func_0027AE68(char *a0, int a1) {
    extern u8 D_003BD840[];
    void func_001A1DE8(int, void *);
    void func_0018E5A0();
    char buf[64];
    Q_27AE68 *src = (Q_27AE68 *)(a0 + 0xC0);
    Q_27AE68 *dst = (Q_27AE68 *)D_003BD840;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    func_001A1DE8(a1, buf);
    func_0018E5A0(a0 + 0x80, buf, src);
}
extern u8 D_003BD840[];

void func_0027AED8(void *arg0) {
    void *temp_6;

    temp_6 = arg0 + 0xC0;
    (*(s128 *)((char *)(arg0) + (0xC0))) = (s128) (*(s128 *)((char *)(&D_003BD840) + (0)));
    (*(s128 *)((char *)(temp_6) + (0x10))) = (s128) (*(s128 *)((char *)(&D_003BD840) + (0x10)));
    (*(s128 *)((char *)(temp_6) + (0x20))) = (s128) (*(s128 *)((char *)(&D_003BD840) + (0x20)));
    (*(s128 *)((char *)(temp_6) + (0x30))) = (s128) (*(s128 *)((char *)(&D_003BD840) + (0x30)));
}

int func_0027AF08(void) {
    return 0;
}

extern char D_00304E58[];

void func_0027AF10(void *self, int flags) {
    *(void **)((char *)self + 0x64) = D_00304E58;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001EFA40();
int func_001E9A60();
int func_0027AF40(int a0, int a1, int a2) {
    int r2;
    func_001EFA40(a2, (a0 + 16));
    r2 = func_001E9A60(a2, (a0 + 32), 1);
    return 1;
}

int func_0027AF90(void) {
    return 8;
}

int func_0027AF98(void) {
    return 7169;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AFA0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027AFA8);

void func_0027AFD8(a0)
    char *a0;
{
    if (*(unsigned long *)a0 & 0x4) {
        char *p = *(char **)(a0 + 0x8);
        if (p != 0) {
            void **vt = *(void ***)(p + 0x0);
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    *(void **)(a0 + 0x8) = 0;
}

void func_0027B030(a0)
    char *a0;
{
    if (*(unsigned long *)a0 & 0x8) {
        char *p = *(char **)(a0 + 0xC);
        if (p != 0) {
            void **vt = *(void ***)(p + 0x0);
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    *(void **)(a0 + 0xC) = 0;
}

void func_0027B088(a0)
    char *a0;
{
    if (*(unsigned long *)a0 & 0x10) {
        char *p = *(char **)(a0 + 0x10);
        if (p != 0) {
            void **vt = *(void ***)(p + 0x64);
            void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
            fn(p + *(short *)(vt + 2), 3);
        }
    }
    *(void **)(a0 + 0x10) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B0E0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B0E8);

extern char D_00304D98[];
int memset();
int func_0027B0F0(int a0) {
    int r1;
    *(int *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(int *)((char *)(a0) + 48) = (int)D_00304D98;
    r1 = memset(a0, 0, 4);
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B140);

void func_0027B148(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}
void func_0027B178(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B180);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B188);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B1A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B1B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B1B8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B1C0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B1D0);

extern char D_00304C38[];


void func_0027B1D8(char *self) {
    *(void **)(self + 0xc) = D_00304C38;
    func_0027C570(self);
}

int func_0027B200(void) {
    return 2585;
}

extern int D_00304BF8[16];
void func_0027C570();
void func_0027B208(a0, a1)
    char *a0;
    int a1;
{
    char *p;
    *(void **)(a0 + 0xC) = D_00304BF8;
    p = *(char **)(a0 + 0x10);
    if (p != 0) {
        void **vt = *(void ***)(p + 0x10);
        void (*fn)(char *, int) = (void (*)(char *, int))vt[3];
        fn(p + *(short *)(vt + 2), 3);
    }
    func_0027C570(a0, a1);
}

int func_0027B270(void) {
    return 7174;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B278);

#include "common.h"

extern char D_00304BB8[];

void func_0018EA60(char *, int);

typedef struct {
    int w[8];
} E_0027B280;

void func_0027B280(char *self, int a1) {
    char *s;
    E_0027B280 *arr;
    E_0027B280 *end;

    *(void **)(self + 0xC) = D_00304BB8;
    func_0018EA60(self + 0x20, 2);
    s = self + 0x10;
    arr = *(E_0027B280 **)s;
    if (arr != 0) {
        end = arr + ((int *)arr)[-4];
        while (arr != end) {
            end--;
        }
        func_001815F0((char *)*(E_0027B280 **)s - 0x10);
    }
    *(int *)s = 0;
    *(short *)(s + 4) = 0;
    *(short *)(s + 6) = 0;
    func_0027C570(self, a1);
}
int func_0027B328(void) {
    return 7177;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B330);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B338);

int func_0027B368(void) {
    return 7179;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B370);

extern char D_00304B38[];


void func_0027B378(char *self) {
    *(void **)(self + 0xc) = D_00304B38;
    func_0027C570(self);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B3A0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B3A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B3B0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B3B8);

int func_0027B3E8(void) {
    return 7181;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B3F0);

int func_0027B4B0(void) {
    return 7182;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B4B8);

extern char D_00304A78[];


void func_0027B4C0(char *self) {
    *(void **)(self + 0xc) = D_00304A78;
    func_0027C570(self);
}

int func_0027B4E8(void) {
    return 7183;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B4F0);

typedef int q __attribute__((mode(TI))); void func_0027B5B8(q *a, q *b) { *b = *a; }

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B5C8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B5D0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B5E0);

extern int D_00304ED0[];
typedef void (*VFn_27B698)(void *, int);
struct VEntry_27B698 {
    short delta;
    short pad;
    VFn_27B698 pfn;
};
struct Obj_27B698 {
    char pad[0x30];
    struct VEntry_27B698 *vtbl;
};
struct Self_27B698 {
    char pad0[0x14];
    int *f14;
    union {
        unsigned int flags;
        struct {
            unsigned int b0 : 1;
            unsigned int b1 : 1;
            unsigned int b2 : 1;
            unsigned int rest : 29;
        } bf;
    } u;
    char pad1[0x10];
    struct Obj_27B698 *f2c;
    struct Obj_27B698 *f30;
};
void func_00191DC8(void *, int);
void func_0027B698(struct Self_27B698 *a0, int a1) {
    a0->f14 = D_00304ED0;
    if (a0->u.flags & 2) {
        if (a0->f2c != 0) {
            a0->f2c->vtbl[1].pfn((char *)a0->f2c + a0->f2c->vtbl[1].delta, 3);
        }
        a0->u.bf.b1 = 0;
    }
    a0->f2c = 0;
    if (a0->u.flags & 4) {
        if (a0->f30 != 0) {
            a0->f30->vtbl[1].pfn((char *)a0->f30 + a0->f30->vtbl[1].delta, 3);
        }
        a0->u.bf.b2 = 0;
    }
    a0->f30 = 0;
    func_00191DC8(a0, a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B760);

struct VtblEntry_27B810 {
    short delta;
    short index;
    void (*pfn)();
};
struct Obj_27B810 {
    char pad[0x30];
    struct VtblEntry_27B810 *vtbl;
};
struct Self_27B810 {
    int f00;
    int f04;
    int f08;
    char pad[0x20];
    struct Obj_27B810 *f2c;
    struct Obj_27B810 *f30;
};
void func_0027B810(struct Self_27B810 *a0, int *a1) {
    if (a0->f2c != 0) {
        a0->f2c->vtbl[2].pfn((char *)a0->f2c + a0->f2c->vtbl[2].delta, a0->f00);
    }
    if (a0->f30 != 0) {
        a0->f30->vtbl[2].pfn((char *)a0->f30 + a0->f30->vtbl[2].delta, a0->f00);
    }
    a0->f08 = a1[1];
}

struct VtblEntry_27B888 {
    short delta;
    short index;
    void (*pfn)();
};
struct Obj_27B888 {
    char pad[0x30];
    struct VtblEntry_27B888 *vtbl;
};
struct Self_27B888 {
    int f00;
    int pad[5];
    union {
        unsigned int flags;
        struct {
            unsigned int p0 : 1;
            unsigned int b1 : 1;
            unsigned int b2 : 1;
        } bf;
    } u;
    int pad2[4];
    struct Obj_27B888 *f2c;
    struct Obj_27B888 *f30;
    int f34;
};
struct Obj_27B888 *func_0027B888(struct Self_27B888 *a0, struct Obj_27B888 *a1, int a2) {
    if (a0->f2c != a1) {
        if (a0->u.flags & 2) {
            if (a0->f2c != 0) {
                a0->f2c->vtbl[1].pfn((char *)a0->f2c + a0->f2c->vtbl[1].delta, 3);
            }
            a0->u.bf.b1 = 0;
        }
        a0->f2c = a1;
        a0->u.bf.b1 = 0;
    }
    if (a0->u.flags & 4) {
        if (a0->f30 != 0) {
            a0->f30->vtbl[1].pfn((char *)a0->f30 + a0->f30->vtbl[1].delta, 3);
        }
        a0->u.bf.b2 = 0;
    }
    a0->f34 = 0;
    a0->f30 = 0;
    a0->u.bf.b2 = 0;
    if (a2 != 0 && a0->f2c != 0) {
        a0->f2c->vtbl[2].pfn((char *)a0->f2c + a0->f2c->vtbl[2].delta, a0->f00);
    }
    return a0->f2c;
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B9A8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027B9B0);

void func_001EFA40();
int func_001E9A60();
static inline unsigned long get_b_27B9E8(void *p) {
    unsigned char c = (*(unsigned long *)p) >> 18;
    return c & 1;
}
int func_0027B9E8(int a0, int a1, void *a2) {
    int r;
    if (!get_b_27B9E8(a2)) {
        r = 0;
    } else {
        func_001EFA40(a2, a0 + 0x10);
        func_001E9A60(a2, a0 + 0x20, 1);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BA50);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BA58);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BAF0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BAF8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BBC8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BBD0);

extern void func_00281ED8(void *, void *, void *, int, int, int, int);
void func_0027BBF8(char *p, void *a1, void *a2) {
    func_00281ED8(*(void **)(*(char **)(p + 0x4C) + 0xA0), a1, a2, 0x20, 0, 0, 0);
}

void func_0027BC28(char *a0, int a1) {
    extern int D_003049F8[];
    extern char D_00304E90[];
    extern void func_00292718(s32, s32);
    void func_0027C618(char *, int);
    void func_00181590();
    *(void **)(a0 + 0x34) = D_003049F8;
    if (*(int *)(a0 + 0x380) != 0) {
        func_00292718(*(int *)(a0 + 0x380), 3);
    }
    func_0027C618(a0 + 0x2F0, 2);
    *(void **)(a0 + 0x34) = D_00304E90;
    if (a1 & 1) {
        func_00181590(a0);
    }
}
extern void func_00273218(void *);
extern s32 func_002926D0(s32, s32, s32);
extern void func_00292718(s32, s32);
void func_0027BC98(char *arg0, s32 arg1, s32 arg2) {
    s32 tmp;
    *(s32 *)(arg0 + 0x50) = arg2;
    tmp = *(s32 *)(arg0 + 0x380);
    *(s32 *)(arg0 + 0x4C) = arg1;
    if (tmp != 0) {
        func_00292718(tmp, 3);
    }
    *(s32 *)(arg0 + 0x380) = 0;
    *(s32 *)(arg0 + 0x380) = func_002926D0((s32)func_00181560(0x50), arg1, 0x20);
    func_00273218(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BD08);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BD58);

void func_0027BD60(long *a, int b) { a[8] = (a[8] & -257) | ((long)(b & 1) << 8); }

void func_0027BD80(void *arg0) {
    float temp_f1;
    temp_f1 = (*(float *)((char *)(arg0) + (0x3B8)));
    (*(float *)((char *)(arg0) + (0x3B8))) = (float) (temp_f1 + ((fabsf(2.0f * (*(float *)((char *)(arg0) + (0x3B0)))) - temp_f1) * 0.05f));
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BDB0);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BE00);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BE70);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BF60);

float func_0027BFA8(int a0) {
    *(float *)((char *)(a0) + 916) = 1.0f;
    return 1.0f;
}

float func_0027BFB8(int a0) {
    *(float *)((char *)(a0) + 912) = 6.0f;
    return 6.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BFC8);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027BFD0);

extern int D_00304A40[];
void func_0027C618(char *, int);
void func_0011C118(char *);
void func_0027BFD8(char *a0, int a1) {
    *(void **)(a0 + 0x64) = D_00304A40;
    func_0027C618(a0 + 0x180, 2);
    func_0011C118(a0 + 0x74);
    *(void **)(a0 + 0x64) = D_00304E58;
    if (a1 & 1) {
        func_00181590(a0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C040);

struct Self_27C128 {
    char pad0[0x61];
    unsigned char f61;
    char pad1[0xE];
    struct {
        unsigned long b0 : 1;
        unsigned long b1 : 1;
        unsigned long b2 : 1;
        unsigned long b3 : 1;
        unsigned long b4 : 1;
        unsigned long pad5 : 4;
        unsigned long b9 : 1;
        unsigned long pad10 : 2;
        unsigned long b12 : 1;
        unsigned long b13 : 1;
        unsigned long pad14 : 1;
        unsigned long b15 : 1;
        unsigned long b16 : 1;
        unsigned long b17 : 1;
        unsigned long b18 : 1;
        unsigned long pad19 : 45;
    } f70;
};
void func_0027C128(struct Self_27C128 *a0) {
    a0->f70.b0 = 0;
    a0->f70.b1 = 0;
    a0->f70.b2 = 0;
    a0->f70.b3 = 0;
    a0->f70.b4 = 0;
    a0->f70.b9 = 0;
    a0->f70.b12 = 0;
    a0->f70.b13 = 0;
    a0->f70.b15 = 1;
    a0->f70.b16 = 1;
    a0->f70.b17 = 0;
    a0->f70.b18 = 0;
    a0->f61 = 1;
}

void func_0027C1A8(long *a) { a[14] &= ~8; }

void func_0027C1C0(void *arg0, s128 *arg1, s128 *arg2) {
    (*(s128 *)((char *)(arg0) + (0x110))) = (s128) *arg1;
    (*(s128 *)((char *)(arg0) + (0x120))) = (s128) *arg2;
    (*(long *)((char *)(arg0) + (0x70))) = (long) ((*(long *)((char *)(arg0) + (0x70))) | 8);
}

extern char D_00304E90[];

void func_0027C1E8(void *self, int flags) {
    *(void **)((char *)self + 0x34) = D_00304E90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00277FE8();
void func_0027C218(void) {
    func_00277FE8();
    __asm__ volatile ("");
}

void func_0027C238(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C240);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C248);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C268);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C2F0);

float func_0027C380(void) {
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C390);

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C398);

#include "common.h"

int func_0011C098();

extern int D_003234D0[16];

typedef struct {
    float x, y, z, w;
} V_0027C3D0;

typedef struct {
    int f0;
    char pad04[0xC];
    union {
        int count;
        V_0027C3D0 v;
    } u10;
    V_0027C3D0 v20;
    char pad30[0x40];
    union {
        unsigned long flags;
        struct {
            unsigned int b0 : 1;
            unsigned int b1 : 3;
            unsigned int rest : 28;
        } b;
    } u70;
    char pad78[0x8];
    V_0027C3D0 v80;
    V_0027C3D0 v90;
    char padA0[0x8];
    int fA8;
} S_0027C3D0;

void func_0027C3D0(S_0027C3D0 *self) {
    V_0027C3D0 *a = &self->u10.v;
    V_0027C3D0 *b = &self->v20;
    V_0027C3D0 *c = &self->v80;
    V_0027C3D0 *d = &self->v90;
    self->u70.flags &= ~1UL;
    self->u70.b.b1 = 0;
    a->z = 0;
    a->y = 0;
    self->u10.count = 0;
    a->w = 1.0f;
    func_0011C098(b, D_003234D0);
    b->w = 1.0f;
    func_0011C098(c, D_003234D0);
    c->w = 1.0f;
    func_0011C098(d, D_003234D0);
    d->w = 1.0f;
    self->f0 = 0;
    self->fA8 = 0;
}
void func_0027C498(char *a0)
{
  *(long *)(a0 + 0x70) &= ~1L;
  *(int *)(a0 + 0xA4) = 0;
  *(long *)(a0 + 0x70) &= ~0xeUL;
  *(int *)(a0 + 0xA0) = 0;
  *(s128 *)(a0 + 0x80) = *(s128 *)(a0 + 0x20);
  *(s128 *)(a0 + 0x90) = *(s128 *)(a0 + 0x20);
}

void func_0027C4C8(void *self, int flags) {
    *(void **)((char *)self + 0x34) = D_00304E90;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C4F8);

void func_0027C500(void) {
    func_0027C530();
    __asm__ volatile ("");
}

void func_0027C520(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C528);

void func_0027C530(void) {
}

void func_0027C538(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/151170", func_0027C540);
