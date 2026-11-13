#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1328);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1358);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1428);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A14F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A15C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1698);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1768);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1838);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1908);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A19D8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1AA8);

void func_0019E820();
void func_001A1B78(void) {
    func_0019E820();
    __asm__ volatile ("");
}

int func_001A1B98(void) {
    return 9;
}

int func_001A1BA0(void) {
    return 1;
}

int func_001A1BA8(void *self, int x) {
    return x == 0x1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1BB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1C98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1CC8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1D20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1D98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1DE8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1F20);

char *func_001A1F38(char *a) { *(int *)a = 0; a[4] = 0; a[5] = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1F50);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1FC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2080);

void func_001A2140(int *ptr) {
    ptr[2]--;
}

void func_001A2150(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

int *func_001A2168(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

struct S_func_001A2180 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001A2180 *func_001A2180(struct S_func_001A2180 *dst, struct S_func_001A2180 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001A21A0(short *p) {
    return p[2];
}

short func_001A21A8(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

void func_001A21B8(int *ptr) {
    ptr[2]--;
}

void func_001A21C8(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

int *func_001A21E0(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

unsigned short func_001A21F8(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2208(void) {
    return 3;
}

int func_001A2210(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2220);

void func_001A5158();

void func_001A2350(char *ptr) {
    func_001A5158(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2370(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2380(void) {
    return 3;
}

int func_001A2388(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2398);

void func_001A4FF0();

void func_001A24C8(char *ptr) {
    func_001A4FF0(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A24E8(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A24F8(void) {
    return 3;
}

int func_001A2500(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2510);

void func_001A4E88();

void func_001A2640(char *ptr) {
    func_001A4E88(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2660(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2670(void) {
    return 3;
}

int func_001A2678(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2688);

void func_001A4BB8();

void func_001A27B8(char *ptr) {
    func_001A4BB8(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A27D8(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A27E8(void) {
    return 3;
}

int func_001A27F0(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2800);

void func_001A4D20();

void func_001A2930(char *ptr) {
    func_001A4D20(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2950(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2960(void) {
    return 3;
}

int func_001A2968(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2978);

void func_001A4A50();

void func_001A2AA8(char *ptr) {
    func_001A4A50(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2AC8(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2AD8(void) {
    return 3;
}

int func_001A2AE0(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2AF0);

void func_001A48E8();

void func_001A2C20(char *ptr) {
    func_001A48E8(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2C40(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2C50(void) {
    return 3;
}

int func_001A2C58(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2C68);

void func_001A52C0();

void func_001A2D98(char *ptr) {
    func_001A52C0(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

unsigned short func_001A2DB8(char *self) {
    return *(unsigned short *)(*(char **)(self + 0x4) + 0x4);
}

int func_001A2DC8(void) {
    return 3;
}

int func_001A2DD0(void *self, int x) {
    return x == 0x3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2DE0);

void func_001A4780();

void func_001A2F10(char *ptr) {
    func_001A4780(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A2F30);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3128);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A32A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A34A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3620);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3818);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3998);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3B90);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3D10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3F08);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4088);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4280);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4400);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A45F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4778);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4780);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A48E8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4A50);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4BB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4D20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4E88);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4FF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5158);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A52C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5428);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5620);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5818);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A58B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A58E8);

extern char D_002F55D0[];
void func_00181590();

void func_001A5960(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5990(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A59C0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A59F0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5A20(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5A50(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5A80(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5AB0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001A5AE0(void *self, int flags) {
    *(void **)self = D_002F55D0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadMaterial);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadTexture);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadGameModel);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadRigidModel);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadGameSkin);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadBlendSkin);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadSkydome);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadRigidModel2);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", LoadLOD);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5E70);

void func_0019F750();

void func_001A5EE8(void) {
    func_0019F750(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5F08);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A5F10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6068);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6188);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6190);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6290);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6298);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6408);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6AC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6C88);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6D98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A6F60);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A72F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A7490);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A76B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A7A00);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A7D70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A80C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A8268);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A83E8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A8550);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A87A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A89E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A8F78);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9120);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A92A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9448);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9660);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A98B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9978);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9A58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9AF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9BA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A9C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AA2E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AA638);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AA820);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AA900);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAC90);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAD60);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AADB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAEF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAF58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAFB0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAFB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB048);

