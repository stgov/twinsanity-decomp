#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2200);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2430);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2548);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2700);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2898);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2970);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A2D50);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A3078);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A3488);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A37A8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A3C60);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A44D0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A4B30);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A5EF0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A65D8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A69F0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6B68);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6E38);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6E40);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6F00);

void func_002A00A0();
void func_002A6F08(char *self) {
    self[1] = 0;
    func_002A00A0(*(int *)(self + 0x14));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6F30);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A6FA8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7030);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7038);

void func_0025B680();
void func_002A70B8(void) {
    func_0025B680();
    __asm__ volatile ("");
}

void func_00181590();
void func_00203BA8();
extern char D_003061C0[];

void func_002A70D8(void *arg0, s32 arg1) {
    func_00203BA8(arg0 + 0x48);
    func_00203BA8(arg0 + 0x3C);
    func_00203BA8(arg0 + 0x30);
    (*(s32 **)((char *)(arg0) + (0x18))) = &D_003061C0;
    func_00203BA8(arg0 + 8);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7148);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7150);

#include "common.h"

int func_002A7640(void *, int, int);

extern int D_003060C0[16];

void *func_002A7158(void *arg0, int arg1, int arg2, int arg3) {
    int *var_4;
    unsigned int var_5;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    func_002A7640(arg0, arg1, arg3);
    (*(int *)((char *)(arg0) + (0x1C))) = arg2;
    (*(int **)((char *)(arg0) + (0x18))) = &D_003060C0;
    (*(int *)((char *)(arg0) + (0x30))) = 0;
    temp_3 = arg0 + 0x30;
    (*(int *)((char *)(temp_3) + (4))) = 0;
    temp_5 = arg0 + 0x3C;
    (*(int *)((char *)(temp_3) + (8))) = 0;
    temp_2 = arg0 + 0x48;
    (*(int *)((char *)(arg0) + (0x3C))) = 0;
    var_5 = 0;
    (*(int *)((char *)(temp_5) + (4))) = 0;
    var_4 = arg0 + 0x20;
    (*(int *)((char *)(temp_5) + (8))) = 0;
    (*(int *)((char *)(arg0) + (0x48))) = 0;
    (*(int *)((char *)(temp_2) + (4))) = 0;
    (*(int *)((char *)(temp_2) + (8))) = 0;
    (*(int *)((char *)(arg0) + (0x54))) = 0;
    (*(int *)((char *)(arg0) + (0x58))) = 0;
    (*(int *)((char *)(arg0) + (0x5C))) = 0;
    (*(int *)((char *)(arg0) + (0x60))) = 0;
    (*(int *)((char *)(arg0) + (0x64))) = 0;
    do {
        *var_4 = 0;
        var_5 += 1;
        var_4 += 1;
    } while (var_5 < 4U);
    (*(unsigned int *)((char *)(arg0) + (0x20))) = 0xFFFFFFFFU;
    return arg0;
}
void func_002A7218(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7220);

void func_002A7298(void) {
}

void func_002A72A0(void) {
}

void func_002A72A8(void) {
}

void *func_002A7A20();
int func_00181560();
void **func_002B5B40(s32, s32, s32);
extern u8 D_00306068[];

void *func_002A72B0(char *arg0, s32 arg1, s32 arg2) {
    void **t2;
    char *t3;
    s32 (*t5)(void *);
    func_002A7A20(arg0, arg2);
    *((void **) (arg0 + 0x28)) = D_00306068;
    t2 = func_002B5B40(func_00181560(0x14), arg1, 0);
    *((void ***) (arg0 + 0x1C)) = t2;
    t3 = (char *) (*t2);
    t5 = *((s32 (**)(void *)) (t3 + 0x3C));
    *((s32 *) (arg0 + 0x20)) = t5(((char *) t2) + (*((s16 *) (t3 + 0x38))));
    return arg0;
}

int func_002A7328(void) {
    return 0;
}

int func_002A7330(void) {
    return 0;
}

int func_002A7338(void) {
    return 1;
}

int func_002A7340(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7348);

int func_00181470();
extern char D_00306340[];

void *func_002A7350(void *arg0) {
    void *temp_3;

    (*(s32 **)((char *)(arg0) + (0x14))) = &D_00306340;
    func_00181470();
    temp_3 = arg0 + 8;
    (*(s32 *)((char *)(arg0) + (8))) = 0;
    (*(s32 *)((char *)(temp_3) + (4))) = 0;
    (*(s32 *)((char *)(temp_3) + (8))) = 0;
    return arg0;
}

void func_00203BA8();
void func_00181590();
void func_002A7398(int a0, int a1) {
    *(int *)((char *)(a0) + 20) = (int)D_00306340;
    func_00203BA8((a0 + 8));
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A73F0);

void *memset(void *, int, unsigned int);
void func_002A73F8(void *ptr) {
    memset(ptr, 0, 8);
}

int func_00191C80();
void func_002A7418(void *arg0) {
    if (((*(int *)((char *)(arg0) + (4))) & 0x03000000) == 0x03000000) {
        func_00191C80();
    }
}

int func_002A7448(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 8, 1);
    t5 = func_00204260((arg0 + 8), arg1);
    return t5;
}

int func_002A74A0(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 32);
    t3 = *(int *)((char *)t1 + 36);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 8);
    t5 = func_00204320((arg0 + 8), arg1);
    return t5;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A74F8);

int func_002A7500(int *arg0, int arg1) {
    *arg0 = (*arg0 & 0xFFF0FFFF) | ((arg1 & 0xF) << 0x10);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7528);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7530);

