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

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101198);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101218);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101288);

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

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001015D0);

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
