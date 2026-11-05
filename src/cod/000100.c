#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100100);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100238);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100360);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100600);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001007C0);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100C48);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100D78);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100E78);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101008);

struct Vec4_000100 {
    float x;
    float y;
    float z;
    float w;
};

struct Vec2_000100 {
    float x;
    float y;
};

union Ptr4_000100 {
    int p;
    float f;
};

extern struct Vec4_000100 D_0030AB00;
extern union Ptr4_000100 D_0030A100;
extern struct Vec2_000100 D_0030A108;
extern int D_0030A110[2];
void func_00101218(void *, float, float, float, float);

static __inline__ void init_vec4_000100(
    struct Vec4_000100 *v, float x, float y, float z, float w
) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static __inline__ void init_vec2_000100(struct Vec2_000100 *v, float x, float y) {
    v->x = x;
    v->y = y;
}

void func_00101198(int arg0, int arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        D_0030A100.p = 0;
        init_vec4_000100(&D_0030AB00, 0.0f, 1.0f, 0.0f, 1.0f);
        init_vec2_000100(&D_0030A108, 0.01f, 0.01f);
        func_00101218(&D_0030A110, 0.0f, 0.0f, 0.0f, 0.5f);
    }
    __asm__ volatile ("");
}

void func_00101728(char *, float);
void func_00101748(char *, float);
void func_00101768(char *, float);
void func_00101788(char *, float);

void func_00101218(void *self, float r, float g, float b, float a) {
    func_00101748(self, r);
    func_00101768(self, g);
    func_00101788(self, b);
    func_00101728(self, a);
    __asm__ volatile ("");
}

struct S_000100_1288 {
    unsigned short a;
    unsigned short b;
    float c;
};

void func_00101288(
    struct S_000100_1288 *self, unsigned char x, unsigned char y, unsigned int z
) {
    self->a = x * x;
    self->b = y * y - self->a;
    self->c = (float)z / (float)(self->b + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001012F8);

int *func_001014B8(int *ptr) {
    ptr[0] = 0;
    ptr[1] = 0;
    ptr[2] = 0;
    ptr[3] = 0;
    return ptr;
}

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001014D0);

extern char D_002EC158[];
void func_00181590(void *);

void func_001014D8(void *self, int flags) {
    *(void **)self = D_002EC158;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern char D_002EC0F8[];

void func_00101508(void *self, int flags) {
    *(void **)self = D_002EC158;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00101538(int *ptr) {
    ptr[2] = 0;
}

void func_00101540(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void func_00101558(int *ptr) {
    ptr[2]--;
}

void *func_00101568(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 12;
}

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101588);

void func_0017C060(int);

void func_00101590(char *ptr) {
    func_0017C060(*(int *)(ptr + 0xF8));
    __asm__ volatile ("");
}

void func_0017C0A8(int);

void func_001015B0(char *ptr) {
    func_0017C0A8(*(int *)(ptr + 0xF8));
    __asm__ volatile ("");
}

struct Self_001015D0 {
    char pad_0[0x1C];
    unsigned int flags_1c;
    char pad_20[0x28];
    char unk_48[0xBC];
};
struct Str_001015D0 {
    int a;
    int b;
    int c;
};
extern char D_00309540[];
extern char D_00309548[];
void *func_00181560(int);
struct Self_001015D0 *func_00100360(void *);
int func_00181048(struct Self_001015D0 *, char *, char *);
int func_00181090(struct Self_001015D0 *, char *, char *, struct Str_001015D0 *);
void func_00203F88(void *, int);
void func_00203BA8(struct Str_001015D0 *);

struct Self_001015D0 *func_001015D0(unsigned int argc, char **argv) {
    unsigned int i = 1;
    struct Self_001015D0 *self = func_00100360(func_00181560(0x104));
    for (; i < argc; i++) {
        struct Str_001015D0 str;
        char *arg = argv[i];
        if (func_00181048(self, arg, D_00309540)) {
            self->flags_1c |= 0x40;
        }
        str.a = 0;
        str.b = 0;
        str.c = 0;
        if (func_00181090(self, arg, D_00309548, &str)) {
            func_00203F88(&self->unk_48, str.a);
        }
        func_00203BA8(&str);
    }
    return self;
}

char *func_001016C0(void) {
    return D_002EC0F8;
}

int func_001016D0(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_00101700(int *ptr) {
    ptr[2]++;
}

int *func_00101710(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_00101728(char *ptr, float val) {
    ptr[3] = (int)(val * 128.0f);
}

void func_00101748(char *ptr, float val) {
    ptr[0] = (int)(val * 192.0f);
}

void func_00101768(char *ptr, float val) {
    ptr[1] = (int)(val * 192.0f);
}

void func_00101788(char *ptr, float val) {
    ptr[2] = (int)(val * 192.0f);
}

void func_00101198(int, int);

void func_001017A8(void) {
    func_00101198(1, 0xFFFF);
    __asm__ volatile ("");
}