void func_002A75E0(void *arg0, s32 arg1, s32 arg2)
{
  int new_var;
  char *new_var2;
  s32 temp_3;
  int new_var3;
  temp_3 = *((s32 *) (((char *) arg0) + 0));
  new_var = (temp_3 & 0xF) * 0x10;
  *((s32 *) (((char *) arg0) + 4)) = (s32) (((*((s32 *) (((char *) arg0) + 4))) & (~0x10)) | ((arg1 & 1) * 0x10));
  new_var2 = (char *) arg0;
  *((s32 *) (new_var2 + 0)) = (s32) (((((temp_3 & (~0xF0)) | new_var) & (~(new_var3 = 0xF))) & 0xEFFFFFFF) | ((arg2 & 1) << 0x1C));
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7640);

void func_00203BA8();
void func_00181590();
void func_002A76D8(int a0, int a1) {
    *(int *)((char *)(a0) + 24) = (int)D_003061C0;
    func_00203BA8((a0 + 8));
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7730);

void func_0025C170();
void func_002A7780(void) {
    func_0025C170();
    __asm__ volatile ("");
}

int func_0025B710();
int func_002A7940();
void func_002A77A0(void *arg0) {
    int temp_17;
    int temp_18;
    temp_18 = func_002A7940(func_00181560(0x20), 0x21, 0, 2, (*(int *)((char *)(arg0) + (0x50))));
    temp_17 = func_002A7940(func_00181560(0x20), 0x1E, 1, 1, (*(int *)((char *)(arg0) + (0x50))));
    func_0025B710(arg0, temp_18);
    func_0025B710(arg0, temp_17);
}

extern char D_00309EE8[];
extern char D_00306580[];
int func_0025B4B0();
int func_002A7830(int a0, int a1) {
    int r1;
    r1 = func_0025B4B0(a0, (int)D_00309EE8, 1);
    *(int *)((char *)(a0) + 80) = a1;
    *(int *)((char *)(a0) + 76) = (int)D_00306580;
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7880);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7940);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A79B8);

int func_00181470();
int func_00203DC8();
extern int D_003062E8[16];
void *func_002A7A20(void *arg0) {
    (*(int **)((char *)(arg0) + (0x28))) = &D_003062E8;
    func_00203DC8();
    func_00181470(arg0 + 0xC);
    (*(int *)((char *)(arg0) + (0x14))) = 0;
    (*(int *)((char *)(arg0) + (0x18))) = 0;
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(int *)((char *)(arg0) + (0x20))) = 0;
    (*(int *)((char *)(arg0) + (0x24))) = 0;
    return arg0;
}

char *func_002B5BD0(s32, s32, s32, s32);
int func_002B5CB0();

void *func_002A7A70(char *arg0) {
    s32 v4;
    char *v16;
    if ((*((s32 *) (arg0 - -0x24))) == 0) {
        v16 = func_002B5BD0(func_00181560(0x14), *((s32 *) (arg0 + 0x20)), 0, 0x40);
        v4 = *((s32 *) (v16 + 8));
    } else {
        v16 = (char *) func_002B5CB0(func_00181560(0x14), *((s32 *) (arg0 + 0x24)), *((s32 *) (arg0 + 0x20)), 0, 0x40);
        v4 = *((s32 *) (arg0 + 0x24));
    }
    memset((void *) v4, 0xA5, *((s32 *) (arg0 + 0x20)));
    return v16;
}


int func_00203DC8();

extern int D_003062E8[16];

char *func_002A7B08(char *a0, int a1, int a2, int a3, int t0) {
    *(int **)(a0 + 0x28) = D_003062E8;
    func_00203DC8();
    func_00181470(a0 + 0xC);
    *(int *)(a0 + 0x14) = a2;
    *(int *)(a0 + 0x20) = a3;
    *(int *)(a0 + 0x24) = t0;
    *(int *)(a0 + 0x18) = 0;
    *(int *)(a0 + 0x1C) = 0;
    return a0;
}
__asm__(".set noreorder\nnop\n.set reorder");

void func_002A7B80(int a0, int a1) {
    *(int *)((char *)(a0) + 40) = (int)D_003062E8;
    if (*(int *)((char *)(a0) + 28) != 0) {
        int new_var;
        short new_var2;
        int new_var3;
        new_var = *(int *)((char *)(*(int *)((char *)(a0) + 28)) + 0);
        new_var2 = *(short *)((char *)(new_var) + 8);
        new_var3 = *(int *)((char *)(new_var) + 12);
        ((void (*)(int, int))*(void **)((char *)(new_var) + 12))((char *)(*(int *)((char *)(a0) + 28)) + new_var2, 3);
    }
    func_00203BA8(a0);
    if (a1 & 1) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7BF8);

int func_002A7C00(char *self) {
    char *p = *(char **)(self + 0x1C);
    void *res;
    if (p != 0) {
        char *vt = *(char **)p;
        ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
    }
    res = ((void *(*)(char *))*(void **)(*(char **)(self + 0x28) + 0xC))(self + *(short *)(*(char **)(self + 0x28) + 8));
    *(void **)(self + 0x1C) = res;
    return res != 0;
}

int func_002A7C60(int arg0) {
    int **t12 = *(int ***)(((char *)arg0) + 28);
    int pv;
    if (t12 != 0) {
        pv = *t12;
        ((void (*)(int, int))*(void **)((char *)pv + 12))((char *)t12 + *(short *)((char *)pv + 8), 3);
    }
    *(int ***)(((char *)arg0) + 28) = 0;
    return 1;
}

void func_002A7CA8(void) {
}

void func_002A7CB0(char *a0, int a1) {
    unsigned int i = 0;
    while (i < *(unsigned int *)(a0 + 0x2C)) {
        char **arr = *(char ***)(a0 + 0x30);
        char *obj = arr[i];
        char *vt = *(char **)(obj + 0x14);
        ((void (*)(char *, int))*(void **)(vt + 0x2C))(obj + *(short *)(vt + 0x28), a1);
        i++;
    }
}