extern void *D_0030A7A4;
void func_001AB060(void *a) {
    if (a) {
        D_0030A7A4 = a;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB100);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB110);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB160);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB1A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB218);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB250);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB2A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB2F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB368);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB3D0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB420);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB4C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB518);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB538);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB590);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB5E8);

extern char D_002F6AE8[];

void func_001AB608(void *self, int flags) {
    *(void **)self = D_002F6AE8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AB638(void *self, int flags) {
    *(void **)self = D_002F6AE8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB668);

char *func_001AB6E0(char *a) { return *(char **)(*(char **)(a + 8) + 0xc) + *(short *)(a + 4) * 16; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB6F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB778);

extern char D_002F6A60[];

void func_001AB810(void *self, int flags) {
    *(void **)self = D_002F6A60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AB840(void *self, int flags) {
    *(void **)self = D_002F6A60;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB870);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB8E8);

char *func_001AB968(char *a) { return *(char **)(*(char **)(a + 8) + 0xc) + *(short *)(a + 4) * 16; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB980);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABB30);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABBC8);

extern char D_002F6B50[]; int *func_001ABD20(int *a) { a[0] = 0; a[3] = (int)D_002F6B50; a[1] = 0; *(char *)(a + 2) = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABD40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABDB0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABE20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABEA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABF18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABF68);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABF78);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC028);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC0C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC140);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC168);

extern char D_002F68F8[];

void func_001AC1A8(void *self, int flags) {
    *(void **)self = D_002F68F8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AC1D8(void *self, int flags) {
    *(void **)self = D_002F68F8;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AC208(int *p) {
    p[2] = 0;
}

int func_001AC210(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_001AC240(int *ptr) {
    ptr[2]++;
}

void *func_001AC250(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC268);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC360);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC368);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC3D0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC418);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC420);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC468);

extern char D_002F6868[];

void func_001AC4C0(void *self, int flags) {
    *(void **)self = D_002F6868;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AC4F0(void *self, int flags) {
    *(void **)self = D_002F6868;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001AC520(int *p) {
    p[2] = 0;
}

int func_001AC528(int **self) {
    int res = 0;
    int idx = ((int *)self)[2];
    if (idx < 0 || (unsigned int)idx >= (unsigned int)self[1][1]) {
        res = 1;
    }
    return res;
}

void func_001AC558(int *ptr) {
    ptr[2]++;
}

void *func_001AC568(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC580);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC658);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC6C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC730);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC7A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC7C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC868);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC878);

void func_001AC8F0(char *a, int i) { *(unsigned short *)(*(char **)(a+8) + i*2) = *(unsigned short *)(a+6); *(short *)(a+6) = i; *(short *)(a+4) = *(unsigned short *)(a+4) - 1; }

void func_001AC918(int *ptr) {
    ptr[2]--;
}

