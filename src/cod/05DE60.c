#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DE60);

int *func_0015DE90(int *a, float f) { *a = (int)((float)*a * f); return a; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DEF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DF58);

int func_0015DF78(void) {
    return 0;
}

void func_0015DF80(void) {
}

void func_0015DF88(void) {
}

int func_0015DF90(void) {
    return 1;
}

int func_0015DF98(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015DFA0);

void func_0015E000(int a, int *b, int *c) {
    *b = 0;
    *c = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E010);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E048);

typedef int quadword_15E080 __attribute__((mode(TI)));
int func_0015E080(char *a, quadword_15E080 *b) {
    *b = *(quadword_15E080 *)(a + 0x150);
    return 1;
}

typedef int q __attribute__((mode(TI))); void func_0015E090(char *a, q *b) { *(q *)(a + 0x160) = *b; *(q *)(a + 0x150) = *b; }

int func_0015E0A8(void) {
    return 0;
}

int func_0015E0B0(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E0B8);

int func_0015E0F0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E0F8);

void func_0015E1B0(char *self) {
    char *a = self + 0xb0;
    char *b = self + 0x2f0;
    char *c = self + 0x80;
    char *d = self + 0xe0;
    *(char **)(self + 0xc) = a;
    *(char **)(self + 0x14) = b;
    *(char **)(self + 0x8) = c;
    *(char **)(self + 0x10) = d;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E1D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E220);

void func_0015E2F8(float *a, float *b, float *c) { *b = a[24]; *c = a[25]; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E310);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E3C0);

void func_0015E4B8(char *a) { char *p; a[0x140] = 1; p = a + 0x2F0; *(long *)(p + 0x40) |= 0x10000; }

void func_0015E4D8(void) {
}

void func_0015E4E0(char *a) { char *p = a + 0x2F0; *(long *)(p + 0x40) |= 0x10000; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E4F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E538);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E5A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E5F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E6A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E7C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E828);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E8D0);

void func_0015E920(long *p, int b) {
    p[0] = (p[0] & ~1L) | (b & 1);
    p[4] = (p[4] & ~1L) | (b & 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E950);

void func_0015E9A0(long *p, int b) {
    long v = b & 1;
    p[0] = (p[0] & ~4L) | (v << 2);
    p[4] = (p[4] & ~2L) | (v << 1);
}

void func_0015E9D8(int *a) { int t = a[2]; a[5] = 0; a[2] = 0; a[1] = t; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015E9F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EA78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EAB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EAC8);

void func_00181590();

void func_0015EAF8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EB20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EBB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EC60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015ED50);

void func_0015EE38(char *a, int b, float x, float y, float z) { *(float *)(a + 0xC) = x; *(float *)(a + 0x10) = y; *(float *)(a + 0x14) = z; a[0x18] = b; }

typedef int quadword_15EE50 __attribute__((mode(TI)));
void func_0015EE50(char *a, quadword_15EE50 *b, char c) {
    quadword_15EE50 val = *b;
    a[0x30] = c;
    *(quadword_15EE50 *)(a + 0x20) = val;
}

typedef int quadword_15EE60 __attribute__((mode(TI)));
void func_0015EE60(char *a, quadword_15EE60 *b, char c) {
    quadword_15EE60 val = *b;
    a[0x90] = c;
    *(quadword_15EE60 *)(a + 0x80) = val;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EE70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EE80);

void func_0015EEB0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0015EED8(unsigned int *p, int b, float x, float y) {
    unsigned int v = ((p[0] | 0x4000) & 0xFF807FFF) | ((b & 0xFF) << 15);
    ((float *)p)[2] = x;
    p[0] = v;
    ((float *)p)[1] = y;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EF08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EF20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EFE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015EFE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F048);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F0A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F108);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F158);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F238);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F288);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F340);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F350);

void func_0015F388(char *p, float f) {
    *(float *)(p + 0x28) = f;
    *(int *)(p + 0x2c) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F398);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F400);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F480);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F500);

void func_0015F5E0();
void *func_0015F5B8(void *self) {
    func_0015F5E0(self);
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F5E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F6A0);

void func_0015F828(int *a, int b) { a[23] = b; a[20] = 2; }

void func_0015F838(char *a, int b, float f) { *(float *)(a + 0x54) = f; *(int *)(a + 0x5C) = b; *(int *)(a + 0x50) = 3; }

void func_0015F850(int *a, int b) {
    a[0x5C / 4] = b;
    a[0x50 / 4] = 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F860);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F8F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F960);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015F9F0);

void func_0015F9F8(float *ptr, float val) {
    ptr[16] = val;
}

float func_0015FA00(float *a) { return a[16] * 0.25f; }

float func_0015FA18(float *a) { return a[16] * 0.25f * 3.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FA38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FB20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FC00);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FCC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FDA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FE50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FE98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FEE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FEF0);

