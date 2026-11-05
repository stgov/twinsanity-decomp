#include "common.h"

extern char D_002F9C10[];
void func_00181590();

void func_001CAC90(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CACC0);

void func_001CACF8(long *a) { *a &= -257; }

void func_001CAD10(char *p) {
    p[0] = 4;
}

void func_001CAD20(char *ptr, char val) {
    ptr[0] = val;
}

unsigned char func_001CAD28(unsigned char *p) {
    return p[0];
}

void func_001CAD30(void) {
}

void func_001CAD38(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CAD68(char *p) {
    p[0] = 0;
}

void func_001CAD70(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAD78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CADB0);

void func_001CADE8(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE18);

void func_001CAE20(char *p) {
    p[0] = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAE80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAEA0);

void func_001CAF08(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAF38);

void func_001CAF40(char *p) {
    p[0] = 2;
}

void func_001CAF50(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CAF80);

void func_001CAFA8(char *p) {
    p[0] = 3;
}

void func_001CAFB8(void *self, int flags) {
    *(void **)((char *)self + 0x50) = D_002F9C10;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001CAFE8(char *p) {
    p[0] = 7;
}

void func_001CAFF8(void) {
}

int func_001CB000(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB008);

void func_001CB040(char *p) {
    p[0] = 5;
}

void func_001CB050(void) {
}

int func_001CB058(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB060);

void func_001CB098(char *p) {
    p[0] = 6;
}

void func_001CB0A8(void) {
}

int func_001CB0B0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB0B8);

void func_001CB0F0(char *p) {
    p[0] = 8;
}

void func_001CB100(void) {
}

int func_001CB108(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB110);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB120);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB128);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB1C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB218);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB260);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB2B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB360);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB3C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB460);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB4B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB510);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB588);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB650);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB6F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB790);

void func_001CB7A0(char *self, char *n) {
    *(int *)(n + 0x1C) = *(int *)(self + 0x14);
    *(long *)self |= 1 << (unsigned char)n[0x11];
    *(char **)(self + 0x14) = n;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB7C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB800);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB888);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB910);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB960);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CB9C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBA30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBB38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBB78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBC68);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBCD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBD50);

int func_001CBD88(void) {
    return 10;
}

int func_001CBD90(void) {
    return 5160;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBD98);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBE00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBEB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBF30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBFB8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CBFF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC000);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC1B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC360);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC420);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC4A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC778);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CC8E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCA78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CCF80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CD920);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CDD10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CE0D0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CE490);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CE778);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CEB10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CECC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CEE58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF110);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CF7F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CFBD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001CFEC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D02A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0590);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0960);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D0D20);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D11B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D1560);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D18C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D1D48);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D20B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D23F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D27E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D2AC8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D2EB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3198);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3868);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3C50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D3F38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D42F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D45E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D49C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D4CB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D50A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D5628);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D59A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D5F90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6318);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6828);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6BE8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D6E00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D71E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7400);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7788);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7BE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D7FC8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D81E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D85A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8888);

int func_001D88D8(int *p) {
    return p[22];
}

int func_001D88E0(void) {
    return 0;
}

int func_001D88E8(void) {
    return 0;
}

int func_001D88F0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D88F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8AD8);

void func_001D8AE8(int *p) {
    p[25] = 1;
}

int func_001D8AF8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8B10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8B98);

void func_001D8BA8(int *p) {
    p[25] = 2;
}

int func_001D8BB8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8BD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8C58);

int func_001D8C68(void) {
    return 0;
}

void func_001D8C70(int *p) {
    p[25] = 0;
}

int func_001D8C78(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8C90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8D18);

int func_001D8D28(void) {
    return 0;
}

void func_001D8D30(int *p) {
    p[25] = 3;
}

int func_001D8D40(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8D58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8DE0);

void func_001D8DF0(int *p) {
    p[25] = 5;
}

int func_001D8E00(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8E18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8EA0);

void func_001D8EB0(int *p) {
    p[25] = 4;
}

int func_001D8EC0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8ED8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8F60);

void func_001D8F70(int *p) {
    p[25] = 6;
}

int func_001D8F80(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D8F98);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9020);

void func_001D9030(int *p) {
    p[25] = 7;
}

int func_001D9040(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9058);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D90E0);

void func_001D90F0(int *p) {
    p[25] = 8;
}

int func_001D9100(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9118);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D91A0);

void func_001D91B0(int *p) {
    p[25] = 9;
}

int func_001D91C0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D91D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9260);

void func_001D9270(int *p) {
    p[25] = 10;
}

int func_001D9280(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9298);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9320);

int func_001D9330(void) {
    return 1;
}

void func_001D9338(int *p) {
    p[25] = 11;
}