void func_002A7D30(char *a0, int a1) {
    unsigned int i = 0;
    while (i < *(unsigned int *)(a0 + 0x2C)) {
        char *obj = ((char **)*(int **)(a0 + 0x30))[i];
        char *vt = *(char **)(obj + 0x14);
        ((void (*)(char *, int))*(void **)(vt + 0x34))(obj + *(short *)(vt + 0x30), a1);
        i++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7DB0);

#include "common.h"

extern void Init_2A7DB8(void *) __asm__("func_00181470");

int func_001815C0();

extern int D_00306290[];


void *func_002A7DB8(char *arg0, int arg1, unsigned int arg2, int arg3, int t0, int t1) {
    *(int **)(arg0 + 0x28) = D_003062E8;
    func_00203DC8();
    Init_2A7DB8(arg0 + 0xC);
    *(int *)(arg0 + 0x14) = arg3;
    *(int *)(arg0 + 0x20) = t0;
    *(int *)(arg0 + 0x24) = t1;
    *(int *)(arg0 + 0x18) = 0;
    *(int *)(arg0 + 0x1C) = 0;
    *(int **)(arg0 + 0x28) = D_00306290;
    *(int *)(arg0 + 0x2C) = arg2;
    *(int *)(arg0 + 0x30) = func_001815C0(arg2 << 2);
    {
        unsigned int i = 0;
        while (i < arg2) {
            ((int *)(*(int *)(arg0 + 0x30)))[i] = 0;
            i++;
        }
    }
    return arg0;
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A7E78);

int func_002A7F60(char *self) {
    unsigned int i = 0;
    while (i < *(unsigned int *)(self + 0x2C)) {
        char **arr = *(char ***)(self + 0x30);
        char *obj = arr[i];
        char *vt = *(char **)(obj + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1C))(obj + *(short *)(vt + 0x18));
        i++;
    }
}

int func_002A7FD0(int arg0, int arg1, int arg2) {
    int t1;
    int t2;
    *(int *)((char *)arg0 + 4) = arg2;
    t1 = memset(arg0, 0, 4);
    *(char *)((char *)arg0 + 1) = arg1;
    t2 = func_001815C0((arg1 << 2));
    *(int *)((char *)arg0 + 8) = t2;
    return arg0;
}

extern void Base_Dtor(void *, int);

void func_002A8020(char *self, int flags) {
    unsigned int i = 0;
    for (; i < *(unsigned char *)(self + 0); i++) {
        void **arr = *(void ***)(self + 8);
        void *p = arr[i];
        if (p) {
            void *vt = *(void **)((char *)p + 0x28);
            ((void (*)(void *, int))*(char **)(vt + 0x2C))(p + *(short *)(vt + 0x28), 3);
        }
    }
    if (*(void **)(self + 8)) {
        func_001815F0(*(void **)(self + 8));
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A80D0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A80F8);

int func_00181560();
int func_002B5CB0();
void func_002A8178(int arg0) {
    func_002B5CB0(func_00181560(0x14), arg0 + 0x38, 0x3C4, 0, 0x40);
}

void func_002A81B8(void) {
}

void func_002A81C0(void) {
}

void func_002A81C8(char *a0, char *a1) {
    char *obj = a1;
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, char *, s32))*(void **)(vt + 36))(obj + *(s16 *)(vt + 32), (a0 + 56), 0x3C4);
}

int func_00203F88();
int func_002A20A8();
unsigned int func_002C72D4();
void func_002A8200(void *arg0, int arg1) {
    signed char *temp_2;
    unsigned int temp_18;
    unsigned int var_4;
    temp_18 = func_002C72D4(arg1);
    func_00203F88(arg0 + 0x2C, arg1);
    var_4 = 0;
    if (temp_18 != 0) {
        do {
            temp_2 = (*(int *)((char *)(arg0) + (0x2C))) + var_4;
            if (*temp_2 == 0x7E) {
                *temp_2 = 0x20;
                (*(short *)((char *)(arg0) + (0x3E))) = (short) (var_4 * 2);
            }
            var_4 += 1;
        } while (var_4 < temp_18);
    }
    func_002A20A8(arg0 + 0xF8, (*(int *)((char *)(arg0) + (0x2C))));
}

void func_002C71BC();
void func_002A8298(char *self) {
    func_002C71BC(self + 0x13c);
}

void func_002C71BC();
void func_002A82B8(char *self) {
    func_002C71BC(self + 0x17c);
}

void func_002C71BC();
void func_002A82D8(char *self) {
    func_002C71BC(self + 0x1bc);
}

void func_002A82F8(char *a, float f) {
    *(int *)(a + 0x44) = (int)(f * 255.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8318);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8360);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A83E8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8480);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A84B8);

int func_002A8510(int a0) {
    return ((unsigned int)(*(int *)((char *)(a0) + 72) ^ 0x2) < (unsigned int)1);
}

int func_002A8520(int a0) {
    return ((unsigned int)(*(int *)((char *)(a0) + 80) ^ 0x1) < (unsigned int)1);
}

s32 func_002A8530(void *arg0)
{
  char *new_var;
  int new_var2;
  new_var2 = 0;
  return (~(*((s32 *) ((new_var = (char *) arg0) + 0x54)))) < new_var2;
}

int func_002A8540(char *a) {
    return *(int *)(a + 0x54) << 10;
}

int func_002A8550(int *p) {
    return p[22];
}

int func_002A6B68();
int func_002A8558(int a0) {
    int r1;
    r1 = func_002A6B68(*(int *)((char *)(a0) + 36), *(int *)((char *)(a0) + 40), (a0 + 72));
    *(int *)((char *)(a0) + 68) = r1;
    return r1;
}

void func_002A8590(void) {
}

extern char D_00306218[];

extern char D_00305F20[];