void func_001AC928(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_001AC940(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_001AC958(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

void func_001AC970(int *ptr) {
    ptr[2]--;
}

void func_001AC980(int **self) {
    ((int *)self)[2] = self[1][1] - 1;
}

void *func_001AC998(int **self) {
    return (char *)self[1][0] + ((int *)self)[2] * 4;
}

int *func_001AC9B0(int *dst, int *src) {
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}

int func_001AC9C8(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct S_func_001AC9E0 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001AC9E0 *func_001AC9E0(struct S_func_001AC9E0 *dst, struct S_func_001AC9E0 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001ACA00(short *p) {
    return p[2];
}

short func_001ACA08(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}

int func_001ACA18(short *a) { return a[3] == *(short *)(*(char **)(a+4) + 4); }

struct S_func_001ACA30 {
    int pad;
    unsigned short a;
    unsigned short b;
    int c;
};
struct S_func_001ACA30 *func_001ACA30(struct S_func_001ACA30 *dst, struct S_func_001ACA30 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    return dst;
}

short func_001ACA50(short *p) {
    return p[2];
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACA58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACA70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACAC8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACAE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACB18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACB88);

void func_001AAC90();

void func_001ACBD8(void) {
    func_001AAC90(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACBF8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACD28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACFD0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AD158);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AD718);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AD968);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ADB38);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ADC18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ADD98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ADF68);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE080);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE158);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE1D0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE328);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE530);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE698);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AE9C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AEF48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AF5F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AF780);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AF788);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AFCA0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AFCA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B0288);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B0290);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B03F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B0598);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B0EA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B1260);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B1620);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B1A08);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B1E38);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B2280);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B2700);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B2BA0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B2FD8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3190);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3370);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3560);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B36B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3A70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3EC8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B3F70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B47E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B4C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B4FA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B5118);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B53D0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B54C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B5990);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B5CD8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B6B40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B6D48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B6F10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7088);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B74A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7620);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7738);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7A28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7AE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7CA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B7EE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B8648);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B8910);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B8E28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9090);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B90A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B90E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9110);

struct T9118 {
    char pad[0x62C0];
    unsigned short v0;
    unsigned short v1[1];
};
void func_001B9118(char *base, short *x) {
    struct T9118 *t = (struct T9118 *)(base + 0x8000);
    t->v1[x[2]] = t->v0;
    t->v0 = ((unsigned short *)x)[2];
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9140);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B91C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9278);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B92A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B92D8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9398);

void func_001B93D8(int a, int b, float *c) { c[4] = c[0] + c[0]; c[6] = c[2] + c[2]; }

void func_001B93F8(int a, int b, float *p) {
    float k = 5.4f;
    p[4] = p[0] * k;
    p[5] = p[1] * k;
    p[6] = p[2] * k;
}

void func_001B9430(int a, int b, float *c) { c[4] = -c[0]; c[6] = -c[2]; }

void func_001B9450(int a, int b, float *c) { c[4] = c[0] * 4.0f; c[6] = c[2] * 4.0f; }

void func_001B9478(int a, int b, float *c) { c[4] = c[0] * 16.0f; c[6] = c[2] * 16.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B94A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9570);

extern char D_00370380[]; int func_001B95A8(int i) { char *p = D_00370380 + i * 28; return *(int *)(p + 12); }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B95C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9660);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9668);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B96B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9728);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B97B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B97E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9840);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9848);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9888);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9920);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9970);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B99B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B99E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9A40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9AA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9AB0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9B58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9B60);

void func_001B8E28();

void func_001B9BA0(void) {
    func_001B8E28(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9BC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9CF8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9F30);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BA2C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BA3A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BAB50);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BAE58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BB150);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BB478);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BB710);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BBEC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC080);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC160);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC248);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC250);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC460);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC468);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC6A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BC920);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BCA20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BCB58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BCD78);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BD000);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BD208);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BD370);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BD800);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BD9B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BDC58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BDD88);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BDF90);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BE098);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BE570);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BE7F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BE9F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BEC10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BEE58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BF120);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BF290);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BF448);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BF700);

extern char D_002F8D78[];
extern char D_002F9318[];
void func_00203BA8();
void func_001A4E88();
void func_001815F0();
void func_00181590();
void func_001BFB58(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F8D78;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9318;
    func_001A4E88(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BFC10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BFC18);

struct H_001BFCB0 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    int wC;
};
struct H_001BFCB0 *func_001BFCB0(struct H_001BFCB0 *s, int *src) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = *src;
    s->w8 = 0;
    s->wC = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BFCF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BFEF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BFFA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C00A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C00A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C00F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0188);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0190);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C01F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0250);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0278);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0328);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0370);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C03A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C03C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0400);

extern int D_0030A810;
void func_001C0408(void) {
    D_0030A810 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0410);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0490);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0500);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0508);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0588);