int func_001D9348(int *p) {
    return p[23];
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9350);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D93D8);

int func_001D93E8(void) {
    return 1;
}

int func_001D93F0(void) {
    return 1;
}

void func_001D93F8(int *p) {
    p[25] = 12;
}

int func_001D9408(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9420);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D94A8);

int func_001D94B8(void) {
    return 1;
}

int func_001D94C0(void) {
    return 1;
}

void func_001D94C8(int *p) {
    p[25] = 15;
}

int func_001D94D8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D94F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9578);

int func_001D9588(void) {
    return 1;
}

int func_001D9590(void) {
    return 1;
}

void func_001D9598(int *p) {
    p[25] = 16;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D95A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D95C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9650);

int func_001D9660(void) {
    return 1;
}

int func_001D9668(void) {
    return 1;
}

void func_001D9670(int *p) {
    p[25] = 17;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9680);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9690);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9718);

void func_001D9728(int *p) {
    p[25] = 18;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9738);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9748);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D97D0);

void func_001D97E0(int *p) {
    p[25] = 19;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D97F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9800);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9888);

void func_001D9898(int *p) {
    p[25] = 21;
}

int func_001D98A8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D98C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9948);

int func_001D9958(void) {
    return 1;
}

int func_001D9960(void) {
    return 1;
}

void func_001D9968(int *p) {
    p[25] = 22;
}

int func_001D9978(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9990);

void func_001D99A0(int *p) {
    p[25] = 23;
}

int func_001D99B0(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D99C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A50);

int func_001D9A60(void) {
    return 1;
}

void func_001D9A68(int *p) {
    p[25] = 24;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9A90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B18);

void func_001D9B28(int *p) {
    p[25] = 25;
}

int func_001D9B38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B50);

void func_001D9B60(int *p) {
    p[25] = 26;
}

int func_001D9B70(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9B88);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C10);

int func_001D9C20(void) {
    return 1;
}

int func_001D9C28(void) {
    return 1;
}

void func_001D9C30(int *p) {
    p[25] = 27;
}

int func_001D9C40(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C58);

void func_001D9C68(int *p) {
    p[25] = 28;
}

int func_001D9C78(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9C90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9D18);

void func_001D9D28(int *p) {
    p[25] = 30;
}

int func_001D9D38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9D50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9DD8);

void func_001D9DE8(int *p) {
    p[25] = 31;
}

int func_001D9DF8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9E10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9E98);

void func_001D9EA8(int *p) {
    p[25] = 32;
}

int func_001D9EB8(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9ED0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F68);

void func_001D9F78(int *p) {
    p[25] = 13;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9F88);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9FC8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001D9FF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA060);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA0F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA188);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA250);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA2D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA318);