void func_0015FF20(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0015FF48(int *a) {
    a[3] = 0;
    a[0] = 0x40;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FF58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0015FF90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160008);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160078);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160120);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160168);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160228);

void func_0013F4C0();

void func_00160278(char *ptr) {
    func_0013F4C0(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160298);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001602A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001602E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160340);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160348);

void func_00160378(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001603A0);

struct F0470 { unsigned long pad0:4; unsigned long a:4; };
void func_00160470(char *self) {
    struct F0470 *f = (struct F0470 *)self;
    f->a = 2;
    *(unsigned long *)self = (*(unsigned long *)self & ~0xFUL) | 2;
    *(char *)(*(int *)(*(int *)(self + 0x50) + 0x10) + 0x10) = 3;
}

struct F04B0 { unsigned long p0:4; unsigned long a:4; unsigned long p1:1; unsigned long b9:1; unsigned long b10:1; };
void func_001604B0(struct F04B0 *s, int b, float x, float y) {
    s->a = 9;
    s->b9 = 0;
    s->b10 = b != 0;
    ((float *)s)[0x58/4] = y;
    ((int *)s)[2] = b;
    ((float *)s)[0x54/4] = x;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001604F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160548);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160600);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001606D0);

int func_00160720(void) {
    return 7;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160728);

typedef int quadword_160760 __attribute__((mode(TI)));
int func_00160760(char *a, quadword_160760 *b) {
    *b = *(quadword_160760 *)(a + 0x120);
    return 1;
}

void func_00160770(void) {
}

int func_00160778(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160780);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160788);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001607F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160880);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160968);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160A70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160AE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160B88);

void func_00160C08(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C10);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160C78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160E90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160F40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160F80);

void func_00160FF0();

void func_00160FC8(void *self, void *arg1) {
    func_00160FF0(arg1, self);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00160FF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001610F8);

void func_00161128(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161130);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161160);

int func_001611C0(void) {
    return 6;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001611C8);

int func_00161200(void) {
    return 0;
}

int func_00161208(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161210);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161228);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161360);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001613F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001614B0);

void func_00161520();

void func_001614F8(void *self, void *arg1) {
    func_00161520(arg1, self);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161520);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161558);

void func_00161588(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161590);

int func_00161598(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001615A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161660);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161668);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001616D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161778);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161878);

void func_001618A8(void) {
}

int func_001618B0(int *p) {
    return p[56];
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001618B8);

int func_001618F0(void) {
    return 0;
}

int func_001618F8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161900);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161940);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001619B0);

unsigned char func_001619F8(unsigned char *p) {
    return p[233];
}

int func_00161A00(void) {
    return 5;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161A08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161A48);

struct S_61AD8 {
    char pad_0[0xF4];
    unsigned char f4;
    unsigned char f5;
    unsigned char f6;
    char pad_f7[1];
    float f8;
    float fc;
    float f100;
};

void func_00161AD8(struct S_61AD8 *self) {
    self->f4 = 1;
    self->f5 = 0;
    self->f6 = 1;
    self->f8 = 1.0f;
    self->fc = 0.7f;
    self->f100 = 1.6f;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161B18);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161B50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161B98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161C08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161C40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161C68);

int func_00161CB8(int *a, int *b) {
    return a[1] - b[1];
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161CC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161CF8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161D28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161DB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161DE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161E50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161EA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00161FE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162120);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162128);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001621D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162220);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001622A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162300);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162360);

void func_0015DAA8();

void func_001623C8(void) {
    func_0015DAA8(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001623E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001628C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162A60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162CD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162E38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00162F68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163168);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163300);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163450);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163630);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163918);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001639A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00163B68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164190);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001643C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164450);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001644E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001645F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001646C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164970);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164AE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164E30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164F28);

float *func_00164F50(float *a, float *b) { a[0] = b[0]; a[1] = b[1]; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00164F68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165020);

void func_00165048(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165050);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165060);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165108);

void func_00165130(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165138);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165200);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165258);

void func_001652B0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001652B8);

void func_0025C170();
void func_00165360(void) {
    func_0025C170();
    __asm__ volatile ("");
}

void func_00166D50();
void func_00165380(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_001653A0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_001653C0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_001653E0(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_00165400(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_00165420(void) {
    func_00166D50();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165440);

void func_00203BA8(void *);
void func_0025C170();

void func_001654D0(char *a, void *b) {
    func_00203BA8(a + 0x18);
    func_0025C170(a, b);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165510);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165618);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165658);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001656A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001656F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165748);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165750);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001657D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165988);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165A18);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165B48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165BD8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165D08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165DC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165ED0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00165F60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001660A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166130);

