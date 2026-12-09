#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", main);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D120);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D128);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D130);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D298);

#include "common.h"

extern int D_00309718;
extern int D_0030973C;
extern int D_0030972C;
extern int D_00309734;
extern char *D_00309724;
extern char D_00323530[];
extern char *D_00309728;

void func_0029E408();
int func_001F0E68();
void func_001EC350();
void func_00290170();

void func_0017D478(char *a0, int a1) {
    int tf = D_00309718 == 3;
    if (!a1) {
        if (D_0030973C) {
            func_0029E408(D_0030973C);
        }
        func_001EC350(func_001F0E68(), tf, D_0030972C);
        if (!tf) {
            func_00290170(D_00309734);
        }
    }
    if (D_00309724) {
        char *vt = *(char **)(D_00309724 + 0x18);
        (*(void (**)(char *, char *))(vt + 0x44))(D_00309724 + *(short *)(vt + 0x40), D_00323530);
    }
    {
        char *vt = *(char **)(a0 + 0x18);
        (*(void (**)(char *, int))(vt + 0x24))(a0 + *(short *)(vt + 0x20), a1);
    }
    if (D_00309728) {
        char *vt = *(char **)(D_00309728 + 0x1C);
        (*(void (**)(char *, int))(vt + 0x24))(D_00309728 + *(short *)(vt + 0x20), D_0030972C + 8);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D558);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D6B8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017D978);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017DAE0);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017DBF8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017DCB8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017DE00);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017DF48);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017ED50);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_0017FF50);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00180EC8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00180ED0);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00180ED8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00180FB8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00180FC0);

#include "common.h"

void func_0018B730();

void func_0011BF10();

extern char D_002F5770[];

typedef struct { int a, b, c; } Sub_00180FE8;
typedef struct {
    unsigned char b0;
    float f4;
    int x8;
    Sub_00180FE8 s;
    void *vt;
} Obj_00180FE8;

Obj_00180FE8 *func_00180FE8(Obj_00180FE8 *self) {
    Sub_00180FE8 *s;
    self->b0 = 0;
    self->vt = D_002F5770;
    self->f4 = 1.0f;
    func_0011BF10(&self->x8, 8);
    s = &self->s;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    func_0018B730();
    return self;
}
int func_002C72D4();
int func_002C9168();
int func_00181048(int arg0, int arg1, int arg2) {
    return func_002C9168(arg1, arg2, func_002C72D4(arg2)) == 0;
}

typedef struct { char *data; int len; int cap; } Str_090;
extern unsigned char D_003081A1[];
extern unsigned int strlen(const char *) __asm__("func_002C72D4");
extern int strncmp(const char *, const char *, unsigned int) __asm__("func_002C9168");
extern Str_090 *func_00203F88(Str_090 *, const char *);

int func_00181090(int unused, char *line, const char *key, Str_090 *out) {
    int ok = 0;
    int n = strlen(key);
    int i;

    if (strncmp(line, key, n) == 0) {
        ok = line[n] == '=';
    }
    if (ok) {
        func_00203F88(out, line + (n + 1));
        for (i = 0; i < out->len; i++) {
            char *p = out->data + i;
            char c = *p;
            int u = c - 0x20;
            if (!(D_003081A1[c] & 2)) {
                u = c;
            }
            *p = u;
        }
    }
    return ok;
}

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181170);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181258);

extern int D_00309750;
extern int D_00309758;
extern int *D_00309768[2];
extern void *alloc_2F0(unsigned int) __asm__("func_001815C0");

void func_001812F0(unsigned int n, int b) {
    unsigned int i;
    unsigned int j;

    D_00309758 = b;
    D_00309750 = n;
    for (i = 0; i < 2; i++) {
        int **pp = &D_00309768[i];
        *pp = (int *)alloc_2F0(n << 2);
        for (j = 0; j < n; j++) {
            D_00309768[i][j] = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181398);

extern int D_00309718;
void func_00181400(void) {
    switch (D_00309718) {
    case 1:
        D_00309718 = 2;
        return;
    case 4:
        D_00309718 = 3;
        return;
    }
}

void func_00181438(void) {
    switch (D_00309718) {
    case 2:
        D_00309718 = 1;
        return;
    case 3:
        D_00309718 = 4;
        return;
    }
}


void *memset(void *, int, unsigned int);
void func_00181470(void *ptr) {
    memset(ptr, 0, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181490);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_001814E0);


void *func_00181620(void *);
void func_002044F8(void *, void *);
void func_00181560(void *arg) {
    func_002044F8(func_00181620(arg), arg);
}


void *func_00181620(void *);
void func_002045A8(void *, void *);
void func_00181590(void *arg) {
    func_002045A8(func_00181620(arg), arg);
}


void *func_00181620(void *);
void func_002044F8(void *, void *);
void func_001815C0(void *arg) {
    func_002044F8(func_00181620(arg), arg);
}


void *func_00181620(void *);
void func_002045A8(void *, void *);
void func_001815F0(void *arg) {
    func_002045A8(func_00181620(arg), arg);
}

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181620);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_001816C8);

extern int *D_002E6F40[]; int func_00181748(int i) { return *((unsigned char *)D_002E6F40[i] + 1) & 1; }

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181768);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181770);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181810);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181890);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181898);


void func_001818D0(int);
void func_001818B0(void) {
    func_001818D0(1);
}

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_001818D0);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181968);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_001819E8);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181A68);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181A70);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181AF0);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181B78);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181C10);

INCLUDE_ASM("asm/nonmatchings/cod/07CE50", func_00181C18);
