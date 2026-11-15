#include "common.h"

struct VtblEntry_00CB68 {
    short delta;
    short index;
    void *(*pfn)(void *);
};
struct Iter_00CB68 {
    struct VtblEntry_00CB68 *vtbl;
    int a;
    int b;
    int c;
};
struct Item_00CB68 {
    unsigned short type;
    unsigned char sub;
    unsigned char pad;
    union {
        int id;
        float f;
    } v;
};
struct Self_00CB68 {
    int a, b, c;
    union {
        struct {
            unsigned short c;
            unsigned short e;
        } s;
        struct {
            unsigned int c : 16;
            unsigned int b16 : 1;
            unsigned int b17 : 1;
        } bf;
        int flags;
        unsigned char byte_c;
        float f0c;
    } u;
    float f10;
    float f14;
    float f18;
    float f1c;
};
extern struct VtblEntry_00CB68 D_002EFF00[];
void func_00208008(struct Iter_00CB68 *);
void func_00208068(struct Iter_00CB68 *);
int func_00208088(struct Iter_00CB68 *);
void func_002080A0(struct Iter_00CB68 *);
unsigned char func_0013FEF0(int);

void func_0010CB68(struct Self_00CB68 *self) {
    struct Iter_00CB68 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        struct Item_00CB68 *item = (struct Item_00CB68 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        if (item->type == 0x210) {
            register int id __asm__("$2") = item->v.id;
            int one = 1;
            if (id == 0) {
                self->u.s.c |= 1;
                self->u.s.e |= 1;
            } else if (id == one) {
                self->u.s.c |= 1;
                self->u.s.e &= ~1;
            }
        }
        func_002080A0(&iter);
    }
    *(struct VtblEntry_00CB68 * volatile *)&iter.vtbl = D_002EFF00;
}

void func_0010CC30(struct Self_00CB68 *self) {
    struct Iter_00CB68 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        struct Item_00CB68 *item = (struct Item_00CB68 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        float val = item->v.f;
        switch (item->type) {
        case 0x211:
            self->u.f0c = val;
            break;
        case 0x212:
            self->f10 = val;
            break;
        case 0x213:
            self->f14 = val;
            break;
        case 0x214:
            self->f18 = val;
            break;
        case 0x57:
            self->f1c = val;
            break;
        }
        func_002080A0(&iter);
    }
    *(struct VtblEntry_00CB68 * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010CD08);

void func_0010CE60(struct Self_00CB68 *self) {
    struct Iter_00CB68 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        struct Item_00CB68 *item = (struct Item_00CB68 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        if (item->type == 0xFFFF) {
            if (item->sub == 4) {
                switch (item->v.id) {
                case 0:
                    self->u.flags |= 1;
                    break;
                case 1:
                    self->u.flags &= ~1;
                    break;
                }
            }
        }
        func_002080A0(&iter);
    }
    *(struct VtblEntry_00CB68 * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010CF28);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010D060);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010D160);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010D2C8);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010D3E8);

struct Obj_10D6D8 {
    u8 pad[0xC];
    s16 unkC;
    s16 unkE;
    u32 bf0 : 4;
    u32 bf1 : 4;
};

void func_0010D6D8(struct Obj_10D6D8 *arg0) {
    struct Iter_func_0010D6D8 { void *vt; char pad[0xC]; } sp;
    char *temp_2;
    u16 temp_5;
    s32 temp_4;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(char *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_5 = *(u16 *)temp_2;
        temp_4 = *(s32 *)(temp_2 + 4);
        switch (temp_5) {
        case 0x201:
            arg0->unkC = temp_4;
            break;
        case 0x202:
            arg0->unkE = temp_4;
            break;
        case 0x218:
            arg0->bf0 = temp_4;
            break;
        case 0x219:
            arg0->bf1 = temp_4;
            break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010D7D0);

void func_0010DA70(struct Self_00CB68 *self) {
    struct Iter_00CB68 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        int v;
        struct Item_00CB68 *item = (struct Item_00CB68 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        switch (item->type) {
        case 0x1C:
            self->u.flags &= ~0x20000;
            break;
        case 0x6E:
            v = item->v.id;
            self->u.s.c = v;
            break;
        case 0xB2:
            v = item->v.id;
            self->u.s.c = v;
            self->u.flags |= 0x10000;
            break;
        }
        func_002080A0(&iter);
    }
    *(struct VtblEntry_00CB68 * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010DB58);

void func_0010DF88(struct Self_00CB68 *self) {
    struct Iter_00CB68 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        struct Item_00CB68 *item = (struct Item_00CB68 *)iter.vtbl[4].pfn(
            (char *)&iter + iter.vtbl[4].delta
        );
        if (item->type == 0xFFFF) {
            if (item->sub == 4) {
                if (item->v.id == 0x88) {
                    self->u.flags |= 0x100;
                } else {
                    self->u.byte_c = func_0013FEF0(item->v.id);
                }
            }
        }
        func_002080A0(&iter);
    }
    *(struct VtblEntry_00CB68 * volatile *)&iter.vtbl = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010E048);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010E118);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010E538);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010E738);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010EC68);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010EE60);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010F1D0);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010F2D8);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010F3F8);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010F510);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010F778);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010FC18);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_0010FE50);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_00110360);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_00110908);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_00110AF0);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_00110D20);

INCLUDE_ASM("asm/nonmatchings/cod/00CB68", func_00110E90);