void func_00166D50();
void func_00166260(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_00166280(void) {
    func_00166D50();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001662A0);

void func_0025C170();
void func_00166300(void) {
    func_0025C170();
    __asm__ volatile ("");
}

void func_00166320(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166328);

extern int D_003095C8;
void func_0017BDD8(int);
void func_00166430(void) {
    func_0017BDD8(D_003095C8);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166450);

extern int D_003095C8;
void func_0017BEB0(int);
void func_001664A0(void) {
    func_0017BEB0(D_003095C8);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001664C0);

void func_00166D50();
void func_00166510(void) {
    func_00166D50();
    __asm__ volatile ("");
}

extern int D_003095C8;
void func_0017BF88(int);
void func_00166530(void) {
    func_0017BF88(D_003095C8);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166550);

void func_00166580(void) {
}

void func_00166588(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166590);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001665B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166678);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166680);

void func_0025BF60();
void func_001666D0(void) {
    func_0025BF60();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001666F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001667C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166878);

void func_001668A0(void) {
}

void func_00166D50();
void func_001668A8(void) {
    func_00166D50();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001668C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166930);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001669E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166A50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166B30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166B68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166BE8);

void func_00166C10(void) {
}

void func_00166C18(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166C20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166C48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166CC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166D08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166D50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166DA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166DE8);

void func_00166E50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166E58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166E80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166EC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166F08);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166F30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00166FB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001670D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001671E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167328);

void func_00166D50();
void func_00167420(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00166D50();
void func_00167440(void) {
    func_00166D50();
    __asm__ volatile ("");
}

void func_00164E30();

void func_00167460(void) {
    func_00164E30(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167480);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167590);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167850);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167A40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167B60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00167D38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168110);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001681F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001683D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001684D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001685C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168810);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168AC8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00168BC0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00169348);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00169558);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00169640);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A040);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A288);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A408);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A588);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016A828);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016AA50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016ABA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016AD68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BA28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BC48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016BD48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016CC40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016CE50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016D0D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016D368);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016DBD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0016F540);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001700D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00170D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00170ED0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001711A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001712D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001714A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171740);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171BB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171DB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00171E90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172070);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172268);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172338);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172410);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001724E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001726B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172800);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001728F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001729C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172A48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172B60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00172D88);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173040);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173238);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173AB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173BA0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173C58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173CE8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00173F38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174108);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174240);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174478);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001745D0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174A70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174C70);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174D90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00174F38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175008);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175160);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001754B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175618);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001757C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001759B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175CE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00175E20);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176090);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176260);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176470);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176698);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176A48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176B98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176C90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176D40);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176E30);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00176F28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177098);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001770A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177168);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177A90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00177F28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178038);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178178);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178388);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178470);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178778);

extern char D_002F5370[];

void func_00178DA0(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00178DD0(void) {
}

void func_00178DD8(void) {
}

void func_00178DE0(char *a) {
    *(int *)(a + 4) = 0;
    *(int *)(a + 8) = 0;
    *(int *)(a + 0xC) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178DF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178E38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178EA8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178F00);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00178F58);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179010);

void func_001A76B0();
void func_00179078(char *self) {
    func_001A76B0(self + 0x20);
}

void func_00179098(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001790C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179168);

void func_001791D0(void *self, int flags) {
    *(void **)((char *)self + 0x14) = D_002F5370;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179200);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179238);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179248);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001792B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001792F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179350);

extern char D_002F5208[];

void func_001793E0(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00179410(void) {
}

void func_00179418(void) {
}

void func_00179420(void *self, int flags) {
    *(void **)self = D_002F5208;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002F5158[];
void func_00191DC8();
void func_00179450(char *self) {
    *(void **)(self + 0x14) = D_002F5158;
    func_00191DC8(self);
}

int func_00179478(void) {
    return 36865;
}

void func_00259F08();
void func_00179480(void) {
    func_00259F08();
    __asm__ volatile ("");
}

void func_00259F08();
void func_001794A0(void) {
    func_00259F08();
    __asm__ volatile ("");
}

extern char D_002F55D0[];

void func_001794C0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001794F0);

int func_00179578(void) {
    return 0;
}

void func_0018C060(int, int);
void func_00179580(int a, int b, int c) {
    func_0018C060(b, c - b);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001795A0);

int func_001795A8(unsigned char *obj, int bit) {
    int count = 0;
    unsigned int i = 0;
    int mask = 1 << bit;
    unsigned char *p = obj + 0x34;
    do {
        if (*p & mask) count++;
        p += 4;
        i++;
    } while (i < 16);
    return count;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001795E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179678);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179680);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001796A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001796B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179740);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179748);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001797C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179820);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179878);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179890);

int func_001798F0(void) {
    return 5155;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001798F8);

void func_002A7398();
void func_001799C8(void) {
    func_002A7398();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_001799E8);

void func_001683D8(char *);
void func_00179A40(char *obj) {
    func_001683D8(*(char **)(obj + 0x4C) + 0x594);
}