struct H_001C0638 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    char bC;
};
struct H_001C0638 *func_001C0638(struct H_001C0638 *s, int a) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = a;
    s->w8 = 0;
    s->bC = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0670);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C06E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0768);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0778);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C07F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0828);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0850);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0880);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0960);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0988);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C09F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0A40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0AD0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0B08);

struct H_001C0C10 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    char pad18[12];
    int w18;
};
struct H_001C0C10 *func_001C0C10(struct H_001C0C10 *s, int a) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = a;
    s->w8 = 0;
    s->w18 = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0C48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0CE8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0D48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0E08);

struct H_001C0ED8 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    int wC;
    int w10;
};
struct H_001C0ED8 *func_001C0ED8(struct H_001C0ED8 *s, int a) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = a;
    s->w8 = 0;
    s->wC = 0;
    s->w10 = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0F18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0FE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C10D8);

int *func_001C1198(int *a) {
    a[0] = 0;
    a[1] = 0;
    return a;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C11A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1250);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1280);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1330);

int *func_001C13F0(int *a) { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; *(char *)(a + 4) = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1410);

struct H_001C14D8 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    int wC;
    int w10;
    int w14;
    int w18;
};
struct H_001C14D8 *func_001C14D8(struct H_001C14D8 *s, int a) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = a;
    s->w8 = 0;
    s->wC = 0;
    s->w10 = 0;
    s->w14 = 0;
    s->w18 = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1520);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1580);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1640);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C16E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1740);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1800);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1888);

struct H_001C19D8 {
    unsigned short a;
    unsigned short f0:1;
    unsigned short f1:1;
    int w4;
    int w8;
    char bC;
};
struct H_001C19D8 *func_001C19D8(struct H_001C19D8 *s, int a) {
    s->a = 0;
    s->f0 = 0;
    s->f1 = 0;
    s->w4 = a;
    s->w8 = 0;
    s->bC = 0;
    return s;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1A10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1A90);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1AE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1BA0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1E18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2218);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2470);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2618);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2870);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2A18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2E18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C32C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3520);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3778);

extern char D_002F9318[];
void func_001A4E88();
void func_001815F0();
void func_00181590();
void func_001C3820(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9318;
    func_001A4E88(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C38C0);

extern char D_002F9228[];
extern char D_002F95C0[];
void func_00203BA8();
void func_001A4FF0();
void func_001815F0();
void func_00181590();
void func_001C3968(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9228;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F95C0;
    func_001A4FF0(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3A20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3B20);

extern char D_002F9188[];
extern char D_002F9570[];
void func_00203BA8();
void func_001A4780();
void func_001815F0();
void func_00181590();
void func_001C3BC8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9188;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9570;
    func_001A4780(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3C80);

extern char D_002F90E8[];
extern char D_002F9520[];
void func_00203BA8();
void func_001A48E8();
void func_001815F0();
void func_00181590();
void func_001C3D28(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F90E8;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9520;
    func_001A48E8(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3DE0);

extern char D_002F9048[];
extern char D_002F94D0[];
void func_00203BA8();
void func_001A4A50();
void func_001815F0();
void func_00181590();
void func_001C3E88(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9048;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F94D0;
    func_001A4A50(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3F40);

extern char D_002F8FA8[];
extern char D_002F9480[];
void func_00203BA8();
void func_001A4BB8();
void func_001815F0();
void func_00181590();
void func_001C3FE8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F8FA8;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9480;
    func_001A4BB8(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C40A0);

extern char D_002F8F08[];
extern char D_002F9430[];
void func_00203BA8();
void func_001A4D20();
void func_001815F0();
void func_00181590();
void func_001C4148(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F8F08;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9430;
    func_001A4D20(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4200);

extern char D_002F8E68[];
extern char D_002F93E0[];
void func_00203BA8();
void func_001A5158();
void func_001815F0();
void func_00181590();
void func_001C42A8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F8E68;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F93E0;
    func_001A5158(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4360);

extern char D_002F8DC8[];
extern char D_002F9390[];
void func_00203BA8();
void func_001A52C0();
void func_001815F0();
void func_00181590();
void func_001C4408(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F8DC8;
    func_00203BA8(self + 0x18);
    *(void **)(self + 0x14) = D_002F9390;
    func_001A52C0(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C44C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C46E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C48B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4B28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4C38);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4D48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C4F50);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5188);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5320);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5528);

void func_001C57E0(void) {
}

void func_001C57E8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C57F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5840);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5900);