void func_002A8598(char *self, s32 flags) {
    void *p;
    *(void **)(self + 0x20) = D_00305F20;
    func_00203BA8(self + 0x38);
    func_00203BA8(self + 0x2C);
    p = *(void **)(self + 0x18);
    *(void **)(self + 0x20) = D_00306218;
    if (p != 0) {
        func_001815F0(p);
    }
    if (*(void **)(self + 0x1C) != 0) {
        func_001815F0(*(void **)(self + 0x1C));
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

int func_002A8628(char *a) {
    return *(int *)(a + 0x4C) << 10;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8638);

typedef struct { int a; int b; int c; } Slot_668;
extern int D_00309FB4;
extern int D_00309FC8;
typedef struct { char s[0x40]; } Path_668;
extern Path_668 D_0030A6F8 __attribute__((section(".sbss")));
extern char D_003C6190[];
extern Slot_668 D_003C6100[];
extern char *strcpy_668(char *, const char *) __asm__("func_002C71BC");
extern int sceMcInit(void);
extern int func_002C5820(int, int, int *);

int func_002A8668(const char *a, const char *b) {
    int r;
    int i;

    if (D_00309FB4 != 0) {
        return 1;
    }
    strcpy_668(D_0030A6F8.s, a);
    strcpy_668(D_003C6190, b);
    D_00309FC8 = sceMcInit();
    if (D_00309FC8 == 0) {
        func_002C5820(0, 0, &D_00309FC8);
        r = 1;
        D_00309FB4 = r;
    } else {
        r = 0;
    }
    for (i = 0; i < 12; i++) {
        D_003C6100[i].a = -1;
        D_003C6100[i].b = -1;
        D_003C6100[i].c = 0;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8720);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8728);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A88C0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8A60);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8C28);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8DF0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A8FB8);

typedef struct { char s[5]; } Name_fc0;
extern char D_00309FF0[];
extern char *strcpy_fc0(char *, const char *) __asm__("func_002C71BC");

void func_002A8FC0(char *self) {
    Name_fc0 buf = *(Name_fc0 *)D_00309FF0;
    strcpy_fc0(self, buf.s);
    *(short *)(self + 4) = 0;
    *(int *)(self + 8) = 0;
    memset(self + 0x1C4, 0, 0x200);
}

void func_0025B680();
void func_002A9020(void) {
    func_0025B680();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9040);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A92C8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A93F8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9400);

#include "common.h"







void func_002A9570(char *arg0, int arg1) {
    char *p = *(char **)(arg0 + 0x28);
    char *vt;
    char *vt2;
    char *o1;
    char *o2;
    int *np;
    if (p != 0) {
        do {
            char *q = *(char **)(p + 0xC4);
            if (*(char **)(arg0 + 0x24) != 0) {
                func_001F5240(*(char **)(arg0 + 0x24), p);
            }
            if (*(char **)(arg0 + 0x20) != 0) {
                func_00268DA0(*(char **)(arg0 + 0x20), p);
            }
            func_002ADB68(p, arg0 + 0x28, 0xC9, 0xC5);
            if (p != 0) {
                func_002A9400(p, 3);
            }
            p = q;
        } while (p != 0);
    }
    if (*(char **)(arg0 + 0x20) != 0) {
        o1 = *(char **)(arg0 + 0x20);
        vt = *(char **)(o1 + 0x14);
        ((void (*)(char *, int))*(void **)(vt + 0xC))(o1 + *(short *)(vt + 8), 3);
    }
    if (*(char **)(arg0 + 0x24) != 0) {
        o2 = *(char **)(arg0 + 0x24);
        vt2 = *(char **)(o2 + 0x14);
        ((void (*)(char *, int))*(void **)(vt2 + 0xC))(o2 + *(short *)(vt2 + 8), 3);
    }
    func_00203BA8(arg0 + 0xC);
    np = *(int **)arg0;
    if (np != 0) {
        *np = 0;
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9678);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9748);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9898);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002A9E88);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AA020);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AA3E8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AA590);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AA7F8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AA8D0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AAB28);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AAC80);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AB160);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AB2C8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AB428);

struct Vt_func_002AB5B8 { u8 pad[8]; s16 d; void (*fn)(void *, int); };
struct Sub_func_002AB5B8 { u8 pad[0]; struct Vt_func_002AB5B8 *vt; };
extern char D_00306868[];
void func_002AB5B8(void *this, int flags) {
    struct Sub_func_002AB5B8 *sub;
    *(void **)((char *)this + 4) = D_00306868;
    sub = *(struct Sub_func_002AB5B8 **)((char *)this + 0);
    if (sub != 0) {
        sub->vt->fn((char *)sub + sub->vt->d, 0x3);
    }
    if (flags & 1) {
        func_00181590(this);
    }
}

void func_002AB628(void) {
}

extern char D_00306810[];
int *func_002AC5A0();
void *func_002AB630(char *self) {
    func_002AC5A0(self);
    *(void **)(self + 0x4) = D_00306810;
    return self;
}

void func_002ACFE0();

void func_002AB668(void *a0, void *a1) {
    func_002ACFE0(a1);
    __asm__ volatile ("");
}

int func_002AB688(void) {
    return 1;
}

int func_002AB690(int arg0, int arg1) {
    int t1;
    int t2;
    short t3;
    int t4;
    int t5;
    t1 = *(int *)arg0;
    if (t1 != 0) {
        t2 = *(int *)t1;
        t3 = *(short *)((char *)t2 + 16);
        t4 = *(int *)((char *)t2 + 20);
        t5 = ((int (*)())t4)((t1 + t3), 0, 0xFFFFFFFFU, arg1);
        return t5;
    }
}

struct Vt_func_002AB6D0 { u8 pad[8]; s16 d; void (*fn)(void *, int); };
struct Sub_func_002AB6D0 { u8 pad[0]; struct Vt_func_002AB6D0 *vt; };
void func_002AB6D0(void *this, int flags) {
    struct Sub_func_002AB6D0 *sub;
    *(void **)((char *)this + 4) = D_00306868;
    sub = *(struct Sub_func_002AB6D0 **)((char *)this + 0);
    if (sub != 0) {
        sub->vt->fn((char *)sub + sub->vt->d, 0x3);
    }
    if (flags & 1) {
        func_00181590(this);
    }
}