void func_001684D0(char *);
void func_00179A60(char *obj) {
    func_001684D0(*(char **)(obj + 0x4C) + 0x594);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179A80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179A88);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179AD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179B98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179C08);

void func_00259F08();
void func_00179C78(void) {
    func_00259F08();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179C98);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179CF0);

void func_00259F08();
void func_00179D08(void) {
    func_00259F08();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179D28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179D78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179D80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179E60);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_00179F18);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A0B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A0F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A128);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A160);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A198);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A1C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A1F0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A250);

void func_00268970();
void func_0017A298(void) {
    func_00268970();
    __asm__ volatile ("");
}

char *func_0017A2B8(char *ptr) {
    return ptr + 0x4;
}

char *func_0017A2C0(char *ptr) {
    return ptr + 0x4;
}

int func_0017A2C8(void) {
    return 8;
}

int func_0017A2D0(void) {
    return 256;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A2D8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A3E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A458);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A4A8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A4E8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A520);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A558);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A5F8);

void func_0017A620(void) {
}

int func_0017A628(void) {
    return 13;
}

int func_0017A630(void) {
    return 36867;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A638);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A6A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A770);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A850);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A898);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A950);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017A9A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AA38);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AA68);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AAB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AAE0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AB28);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AB70);

int func_0017ABE0(void) {
    return 15;
}

int func_0017ABE8(void) {
    return 36868;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017ABF0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AC38);

int func_0017ACA8(void) {
    return 19;
}

int func_0017ACB0(void) {
    return 36875;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017ACB8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AD00);

int func_0017AD70(void) {
    return 16;
}

int func_0017AD78(void) {
    return 36873;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AD80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017ADC8);

int func_0017AE38(void) {
    return 18;
}

int func_0017AE40(void) {
    return 36874;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AE48);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AE90);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AF00);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017AF80);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B000);

int func_0017B010(void) {
    return 36869;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B018);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B060);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B0D0);

int func_0017B0E8(void) {
    return 36870;
}

int func_0017B0F0(void) {
    return 22;
}

int func_0017B0F8(void) {
    return 36871;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B100);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B130);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B188);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B208);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B258);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B2B8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B310);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B390);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B3F8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B460);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B4C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B508);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B520);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B5B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B5C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B638);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B640);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B6C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B768);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B7C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B828);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B868);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B8B0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017B980);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BA78);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BAD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BB50);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BBD0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BCB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BDD8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BEB0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017BF88);

void func_00259D58();
void func_0017C060(char *self) {
    func_00259D58(self + 0x5d0);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C080);

void func_00259E98();
void func_0017C0A8(char *self) {
    func_00259E98(self + 0x5d0);
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C0C8);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C190);

extern char D_002F4FC0[];
void func_00251EF8();
void *func_0017C1F8(char *self) {
    func_00251EF8(self);
    *(void **)(self + 0x1238) = D_002F4FC0;
    return self;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C230);


float func_0017C258(void *self, const float *a, const float *b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return dx * dx + dy * dy + dz * dz;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C298);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C310);

int func_0017C368(void) {
    return 1;
}

int func_0017C370(void *self, int x) {
    return x == 0x1;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C380);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C448);

void func_0017C478(char *self) {
    register char *member __asm__("$6") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x1c))(member + *(short *)(vt + 0x18));
    }
}

void func_0017C4B0(char *self) {
    register char *member __asm__("$8") = *(char **)(self + 0x4);
    if (member != 0) {
        char *vt = *(char **)(member + 0x14);
        ((void (*)(char *))*(void **)(vt + 0x24))(member + *(short *)(vt + 0x20));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C4E8);

void func_0017C660(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C690);

char *func_0017C6A0(char *ptr) {
    return ptr + 0x4;
}

int func_0017C6A8(void) {
    return 8;
}

int func_0017C6B0(void) {
    return 256;
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C6B8);

void func_0017C6E0(void) {
}

void func_0017C6E8(void) {
}

void func_0017A898();
void func_0017C6F0(void) {
    func_0017A898();
    __asm__ volatile ("");
}

int func_0017C710(void) {
    return 12;
}

int func_0017C718(void) {
    return 36866;
}

void func_0017A898();
void func_0017C720(void) {
    func_0017A898();
    __asm__ volatile ("");
}

int func_0017C740(void) {
    return 17;
}

int func_0017C748(void) {
    return 36872;
}

void func_0017C750(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C780);

void func_00178778();

void func_0017C880(void) {
    func_00178778(1, 0xFFFF);
    __asm__ volatile ("");
}

void func_0017C8E0();
void func_0017C8A0(void) {
    func_0017C8E0();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C8C0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C8E0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C908);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C950);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017C9A0);

INCLUDE_ASM("asm/nonmatchings/cod/05DE60", func_0017CD48);