struct Vtbl_func_001DA370 {
    char pad[0x58];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA370(char *self, int a1) {
    struct Vtbl_func_001DA370 *vt = *(struct Vtbl_func_001DA370 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA3A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA3C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA448);

void func_001DA458(int *p) {
    p[25] = 20;
}

int func_001DA468(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DA480(int a, int b) {
    return b;
}

int func_001CCDC0();

int func_001DA488(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DA4A8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA4A8(char *self, int a1) {
    struct Vtbl_func_001DA4A8 *vt = *(struct Vtbl_func_001DA4A8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DA4D8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA4F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA570);

int func_001DA650(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DA670 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DA670(char *self, int a1) {
    struct Vtbl_func_001DA670 *vt = *(struct Vtbl_func_001DA670 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA6A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA6D8);

void func_001CCF80();
void func_001DA750(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA770);

void func_001CCF80();
void func_001DA7E8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA808);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA880);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA908);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DA980);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAAA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAAD8);

struct Vtbl_func_001DAB28 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAB28(char *self, int a1) {
    struct Vtbl_func_001DAB28 *vt = *(struct Vtbl_func_001DAB28 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAB58);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DABC0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAC38);

void func_001CCF80();
void func_001DACD0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DACF0);

int func_001DAD68(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAD88 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAD88(char *self, int a1) {
    struct Vtbl_func_001DAD88 *vt = *(struct Vtbl_func_001DAD88 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DADB8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DADD8);

int func_001DAE50(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAE70 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAE70(char *self, int a1) {
    struct Vtbl_func_001DAE70 *vt = *(struct Vtbl_func_001DAE70 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DAEA0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DAEC0);

int func_001DAF38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAF58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAF58(char *self, int a1) {
    struct Vtbl_func_001DAF58 *vt = *(struct Vtbl_func_001DAF58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DAF88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001DAFA8(void) {
}

int func_001DAFB0(int a, int b) {
    return b;
}

int func_001DAFB8(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DAFD8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DAFD8(char *self, int a1) {
    struct Vtbl_func_001DAFD8 *vt = *(struct Vtbl_func_001DAFD8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB008(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB028);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB0A0);

int func_001DB180(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB1A0 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB1A0(char *self, int a1) {
    struct Vtbl_func_001DB1A0 *vt = *(struct Vtbl_func_001DB1A0 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB1D0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB1F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB268);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB2F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB320);

struct Vtbl_func_001DB3B8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB3B8(char *self, int a1) {
    struct Vtbl_func_001DB3B8 *vt = *(struct Vtbl_func_001DB3B8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB3E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB4A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB518);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB5D0);

struct Vtbl_func_001DB638 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB638(char *self, int a1) {
    struct Vtbl_func_001DB638 *vt = *(struct Vtbl_func_001DB638 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB668);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB6F0);

int func_001DB768(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB788 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB788(char *self, int a1) {
    struct Vtbl_func_001DB788 *vt = *(struct Vtbl_func_001DB788 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB7B8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB7D8);

int func_001DB850(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB870 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB870(char *self, int a1) {
    struct Vtbl_func_001DB870 *vt = *(struct Vtbl_func_001DB870 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB8A0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB8C0);

int func_001DB938(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DB958 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DB958(char *self, int a1) {
    struct Vtbl_func_001DB958 *vt = *(struct Vtbl_func_001DB958 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DB988(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DB9A8);

int func_001DBA20(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBA40 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBA40(char *self, int a1) {
    struct Vtbl_func_001DBA40 *vt = *(struct Vtbl_func_001DBA40 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBA70(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBA90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBB18);

void func_001DBB28(int *p) {
    p[25] = 14;
}

int func_001DBB38(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DBB50(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBB70 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBB70(char *self, int a1) {
    struct Vtbl_func_001DBB70 *vt = *(struct Vtbl_func_001DBB70 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBBA0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBBC0);

int func_001DBC38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBC58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBC58(char *self, int a1) {
    struct Vtbl_func_001DBC58 *vt = *(struct Vtbl_func_001DBC58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBC88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBCA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBD30);

void func_001DBD40(int *p) {
    p[25] = 29;
}

int func_001DBD50(char *self, int flag) {
    int res = *(int *)(self + 0x5C);
    if (flag == 0) {
        return res;
    }
    __asm__ volatile ("");
    return res + 2;
}

int func_001DBD68(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DBD88 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBD88(char *self, int a1) {
    struct Vtbl_func_001DBD88 *vt = *(struct Vtbl_func_001DBD88 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DBDB8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBDD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBE50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBEA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBED0);

struct Vtbl_func_001DBF08 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DBF08(char *self, int a1) {
    struct Vtbl_func_001DBF08 *vt = *(struct Vtbl_func_001DBF08 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBF38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DBFB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC000);

struct Vtbl_func_001DC038 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC038(char *self, int a1) {
    struct Vtbl_func_001DC038 *vt = *(struct Vtbl_func_001DC038 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC068);

void func_001DC0E0(int *p) {
    p[23] = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC0E8);

void func_001CCF80();
void func_001DC1F8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC218);

void func_001DC2A8(void) {
}

int func_001DC2B0(int a, int b) {
    return b;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC2B8);

int func_001DC370(void) {
    return 0;
}

struct Vtbl_func_001DC378 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC378(char *self, int a1) {
    struct Vtbl_func_001DC378 *vt = *(struct Vtbl_func_001DC378 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC3A8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC3C8(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC3E8);

void func_001DC478(void) {
}

int func_001DC480(int a, int b) {
    return b;
}

int func_001DC488(void) {
    return 0;
}

struct Vtbl_func_001DC490 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC490(char *self, int a1) {
    struct Vtbl_func_001DC490 *vt = *(struct Vtbl_func_001DC490 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC4C0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC4E0(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC500);

void func_001DC590(void) {
}

int func_001DC598(int a, int b) {
    return b;
}

int func_001DC5A0(void) {
    return 0;
}

struct Vtbl_func_001DC5A8 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC5A8(char *self, int a1) {
    struct Vtbl_func_001DC5A8 *vt = *(struct Vtbl_func_001DC5A8 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC5D8(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC5F8(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC618);

void func_001DC6A8(void) {
}

int func_001DC6B0(int a, int b) {
    return b;
}

int func_001DC6B8(void) {
    return 0;
}

struct Vtbl_func_001DC6C0 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC6C0(char *self, int a1) {
    struct Vtbl_func_001DC6C0 *vt = *(struct Vtbl_func_001DC6C0 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC6F0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC710);

void func_001DC7A0(void) {
}

int func_001DC7A8(int a, int b) {
    return b;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC7B0);

int func_001DC868(void) {
    return 0;
}

struct Vtbl_func_001DC870 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DC870(char *self, int a1) {
    struct Vtbl_func_001DC870 *vt = *(struct Vtbl_func_001DC870 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DC8A0(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001CCA78();
void func_001DC8C0(void) {
    func_001CCA78();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC8E0);

void func_001CCF80();
void func_001DC958(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DC978);

int func_001DC9F0(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DCA10 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCA10(char *self, int a1) {
    struct Vtbl_func_001DCA10 *vt = *(struct Vtbl_func_001DCA10 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DCA40(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCA60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCB28);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCB58);

struct Vtbl_func_001DCB90 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCB90(char *self, int a1) {
    struct Vtbl_func_001DCB90 *vt = *(struct Vtbl_func_001DCB90 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCBC0);

int func_001DCC38(void *self) {
    return func_001CCDC0(self) != 0;
}

struct Vtbl_func_001DCC58 {
    char pad[0x78];
    short delta;
    short idx;
    int (*fn)(char *, int);
};
unsigned char func_001DCC58(char *self, int a1) {
    struct Vtbl_func_001DCC58 *vt = *(struct Vtbl_func_001DCC58 **)(self + 0x6C);
    return vt->fn(self + vt->delta, a1) ^ 1;
}

void func_001CCF80();
void func_001DCC88(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCCA8);

void func_001CCF80();
void func_001DCD20(void) {
    func_001CCF80();
    __asm__ volatile ("");
}

void func_001D8888();

void func_001DCD40(void) {
    func_001D8888(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCD60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCEB0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DCFA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DD640);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DD860);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DDB10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DDCF8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE280);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE430);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE708);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DE9E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEC38);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEE10);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DEEE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF020);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF160);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF2A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF430);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF658);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DF7A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFBD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFDD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001DFFD8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E01B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0290);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0840);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0968);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0D28);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E0FA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E11E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E13B0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1500);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E18E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E18E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1B78);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1CA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1E08);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E1F48);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2958);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2B40);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2DA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2EE0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E2FD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E30D0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3308);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3570);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3680);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E37C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3BF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3D60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E3E80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4030);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4038);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4140);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4160);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E42E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E44A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E45C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E47E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4910);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4A40);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4BD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4C80);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4D00);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4D08);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4D98);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4DF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4E70);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4EA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4F40);

extern char D_002FB1A0[];

void func_001E4F80(void *self, int flags) {
    *(void **)self = D_002FB1A0;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E4FB0);

char *func_001E5028(short *a) { return *(char **)(*(char **)(a+4) + 0xC) + a[2] * 28; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5048);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E50C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5168);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E51C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5218);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5290);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E52D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5310);

extern char D_002FB118[];

void func_001E5348(void *self, int flags) {
    *(void **)self = D_002FB118;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_001E5378(void *self, int flags) {
    *(void **)self = D_002FB118;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E53A8);

char *func_001E5420(short *a) { return *(char **)(*(char **)(a+4) + 0xC) + a[2] * 28; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5440);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E54C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E54D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5580);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5608);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E56E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5770);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5818);