extern char D_003067D8[];
int func_002AB740(int arg0, int arg1, int arg2, int arg3) {
    int t1;
    t1 = func_002AC5A0(arg0);
    *(int *)((char *)arg0 + 8) = arg2;
    *(int *)((char *)arg0 + 12) = arg3;
    *(int *)((char *)arg0 + 4) = (int)D_003067D8;
    return arg0;
}

void func_002AB798(void) {
}

int func_002AB7A0(void) {
    return 1;
}

void func_002AB7A8(void *arg0, void *arg1) {
    ((void (*)(void *, void *, void *, s32))(void *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)(arg0) + 0))) + 0))) + 20))))(((char *)((*(s32 *)((u8 *)(arg0) + 0))) + *(s16 *)((char *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)(arg0) + 0))) + 0))) + 16)), (*(s32 *)((u8 *)(arg0) + 8)), (*(s32 *)((u8 *)(arg0) + 12)), arg1);
}

void func_002AB7E0(void) {
}

struct Vt_func_002AB7E8 { u8 pad[8]; s16 d; void (*fn)(void *, int); };
struct Sub_func_002AB7E8 { u8 pad[0]; struct Vt_func_002AB7E8 *vt; };
void func_002AB7E8(void *this, int flags) {
    struct Sub_func_002AB7E8 *sub;
    *(void **)((char *)this + 4) = D_00306868;
    sub = *(struct Sub_func_002AB7E8 **)((char *)this + 0);
    if (sub != 0) {
        sub->vt->fn((char *)sub + sub->vt->d, 0x3);
    }
    if (flags & 1) {
        func_00181590(this);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AB858);

int func_002AD110();
int func_002AB910(void *arg0) {
    if ((*(unsigned char *)((char *)(arg0) + (0x18))) != 0) {
        return 1;
    }
    return func_002AD110((*(int *)((char *)(arg0) + (0x1C)))) == 0;
}

void func_002AB940(char *a0, char *a1) {
    char *obj = *(char **)(a0 + 0);
    if (obj != 0) {
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, s32, s32, char *))*(void **)(vt + 20))(obj + *(s16 *)(vt + 16), *(s32 *)(a0 + 16), *(s32 *)(a0 + 12), a1);
    }
}

struct Vt_func_002AB980 { u8 pad[8]; s16 d; void (*fn)(void *, int); };
struct Sub_func_002AB980 { u8 pad[0]; struct Vt_func_002AB980 *vt; };
void func_002AB980(void *this, int flags) {
    struct Sub_func_002AB980 *sub;
    *(void **)((char *)this + 4) = D_00306868;
    sub = *(struct Sub_func_002AB980 **)((char *)this + 0);
    if (sub != 0) {
        sub->vt->fn((char *)sub + sub->vt->d, 0x3);
    }
    if (flags & 1) {
        func_00181590(this);
    }
}

s32 func_002AAC80(s32, s32, s32, s32, s32, void *);

void func_002AB9F0(void *arg0, s32 arg1) {
    char sp[0x10];
    func_002AAC80(arg1, (*(s32 *)((char *)(arg0) + (8))), (*(s32 *)((char *)(arg0) + (0xC))), (*(s32 *)((char *)(arg0) + (0x10))), 1, sp);
}

int func_002ABA28(void) {
    return 1;
}

void func_002ABA30(char *a0, char *a1) {
    char *obj = *(char **)(a0 + 0);
    if (obj != 0) {
    char *vt = *(char **)(obj + 0);
    ((void (*)(char *, s32, s32, char *))*(void **)(vt + 20))(obj + *(s16 *)(vt + 16), *(s32 *)(a0 + 16), *(s32 *)(a0 + 12), a1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABA70);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABB38);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABB40);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABC28);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABD08);

extern char D_00306730[];

