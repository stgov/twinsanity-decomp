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

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001014B8);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001014D0);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001014D8);

extern char D_002EC0F8[];

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101508);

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

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101590);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001015B0);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001015D0);

char *func_001016C0(void) {
    return D_002EC0F8;
}

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001016D0);

void func_00101700(int *ptr) {
    ptr[2]++;
}

int *func_00101710(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101728);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101748);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101768);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00101788);

INCLUDE_ASM("asm/nonmatchings/cod/000100", func_001017A8);