extern int D_00309ACC; extern float D_00309AD0; void func_001E58D8() { D_00309ACC = 1; D_00309AD0 = 1.0f; }

extern int D_00309ACC; extern float D_00309AD0; void func_001E58F0() { D_00309ACC = 3; D_00309AD0 = 1.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5908);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5920);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5978);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E59A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5A50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5AF8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5B08);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5C08);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5C50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5D08);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5D60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5DF0);

void func_001E6DD0();
void func_001E5E50(void) {
    func_001E6DD0();
    __asm__ volatile ("");
}

void func_001E6E18();
void func_001E5E70(void) {
    func_001E6E18();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5E90);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5F18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E5FE8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E60A8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E60F0);

extern float D_00309AC0, D_00309AC4; void func_001E6118(float f) { D_00309AC0 = f; D_00309AC4 = 1.0f; }

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6130);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6190);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E61F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6230);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6280);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E62E0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6308);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6330);

void func_001E75D8();

void func_001E63A8(void *a0, void *a1) {
    func_001E75D8(a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E63C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6470);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6490);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E64F8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6500);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6538);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6540);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E65B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6680);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E66A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E66E8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6830);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E68C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E68D0);

void func_001E1F48();
void func_001E6968(void) {
    func_001E1F48();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6988);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6AA0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6AF0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6B50);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6C28);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6D30);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6DD0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6E18);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6E60);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6EA8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E6F88);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7028);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E70C0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E70F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7190);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7290);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7318);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E73A0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7480);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7498);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7538);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7540);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E75C8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E75D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7668);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E76F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7740);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7788);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E77B8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7800);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E78D8);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E78F0);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7990);

INCLUDE_ASM("asm/nonmatchings/cod/0CAC90", func_001E7A30);