void func_002ABDE0(void *arg0, int arg1) {
    int **t3;
    int *t2;
    (*(int **)((char *)(arg0) + (4))) = &D_00306730;
    func_00203BA8(arg0 + 0xC);
    t3 = (*(int ***)((char *)(arg0) + (0)));
    (*(int **)((char *)(arg0) + (4))) = &D_00306868;
    if (t3 != 0) {
        t2 = *t3;
        ((void (*)(int, int))*(void **)(t2 + 3))((char *)t3 + *(short *)(t2 + 2), 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

int func_002ABE60(void *arg0) {
    int temp_3;
    if (((*(int *)((char *)(arg0) + (8))) & 3) != 1) {
        return 1;
    }
    temp_3 = ((*(int *)((char *)(arg0) + (8))) & ~2) | (((func_002AD110((*(int *)((char *)(arg0) + (0x2C)))) ^ 1) & 1) * 2);
    (*(int *)((char *)(arg0) + (8))) = temp_3;
    return (temp_3 >> 1) & 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ABEC8);

s32 func_00181620();                                /* extern */
s32 func_001816C8();                                /* extern */
int func_002045A8(s32, s32);                    /* extern */
int func_00205488(s32, void *);                 /* extern */

void func_002ABFF0(void *arg0) {
    if ((*(s32 *)((char *)(arg0) + (8))) & 8) {
        func_00205488(func_001816C8(), (*(void **)((char *)(arg0) + (0x28))));
        (*(void **)((char *)(arg0) + (0x28))) = (void *) (arg0 + 0x24);
        (*(s32 *)((char *)(arg0) + (0x24))) = -2;
        return;
    }
    func_002045A8(func_00181620(), (*(s32 *)((char *)(arg0) + (0x18))));
    (*(s32 *)((char *)(arg0) + (0x18))) = 0;
}

void func_002AC060(char *a0, s32 a1) {
    char *p;
    func_00203BA8(a0 + 0x10);
    p = *(char **)a0;
    *(void **)(a0 + 4) = D_00306868;
    if (p != 0) {
        char *vt = *(char **)(p + 0);
        ((void (*)(char *, s32))*(void **)(vt + 0xC))(p + *(s16 *)(vt + 8), 3);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC0D8);

int func_002AC168(void *arg0) {
    int temp_3;
    if (((*(int *)((char *)(arg0) + (8))) & 3) != 1) {
        return 1;
    }
    temp_3 = ((*(int *)((char *)(arg0) + (8))) & ~2) | (((func_002AD110((*(int *)((char *)(arg0) + (0x24)))) ^ 1) & 1) * 2);
    (*(int *)((char *)(arg0) + (8))) = temp_3;
    return (temp_3 >> 1) & 1;
}

int func_001E8278();
void func_002ACFE0();
void func_002AC1D0(int a0) {
    int r1;
    r1 = func_001E8278(*(int *)((char *)(*(int *)((char *)(a0) + 12)) + 4));
    *(int *)((char *)(*(int *)((char *)(a0) + 12)) + 8) = (*(int *)((char *)(*(int *)((char *)(a0) + 12)) + 8) | 0x1);
    if ((*(int *)((char *)(a0) + 8) & 0x8) != 0) {
        func_002ACFE0(*(int *)((char *)(a0) + 36));
    }
}

void func_002AC228(void) {
}

extern int D_003066C0[];


void func_002AC230(char *a0, int a1) {
    char *p;
    *(int **)(a0 + 4) = D_003066C0;
    func_00203BA8(a0 + 8);
    p = *(char **)a0;
    *(int **)(a0 + 4) = D_00306868;
    if (p) {
        char *vt = *(char **)(p + 0);
        ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

void func_002AC2B0(void) {
}

#include "common.h"




char *func_002AC2B8(char *self, int *a1, int a2, int a3, int t0) {
    int *p;

    func_002AC5A0(self, a2);
    p = (int *)(self + 8);
    *(int **)(self + 4) = D_003066C0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    func_00203F88(p, *a1);
    *(char *)(self + 0x15) = a3;
    *(char *)(self + 0x16) = t0;
    *(char *)(self + 0x14) = 0;
    return self;
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC340);

int func_002AC3B0(void) {
    return 1;
}

void func_002AC3B8(char *a0, int a1) {
    char *obj = *(char **)(a0 + 0);
    if (obj != 0) {
        if (*(unsigned char *)(a0 + 0x14) != 0) {
            char *vt = *(char **)(obj + 0);
            (*(void (**)(char *, int, int, int))(vt + 0x14))(obj + *(short *)(vt + 0x10), 0, 0, a1);
        } else {
            char *vt2 = *(char **)(obj + 0);
            (*(void (**)(char *, int, int, int))(vt2 + 0x1C))(obj + *(short *)(vt2 + 0x18), 0, 0, a1);
        }
    }
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC428);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC4F0);

void func_002AC590(void) {
}

void func_002AC598(void) {
}

int *func_002AC5A0(int *a, int b) {
    a[0] = b;
    a[1] = (int)D_00306868;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC5B8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC5C0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC730);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC738);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC7E0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC7E8);

int func_001F5240();
int func_00268DA0();
int func_002A9400();
void func_002AC7F0(void *arg0) {
    int temp_4;
    int temp_4_2;
    void *temp_18;
    void *var_16;
    var_16 = (*(void **)((char *)(arg0) + (0x28)));
    if (var_16 != 0) {
        do {
            temp_4 = (*(int *)((char *)(arg0) + (0x24)));
            temp_18 = (*(void **)((char *)(var_16) + (0xC4)));
            if (temp_4 != 0) {
                func_001F5240(temp_4, var_16);
            }
            temp_4_2 = (*(int *)((char *)(arg0) + (0x20)));
            if (temp_4_2 != 0) {
                func_00268DA0(temp_4_2, var_16);
            }
            func_002ADB68(var_16, arg0 + 0x28, 0xC9, 0xC5);
            if (var_16 != 0) {
                func_002A9400(var_16, 3);
            }
            var_16 = temp_18;
        } while (var_16 != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC888);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC890);

#include "common.h"


int func_002AC8B0(char *a0, int a1) {
    int res = 1;
    int t;
    if (*(int *)(a0 + 0x20) != 0) {
        res = func_002ACB50(*(int *)(a0 + 0x20)) != 0;
    }
    if (*(int *)(a0 + 0x24) != 0) {
        t = func_002ACB50(*(int *)(a0 + 0x24), a1) != 0;
        res = res & t;
    }
    return res;
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC920);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AC928);

extern int D_00306640[];
int func_002AC930(int a0, int a1)
{
  int p;
  int *new_var;
  *((int *) (((char *) a0) + 0)) = a1;
  *((int *) (((char *) a0) + 0x14)) = (int) D_00306640;
  p = 0;
  while ((--p) != (-1))
  {
  }

  p = 0;
  while ((--p) != (-1))
  {
  }

  new_var = (int *) (a0 + 0x10);
  {
    int *p1 = (int *) (a0 + 4);
    int *p2 = new_var;
    int i = 0;
    do
    {
      *(p2++) = 0;
      *(p1++) = 0;
      i++;
    }
    while (i == 0);
  }
  return a0;
}

void func_002AC9C8(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_00306640;
    {
        int i = 0;
        do {
            i++;
        } while (i == 0);
    }
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACA20);

#include "common.h"

typedef struct {
    short delta;
    short pad;
    int (*fn)(void *, int);
} VtE_002ACA98;

int func_002ACA98(int *a0) {
    int i = 0;
    int res = 1;
    char **p = (char **)(a0 + 1);
    do {
        char *q = *p++;
        VtE_002ACA98 *e = (VtE_002ACA98 *)(*(char **)q + 24);
        i++;
        { int r = e->fn(q + e->delta, *a0) != 0; res = res & r; }
    } while (i == 0);
    return res;
}
int func_002ACB10(char *a, int b) {
    int v = *(int *)(a + 0x10);
    if (b) {
        return v == 1 || v == 2;
    }
    return v == 1;
}

int func_002ACB30(char *a, int b) {
    int v = *(int *)(a + 0x10);
    if (b) {
        return v == 2 || v == 3;
    }
    return v == 3;
}

int func_002ACB50(char *a, int b) {
    int v = *(int *)(a + 0x10);
    if (b) {
        return v == 4 || v == 5;
    }
    return v == 4;
}

#include "common.h"

void *memset(void *, int, unsigned int);

int func_002ACB70(int a0, int a1, int a2) {
    int t1;
    *(int *)((char *)a0 + 4) = 0;
    t1 = (a0 + 4);
    *(int *)((char *)t1 + 4) = 0;
    *(int *)((char *)t1 + 8) = 0;
    *(int *)((char *)a0 + 20) = a1;
    *(int *)((char *)a0 + 16) = 0;
    *(int *)((char *)a0 + 24) = 0;
    *(int *)((char *)a0 + 28) = 0;
    *(int *)((char *)a0 + 32) = 0;
    memset((void *)a0, 0, 4);
    *(int *)((char *)a0 + 0) = (*(int *)((char *)a0 + 0) & ~0x0F000000) | ((a2 & 0xF) << 24);
    return a0;
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACBF0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACBF8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACCF0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACCF8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACDA0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACDA8);

void func_001FFDC0();
int func_002ACEB0();
int func_002ACDB0(int a0, int a1) {
    int r2;
    *(int *)((char *)(a0) + 4) = 0;
    func_001FFDC0((a0 + 8));
    r2 = func_002ACEB0(a0, a1);
    return a0;
}

void func_00181590(void *);                      /* extern */
void func_001FFE00(void *, s32);             /* extern */

void func_002ACDF8(void *arg0, s32 arg1) {
    void *temp_4;

    temp_4 = (*(void **)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_002ACDF8(temp_4, 3);
    }
    func_001FFE00(arg0 + 8, 2);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACE58);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACEB0);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACF80);


s32 func_002ACF88(void *arg0) {
    s32 temp_4;

    func_002AD868(arg0);
    temp_4 = (*(s32 *)((char *)(arg0) + (0x28)));
    if (temp_4 != -1) {
        func_002ADB40(temp_4);
        (*(s32 *)((char *)(arg0) + (0x28))) = -1;
    }
    func_002AD340(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ACFD8);

#include "common.h"

extern int D_0030A000[];


void func_002ADB40();

void func_002ACFE0(void *arg0) {
    unsigned char temp_3;
    char *temp_4;
    void *temp_2;
    temp_3 = (*(unsigned char *)((char *)(arg0) + (1)));
    if (temp_3 == 4) {
        func_002ADB40((*(int *)((char *)(arg0) + (0x40))));
        (*(int *)((char *)(arg0) + (0x40))) = -1;
        func_00203F88(arg0 + 0x34, D_0030A000);
        return;
    }
    if (temp_3 != 3) {
        func_002ADB40((*(int *)((char *)(arg0) + (0x28))));
        (*(int *)((char *)(arg0) + (0x28))) = -1;
    }
    (*(int *)((char *)(arg0) + (0))) = (int) ((*(int *)((char *)(arg0) + (0))) & 0xFFFEFFFF);
    func_00203F88(arg0 + 0x1C, D_0030A000);
    temp_4 = (*(char **)((char *)(arg0) + (0x14)));
    if (temp_4 != 0) {
        temp_2 = *(void **)temp_4;
        ((void (*)(void *))(*(int *)((char *)(temp_2) + (0x54))))(temp_4 + (*(short *)((char *)(temp_2) + (0x50))));
        (*(int *)((char *)(arg0) + (0xC))) = 0;
        (*(int *)((char *)(arg0) + (0))) = (int) ((*(int *)((char *)(arg0) + (0))) & 0xFFFBFFFF);
    }
}
#include "common.h"

void func_002ADA68();

void func_002AD1A0();

int func_002AD0B0(int *a0, int a1, int a2, int a3, int a4) {
    *a0 |= 0x10000;
    func_002ADA68(a0, a1, a0[11] + a2, a3);
    if (a4) {
        func_002AD1A0(a0);
    }
    return 1;
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD110);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD1A0);

extern s32 func_00181560(s32);
extern s32 func_00181620(void);
extern s32 func_00204530(s32, s32, s32);
struct BF_002AD258 {
    u32 pad : 18;
    u32 b18 : 1;
};
void func_002AD258(char *arg0, s32 arg1) {
    s32 t17;
    void **t2;
    char *t3;
    *(s32 *)(arg0 + 8) = arg1;
    t17 = func_00204530(func_00181620(), *(s32 *)(arg0 + 8), 0x40);
    t2 = (void **)func_002B5CB0(func_00181560(0x14), t17, *(s32 *)(arg0 + 8), 1, 0x40);
    *(void ***)(arg0 + 0x14) = t2;
    t3 = (char *)*t2;
    (*(void (**)(void *))(t3 + 0x54))((char *)t2 + *(s16 *)(t3 + 0x50));
    ((struct BF_002AD258 *)arg0)->b18 = 0;
}

void func_002AD2E8(char *a0)
{
  char *p = *(char **) (a0 + 0x14);
  if (p != 0)
  {
    int vt = *(int *) p;
    ((void (*)(char *)) (*(void **)(vt + 0x5C)))(p + *(short *)(vt + 0x58));
    *(unsigned int *) a0 &= 0xFFFBFFFFU;
  }
}

void func_002AD340(char *a0) {
    char *p = *(char **)(a0 + 0x14);
    if (p != 0) {
        int vt = *(int *)p;
        ((void (*)(char *, int))*(void **)(vt + 0xC))(p + *(short *)(vt + 8), 3);
    }
    *(char **)(a0 + 0x14) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD388);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD390);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD4A0);