void func_001C59D0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C59D8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5A28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5AE8);

void func_001C5BB8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5BC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5C10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5CD0);

void func_001C5DA0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5DA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5DF8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5EB8);

void func_001C5F88(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5F90);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5FE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C60A0);

void func_001C6170(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6178);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C61C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6288);

void func_001C6358(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6360);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C63B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6470);

void func_001C6540(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6548);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6598);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6658);

void func_001C6728(void) {
}

extern char D_002F95C0[];
void func_001A4FF0();
void func_001815F0();
void func_00181590();
void func_001C6730(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F95C0;
    func_001A4FF0(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

void func_001C67D0(void) {
}

extern char D_002F9570[];
void func_001A4780();
void func_001815F0();
void func_00181590();
void func_001C67D8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9570;
    func_001A4780(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F9520[];
void func_001A48E8();
void func_001815F0();
void func_00181590();
void func_001C6878(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9520;
    func_001A48E8(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F94D0[];
void func_001A4A50();
void func_001815F0();
void func_00181590();
void func_001C6918(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F94D0;
    func_001A4A50(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F9480[];
void func_001A4BB8();
void func_001815F0();
void func_00181590();
void func_001C69B8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9480;
    func_001A4BB8(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F9430[];
void func_001A4D20();
void func_001815F0();
void func_00181590();
void func_001C6A58(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9430;
    func_001A4D20(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F93E0[];
void func_001A5158();
void func_001815F0();
void func_00181590();
void func_001C6AF8(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F93E0;
    func_001A5158(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

extern char D_002F9390[];
void func_001A52C0();
void func_001815F0();
void func_00181590();
void func_001C6B98(char *self, int flags) {
    char *p;
    *(void **)(self + 0x14) = D_002F9390;
    func_001A52C0(self);
    p = *(char **)self;
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 8;
        if (s != e) {
            do {
                e -= 8;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    *(int *)self = 0;
    *(short *)(self + 4) = 0;
    *(short *)(self + 6) = 0;
    if (flags & 1) {
        func_00181590(self);
    }
}

void func_001C6C38(void) {
}

void func_001C6C40(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6C48);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6D08);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6D10);

void func_001C6DD0(void) {
}

void func_001C6DD8(void) {
}

void func_001C6DE0(void) {
}

void func_001C6DE8(void) {
}

void func_001C6DF0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6DF8);

void func_001C6E30(float *p) {
    float r = p[1] * 100000.0f;
    p[12] = p[8] - r;
    p[13] = p[9] - r;
    p[14] = p[10] - r;
    p[15] = 1.0f;
    p[16] = p[8] + r;
    p[17] = p[9] + r;
    p[18] = p[10] + r;
    p[19] = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6E98);

void func_001C6F80(float *p) {
    float r = p[1] * 99999.992f;
    p[12] = p[8] - r;
    p[13] = p[9] - r;
    p[14] = p[10] - r;
    p[15] = 1.0f;
    p[16] = p[8] + r;
    p[17] = p[9] + r;
    p[18] = p[10] + r;
    p[19] = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6FE8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C7120);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C7370);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C75C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C77C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C7DC0);

void func_001C7FC0(float *p) {
    float r = p[1] * 100.0f;
    p[12] = p[8] - r;
    p[13] = p[9] - r;
    p[14] = p[10] - r;
    p[15] = 1.0f;
    p[16] = p[8] + r;
    p[17] = p[9] + r;
    p[18] = p[10] + r;
    p[19] = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8020);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8140);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8218);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C83E8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8788);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C89A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8B98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C8ED8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C9048);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C9AC0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C9FF8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001CA410);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001CA580);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001CA8B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001CA9C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001CAB48);