extern char D_002F0098[];
void func_002AD4A8(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD4D8);

#include "common.h"

typedef struct { int w[5]; } E_002AD530;
typedef struct { int count; int pad; E_002AD530 e[1]; } T_002AD530;

E_002AD530 *func_002AD530(T_002AD530 **self, unsigned int i) {
    T_002AD530 *p = *self;
    unsigned int n = p->count - 1;
    if (i >= n) i = n;
    return &p->e[i];
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD558);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD560);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD640);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD648);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD650);

int func_002ACF88();
void func_002AD750(int arg0, unsigned char *arg1) {
    unsigned char temp_17;
    temp_17 = *arg1;
    func_002AD868(arg1);
    func_002ADF78(arg0, temp_17);
    if (arg1 != 0) {
        func_002ACF88(arg1);
        func_00203BA8(arg1 + 0x34);
        func_00203BA8(arg1 + 0x1C);
        func_00181590(arg1);
    }
}

int func_001E1CA8();

int func_001E1E10();


void func_002AD7C8(unsigned char *a0, int a1, int a2, int a3) {
    unsigned char vc_val = *a0;
    func_002AD868(a0);
    if (a1 != 0) {
        func_001E1CA8(vc_val, a2, a1);
        if (a2 != 0 && a3 != 0) {
            func_001E1E10(vc_val, a3);
        }
        *(unsigned int *)a0 = (*(unsigned int *)a0 & ~0x20000U) | 0x20000;
    }
}

int func_001E6EA8();
void func_002AD868(int *arg0) {
    if (((int) *arg0 >> 0x11) & 1) {
        func_001E6EA8((unsigned char) *arg0);
        *arg0 &= 0xFFFDFFFF;
    }
}

#include "common.h"

void func_001E77B8(void);
void func_001E70D0(int);
int func_001E3308(int, int *);

int func_002AD8B8(void) {
    int buf[20];
    func_001E77B8();
    func_001E70D0(0);
    func_001E3308(0, buf);
    return buf[0];
}
INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AD8F0);

void func_001E2EE0();

int func_001E69A8();

void func_002AD9A8(char *a0, int a1, int a2, char *a3) {
    unsigned char t3 = *(unsigned char *)a0;
    char *t1 = *(char **)(a0 + 0x28);
    func_002CFBC0(a3, a3 + (a2 - 1));
    func_001E2EE0(t1, a1, a2);
    func_001E69A8(0x7E, t3, t1, a3);
}

int func_001E37C8();
void func_002ADA30(unsigned char *arg0) {
    unsigned char temp_16;
    temp_16 = *arg0;
    func_001E2958(0);
    func_001E37C8(temp_16, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ADA68);

#include "common.h"


typedef struct { char pad[0x11]; unsigned char n; char pad2[0x3E]; } Slot_002ADAF0;

int func_002ADAF0(const unsigned char *self, int p) {
    Slot_002ADAF0 s;
    func_001E3308(self[0], &s);
    return s.n != 0;
}
#include "common.h"


int func_001E7A60();

int func_002ADB18(void) {
    int sp[8];
    func_001E2958(0);
    func_001E7A60(sp);
    return sp[1];
}
void func_001E74A8();
void func_001E2958();
void func_002ADB40(void) {
    func_001E74A8();
    func_001E2958(0);
    __asm__ volatile ("");
}


void func_002ADB68(int node, int *head, char *next_off, char *prev_off) {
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

void func_002ADBE0(int node, int *head, char *next_off, char *prev_off) {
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

int func_002ADC20(int arg0, int *arg1, int arg2, int arg3) {
    if (((*(int *)((char *)((arg2 + arg0)) + (-1))) == 0) && ((*(int *)((char *)((arg3 + arg0)) + (-1))) == 0)) {
        return *arg1 == arg0;
    }
    return 1;
}

void func_002ADC58(int node, int *head, char *next_off, char *prev_off) {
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


void func_002ADC98(int node, int *head, char *next_off, char *prev_off) {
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


struct Vt_func_002ADD10 { int pad[2]; short off; short pad2; void (*fn)(void *, int); };
struct Obj_func_002ADD10 { struct Vt_func_002ADD10 *vt; };
void func_002ADD10(char *arg0, int arg1) {
    struct Obj_func_002ADD10 *p;
    *(int **)(arg0 + 4) = D_00306868;
    p = *(struct Obj_func_002ADD10 **)(arg0 + 0);
    if (p != 0) {
        p->vt->fn((char *)p + p->vt->off, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

void func_002ADD80(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002ADD88);

extern u32 D_003068C8[];
void func_001815F0(void *);
void func_00181590(void *);
void func_002ADE70(char *a0, s32 a1) {
    *(void **)(a0 + 0x10) = D_003068C8;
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

int func_002ADEE0(void *arg0, int *arg1) {
    struct {
        short s0;
        short s2;
        short s4;
        short s6;
        unsigned short *s8;
        int *sc;
    } *self = arg0;
    int res;
    if (self->s4 < self->s0) {
        short minus1 = -1;
        res = self->s6;
        self->s6 = self->s8[res];
        self->s8[res] = minus1;
        self->s4++;
    } else {
        func_002AB428(self);
        res = func_002ADFA0(self);
    }
    self->sc[res] = *arg1;
    return res;
}

void func_002ADF78(int a0, int a1) {
    *(short *)((char *)((((a1) << 1) + *(int *)((char *)(a0) + 8))) + 0) = *(unsigned short *)((char *)(a0) + 6);
    *(short *)((char *)(a0) + 6) = a1;
    *(short *)((char *)(a0) + 4) = (*(unsigned short *)((char *)(a0) + 4) + -1);
}


void func_002AB428();
int func_002ADFA0(void *arg0) {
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
        func_002AB428(self);
        res = func_002ADFA0(self);
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AE018);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AE1C8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AE318);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AE658);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AE860);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AEA08);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AEB30);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AF0D8);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AF268);

INCLUDE_ASM("asm/nonmatchings/cod/1A2200", func_002AF270);
