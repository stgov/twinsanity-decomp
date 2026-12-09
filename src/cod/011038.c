#include "common.h"

s32 func_00207EF0(u16 *, void *);                     /* extern */
void func_00208008(void *);                            /* extern */
void func_00208068(void *);                            /* extern */
s32 func_00208088(void *);                          /* extern */
void func_002080A0(void *);                            /* extern */
extern u8 D_002EFF00[];

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00111038);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001111D8);

struct Obj_111388 {
    char pad[0xC];
    u32 b0_2 : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5_7 : 3;
    u32 pad1 : 24;
    float f10;
};
void func_00111388(struct Obj_111388 *arg0) {
    struct Iter_111388 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x14:
                arg0->f10 = *(float *)(item + 2);
                break;
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(u32 *)(item + 2)) {
                        case 0x262: arg0->b0_2 = 0; break;
                        case 0x263: arg0->b0_2 = 1; break;
                        case 0xFA:  arg0->b0_2 = 2; break;
                        case 0xEB:  arg0->b4 = 1; break;
                        case 0xA8:  arg0->b5_7 = 0; break;
                        case 0xF6:  arg0->b5_7 = 2; break;
                        case 0xDB:  arg0->b3 = 1; break;
                    }
                }
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00111520);

s32 func_00207D98(u16 *, u8);
struct Obj_111738 {
    char pad[0xC];
    u8 f0c;
    u8 f0d;
    u8 f0e;
    u8 f0f;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 pad1 : 30;
    u8 f14;
    u8 f15;
};
void func_00111738(struct Obj_111738 *arg0) {
    struct Iter_111738 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x107: arg0->f0c = func_00207D98(item, arg0->f0c); break;
            case 0x108: arg0->f0d = func_00207D98(item, arg0->f0d); break;
            case 0x110: arg0->f0e = func_00207D98(item, arg0->f0e); break;
            case 0x111: arg0->f0f = func_00207D98(item, arg0->f0f); break;
            case 0x139: { s32 v = *(s32 *)(item + 2); arg0->f14 = v; } break;
            case 0x13A: { s32 v = *(s32 *)(item + 2); arg0->f15 = v; } break;
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(u32 *)(item + 2)) {
                        case 0xDC: arg0->b0 = 1; break;
                        case 0xDD: arg0->b1 = 0; break;
                    }
                }
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001118C8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00111A90);

struct Obj_111B80 {
    char pad[0xC];
    u32 b0_2 : 3;
    u32 pad1 : 29;
    float f10;
};
void func_00111B80(struct Obj_111B80 *arg0) {
    struct Iter_111B80 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(s32 *)(item + 2)) {
                        case 0x115: arg0->b0_2 = 0; break;
                        case 0x116: arg0->b0_2 = 1; break;
                    }
                }
                break;
            case 0xD6:
                arg0->f10 = *(float *)(item + 2);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00111C68);

struct Obj_111D50 {
    char pad[0xC];
    u32 b0_2 : 3;
    u32 pad1 : 29;
    float f10;
    float f14;
};
void func_00111D50(struct Obj_111D50 *arg0) {
    struct Iter_111D50 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(u32 *)(item + 2)) {
                        case 0x117: arg0->b0_2 = 0; break;
                        case 0x118: arg0->b0_2 = 1; break;
                        case 0x119: arg0->b0_2 = 2; break;
                        case 0x11A: arg0->b0_2 = 3; break;
                    }
                }
                break;
            case 0xD9: arg0->f10 = *(float *)(item + 2); break;
            case 0xDA: arg0->f14 = *(float *)(item + 2); break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00111EB0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112060);

s32 func_001797C0(s32);
s32 func_0013FEF0(s32);
struct Obj_112220 {
    char pad[0xC];
    s32 f0c;
    s32 f10;
    s32 f14;
};
void func_00112220(struct Obj_112220 *arg0) {
    struct Iter_112220 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        u16 tag = item[0];
        s32 val = *(s32 *)(item + 2);
        switch (tag) {
            case 0x203: arg0->f0c = func_001797C0(val); break;
            case 0x249: arg0->f10 = func_0013FEF0(val); break;
            case 0x248: arg0->f14 = func_0013FEF0(val); break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112300);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001124D0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001125D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112808);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112A20);

struct Obj_112B10 {
    char pad[0xC];
    u32 f0c;
    float f10;
};
void func_00112B10(struct Obj_112B10 *arg0) {
    struct Iter_112B10 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) != 1) {
                    break;
                }
            case 0xC3:
                arg0->f0c &= ~6U;
                func_00207EF0(item, &arg0->f0c);
                break;
            case 0xC:
                arg0->f10 = *(float *)(item + 2);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112BF0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00112DB0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00113088);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00113150);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00113338);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00113AA8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001140D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001141B0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001142E8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00114500);

struct Obj_1147A0 {
    char pad[0xC];
    float f0c;
    float f10;
    u8 f14;
    u8 f15;
    u8 f16;
};
void func_001147A0(struct Obj_1147A0 *arg0) {
    struct Iter_1147A0 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x3C: {
                float f = *(float *)(item + 2);
                if (f > 0.00001f) {
                    arg0->f0c = f * f;
                }
                break;
            }
            case 0x11B:
                arg0->f10 = *(float *)(item + 2);
                break;
            case 0x5A: {
                s32 v = *(s32 *)(item + 2);
                arg0->f15 = v - 1;
                break;
            }
            case 0x5B: {
                s32 v = *(s32 *)(item + 2);
                arg0->f16 = v - 1;
                break;
            }
            case 0xFFFF:
                if (*(s32 *)(item + 2) == 0x252) {
                    arg0->f14 = 1;
                }
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001148D0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00114D38);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00115318);

s32 func_00207D60(u16 *);
struct Obj_1159B0 {
    char pad[0xC];
    u32 b0_1 : 2;
    u32 b2_3 : 2;
    u32 b4_5 : 2;
    u32 b6 : 1;
    u32 pad1 : 25;
    float f10;
    float f14;
};
void func_001159B0(struct Obj_1159B0 *arg0) {
    struct Iter_1159B0 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xAF: arg0->b0_1 = func_00207D60(item) ? 1 : 2; break;
            case 0xB0: arg0->b2_3 = func_00207D60(item) ? 1 : 2; break;
            case 0xB1: arg0->b4_5 = func_00207D60(item) ? 1 : 2; break;
            case 0xB2: break;
            case 0x65:
                arg0->f10 = *(float *)(item + 2);
                arg0->b6 = 1;
                break;
            case 0xAE:
                arg0->f14 = *(float *)(item + 2);
                arg0->b6 = 1;
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00115B20);

struct Obj_115C88 {
    char pad[0xC];
    u8 f0c;
};
void func_00115C88(struct Obj_115C88 *arg0) {
    struct Iter_115C88 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (item[0] == 0xFFFF) {
            switch (*(u32 *)(item + 2)) {
                case 0x29A: arg0->f0c = 0; break;
                case 0x29B: arg0->f0c = 1; break;
                case 0x29C: arg0->f0c = 2; break;
                case 0x29D: arg0->f0c = 3; break;
                case 0xFD:  *(u32 *)&arg0->f0c |= 0x100; break;
            }
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00115D88);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00115F30);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116170);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116448);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001167F0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001167F8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116B08);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116D48);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116E70);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00116F38);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00117070);

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4_117268;

typedef struct {
    Vec4_117268 row[4];
    Vec4_117268 v40;
    char pad_50[0x10];
    unsigned long flags_60;
} Trans_117268;

typedef struct {
    int unk_0;
    unsigned int flags_4;
    Trans_117268 *trans_8;
} Node_117268;

typedef struct {
    Node_117268 *sub_0;
} Owner_117268;

typedef struct {
    int unk_0;
    Owner_117268 *unk4;
    char pad_8[4];
    unsigned char bC;
    char pad_D[0x663];
    Node_117268 *unk670;
    int w674;
    float f678;
    int pad_67C;
    Vec4_117268 v680;
} Self_117268;

void func_00197048(Node_117268 *);

static inline void set_vec4_117268(Vec4_117268 *dst, float x, float y, float z, float w) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

static inline Vec4_117268 *get_pos_117268(Node_117268 *n) {
    Trans_117268 *t = n->trans_8;
    if (t->flags_60 & 4) {
        set_vec4_117268(&t->v40, t->row[3].x, t->row[3].y, t->row[3].z, t->row[3].w);
        t->flags_60 &= ~1UL;
        t->flags_60 &= ~4UL;
    }
    return &t->v40;
}

static inline int vec_eq3_117268(Vec4_117268 *p, Vec4_117268 *q) {
    int r = 0;
    if (p->x == q->x && p->y == q->y && p->z == q->z) {
        r = 1;
    }
    return r;
}

static inline Vec4_117268 *trans_pos_117268(Trans_117268 *t) {
    if (t->flags_60 & 4) {
        set_vec4_117268(&t->v40, t->row[3].x, t->row[3].y, t->row[3].z, t->row[3].w);
        t->flags_60 &= ~1UL;
        t->flags_60 &= ~4UL;
    }
    return &t->v40;
}

static inline unsigned char trans_set_pos_117268(Trans_117268 *t, Vec4_117268 *v) {
    unsigned char same = vec_eq3_117268(v, trans_pos_117268(t));
    if (!same) {
        t->flags_60 |= 1UL;
        t->flags_60 &= ~4UL;
        t->v40 = *v;
        return 1;
    }
    return 0;
}

static inline unsigned char set_pos_117268(Node_117268 *n, Vec4_117268 *v) {
    return trans_set_pos_117268(n->trans_8, v);
}

void func_00117268(Self_117268 *self) {
    Vec4_117268 b;
    Vec4_117268 a;
    Node_117268 *other;
    float d;
    float res;

    set_vec4_117268(&self->v680, 0.7f, 2.0f, 0.0f, 1.0f);
    self->w674 = 0;
    a = *get_pos_117268(self->unk670);
    b = a;
    a.y += 20.0f;
    a.z += 3.0f;
    other = self->unk4->sub_0;
    if (set_pos_117268(other, &a)) {
        func_00197048(other);
    }
    d = (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    __asm__("nop\n\tnop\n\tsqrt.s %0, %1" : "=f"(res) : "f"(d));
    self->f678 = res;
    self->unk4->sub_0->flags_4 |= 0x400;
    self->bC = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00117488);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001178E8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00117AD8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001181D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00118310);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001183D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00118828);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00118958);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00118D78);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00118E48);


void func_001194B0(void *arg0) {
    struct Iter_func_001194B0 { void *vt; char pad[0xC]; } sp;
    u16 *temp_2;
    u16 temp_3;

    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        temp_2 = (*(void *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        temp_3 = *temp_2;
        switch (temp_3) {                           /* irregular */
        case 0x0:
            *(s32 *)((u8 *)(arg0) + 0xC) = (((*(s32 *)((u8 *)(arg0) + 0xC)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0xC);
            break;
        case 0x1:
            *(s32 *)((u8 *)(arg0) + 0x10) = (((*(s32 *)((u8 *)(arg0) + 0x10)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x10);
            break;
        case 0x2:
            *(s32 *)((u8 *)(arg0) + 0x14) = (((*(s32 *)((u8 *)(arg0) + 0x14)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x14);
            break;
        case 0x18:
            *(s32 *)((u8 *)(arg0) + 0x18) = (((*(s32 *)((u8 *)(arg0) + 0x18)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x18);
            break;
        case 0x78:
            *(s32 *)((u8 *)(arg0) + 0x1C) = (((*(s32 *)((u8 *)(arg0) + 0x1C)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x1C);
            break;
        case 0x13D:
            *(s32 *)((u8 *)(arg0) + 0x20) = (((*(s32 *)((u8 *)(arg0) + 0x20)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x20);
            break;        case 0x13E:
            *(s32 *)((u8 *)(arg0) + 0x24) = (((*(s32 *)((u8 *)(arg0) + 0x24)) & 0xFFFFFFF9) | 4);
            func_00207EF0(temp_2, arg0 + 0x24);
            break;

        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001196A8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001197D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_001199D8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00119C70);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00119E18);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_00119F50);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011A188);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011A270);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011A328);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011A6B8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011A928);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011AB68);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011AD48);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011AE48);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011AF50);

struct VtblEntry_11B298 {
    short delta;
    short index;
    void *(*pfn)(void *);
};
struct Iter_11B298 {
    struct VtblEntry_11B298 *vtbl;
    int a;
    int b;
    int c;
};
struct Item_11B298 {
    unsigned short type;
    unsigned char sub;
    unsigned char pad;
    union {
        int id;
        float f;
    } v;
};
struct Self_11B298 {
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
int func_00208088();
void func_0011B298(struct Self_11B298 *self) {
    struct Iter_11B298 iter;
    func_00208008(&iter);
    func_00208068(&iter);
    while (!func_00208088(&iter)) {
        struct Item_11B298 *item = (struct Item_11B298 *)iter.vtbl[4].pfn(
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
    *(struct VtblEntry_11B298 * volatile *)&iter.vtbl = (struct VtblEntry_11B298 *)D_002EFF00;
}

struct Obj_11B360 {
    char pad[0xC];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 pad1 : 28;
};
void func_0011B360(struct Obj_11B360 *arg0) {
    struct Iter_11B360 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        if (item[0] == 0xFFFF && *((u8 *)item + 2) == 4) {
            switch (*(u32 *)(item + 2)) {
                case 0x3E:  arg0->b0 = 1; break;
                case 0x232: arg0->b1 = 1; break;
                case 0x233: arg0->b2 = 1; break;
                case 0x29E: arg0->b3 = 1; break;
            }
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011B460);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011B5E8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011B700);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011B830);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011B910);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011BC10);

struct Vec4_11BE48 {
    float x, y, z, w;
};
struct Vec2_11BE48 {
    float x, y;
};
struct Sub_11BE48 {
    int a, b;
};
extern int D_0030A120;
extern struct Vec2_11BE48 D_0030A128;
extern struct Sub_11BE48 D_0030A130;
extern int D_0030A138;
extern struct Vec4_11BE48 D_0030AB10;
extern char D_0030B720[];

void func_00101218(void *, float, float, float, float);
void func_0011BFA0(int *, int, float);
void func_001FFDC0(void *);

static __inline__ void init_vec4_11BE48(
    struct Vec4_11BE48 *v, float x, float y, float z, float w
) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static __inline__ void init_vec2_11BE48(struct Vec2_11BE48 *v, float x, float y) {
    v->x = x;
    v->y = y;
}

void func_0011BE48(int arg0, int arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        int i;
        D_0030A120 = 0;
        init_vec4_11BE48(&D_0030AB10, 0.0f, 1.0f, 0.0f, 1.0f);
        init_vec2_11BE48(&D_0030A128, 0.01f, 0.01f);
        func_00101218(&D_0030A130, 0.0f, 0.0f, 0.0f, 0.5f);
        func_0011BFA0(&D_0030A138, 0, 0.7853981852531433f);
        i = 0x2F;
        while (i-- != 0) {
        }
        func_001FFDC0(D_0030B720);
    }
    __asm__ volatile ("");
}

extern int D_002E6FA8[]; void func_0011BF10(int *a, int i) { *a = D_002E6FA8[i]; }

void func_00101728(char *, float);
void func_00101748(char *, float);
void func_00101768(char *, float);
void func_00101788(char *, float);

void func_0011BF30(void *self, float r, float g, float b) {
    func_00101748(self, r);
    func_00101768(self, g);
    func_00101788(self, b);
    func_00101728(self, 1.0f);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011BF98);

void func_0011BFA0(int *out, int mode, float angle) {
    switch (mode) {
    case 1:
        *out = (int)(angle * 182.04445f);
        break;
    case 2:
        *out = (int)(angle * 65536.0f);
        break;
    default:
        *out = (int)(angle * 10430.378f);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C008);

float func_0011C030(float *v, float min_len_sq) {
    float len_sq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    float res;
    if (!(min_len_sq < len_sq)) {
        return 0.0f;
    }
    __asm__("nop\n\tnop\n\tsqrt.s %0, %1\n\tnop\n\tnop" : "=f"(res) : "f"(len_sq));
    return 1.0f / res;
}

typedef int quadword_11C098 __attribute__((mode(TI)));
void *func_0011C098(quadword_11C098 *dst, const quadword_11C098 *src) {
    *dst = *src;
    return dst;
}

char *func_0011C0A8(char *a, int b) {
    return a + b * 16;
}

float func_0011C0B8(float *a0, float f12, float f13) {
    float sum = a0[0] * a0[0] + a0[1] * a0[1] + a0[2] * a0[2] + a0[3] * a0[3];
    if (f13 * f13 < sum) {
        float one = 1.0f;
        float res;
        __asm__("nop\n\tnop\n\trsqrt.s %0, %1, %2" : "=f"(res) : "f"(one), "f"(sum));
        return res;
    }
    return f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C118);

void *func_0011C258(unsigned short *dst, const unsigned short *src) {
    *dst = *src;
    return dst;
}

void func_0011C268(unsigned short *p) {
    *p = 0xFFFF;
}

extern char D_003234D0[];
void *func_0011C098();
void func_0011C278(int a0) {
    *(int *)((char *)(a0) + 16) = 0;
    *(char *)((char *)(a0) + 20) = 0;
    func_0011C098(a0, (int)D_003234D0);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C2A8);

extern char D_002F0098[];
void func_00181590();
void func_0011C2B0(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0011C2E0(int arg0, int arg1) {
    func_00209188(arg0 + 0x24, 2);
    func_00209188(arg0 + 0x20, 2);
    func_00209188(arg0 + 0x1C, 2);
    func_00209188(arg0 + 0x18, 2);
    func_00209188(arg0 + 0x14, 2);
    func_00209188(arg0 + 0x10, 2);
    func_00209188(arg0 + 0xC, 2);
    func_00207C10(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C370);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C378);

void func_0011C380(int arg0, int arg1) {
    func_00209188(arg0 + 0x34, 2);
    func_00209188(arg0 + 0x30, 2);
    func_00209188(arg0 + 0x2C, 2);
    func_00209188(arg0 + 0x24, 2);
    func_00209188(arg0 + 0x20, 2);
    func_00209188(arg0 + 0x1C, 2);
    func_00209188(arg0 + 0x18, 2);
    func_00209188(arg0 + 0x14, 2);
    func_00209188(arg0 + 0x10, 2);
    func_00209188(arg0 + 0xC, 2);
    func_00207C10(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C430);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C438);

void func_00209188();
void func_00207C10();
void func_0011C440(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_0011C488(void) {
    return 16;
}

void func_00207C10();
void func_0011C490(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C4B0(void) {
    return 16;
}

void func_00207C10();
void func_0011C4B8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C4D8(void) {
    return 20;
}

void func_00209188();
void func_00207C10();
void func_0011C4E0(char *self, int a) {
    func_00209188(self + 0x2c, 2);
    func_00209188(self + 0x28, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C530);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C538);

void func_00209188();
void func_00207C10();
void func_0011C540(char *self, int a) {
    func_00209188(self + 0x34, 2);
    func_00209188(self + 0x2c, 2);
    func_00209188(self + 0x28, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

int func_0011C5A0(void) {
    return 64;
}

void func_00209188();
void func_00207C10();
void func_0011C5A8(int a0, int a1) {
    func_00209188((a0 + 56), 2);
    func_00209188((a0 + 52), 2);
    func_00209188((a0 + 44), 2);
    func_00209188((a0 + 40), 2);
    func_00207C10(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C610);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C618);

void func_00207C10();
void func_0011C620(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C640(void) {
    return 24;
}

void func_00207C10();
void func_0011C648(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C668(void) {
    return 16;
}

void func_00207C10();
void func_0011C670(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C690(void) {
    return 16;
}

void func_00207C10();
void func_0011C698(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011C6B8(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0011C6E8(void) {
    return 12;
}

void func_00207C10();
void func_0011C6F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C710);

void func_0011C718(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0011C748(void) {
    return 16;
}

void func_00207C10();
void func_0011C750(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011C770(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0011C7A0(void) {
    return 12;
}

void func_00207C10();
void func_0011C7A8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C7C8);

void func_0011C7D0(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0011C800(void) {
    return 12;
}

void func_00207C10();
void func_0011C808(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011C828);

void func_0011C830(char *self, int a, int *arg) {
    char *vt = *(char **)(self + 8);
    ((void (*)(char *, int))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20), arg[1]);
}

int func_0011C860(void) {
    return 16;
}

void func_00207C10();
void func_0011C868(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C888(void) {
    return 16;
}

void func_00207C10();
void func_0011C890(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C8B0(short *p) {
    p[7] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_0011C8C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C8E0(short *p) {
    p[7] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_0011C8F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C910(char *p) {
    p[13] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011C920(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C940(void) {
    return 16;
}

void func_00207C10();
void func_0011C948(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C968(void) {
    return 12;
}

void func_00207C10();
void func_0011C970(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C990(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011C9A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011C9C0(void) {
    return 16;
}

void func_00207C10();
void func_0011C9C8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011C9E8(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011C9F8(void) {
    return 12;
}

void func_00207C10();
void func_0011CA00(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CA20(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CA30(void) {
    return 12;
}

void func_00207C10();
void func_0011CA38(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CA58(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CA68(void) {
    return 12;
}

void func_00207C10();
void func_0011CA70(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CA90(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011CAA0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CAC0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011CAD0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CAF0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CB00(void) {
    return 12;
}

void func_00207C10();
void func_0011CB08(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CB28(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CB38(void) {
    return 12;
}

void func_00207C10();
void func_0011CB40(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CB60(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011CB70(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CB90(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CBA0(void) {
    return 16;
}

void func_00207C10();
void func_0011CBA8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011CBC8(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011CBD8(void) {
    return 12;
}

void func_00207C10();
void func_0011CBE0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CC00(void) {
    return 16;
}

void func_00207C10();
void func_0011CC08(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CC28(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 20;
}

void func_00207C10();
void func_0011CC38(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CC58(void) {
    return 16;
}

void func_00207C10();
void func_0011CC60(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CC80(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011CC90(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CCB0(void) {
    return 24;
}

void func_00207C10();
void func_0011CCB8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CCD8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CCE0);

void func_00209188();
void func_00207C10();
void func_0011CCE8(int a0, int a1) {
    func_00209188((a0 + 56), 2);
    func_00209188((a0 + 52), 2);
    func_00209188((a0 + 48), 2);
    func_00209188((a0 + 44), 2);
    func_00209188((a0 + 40), 2);
    func_00207C10(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CD60);

int func_0011CF28(void) {
    return 80;
}

void func_00207C10();
void func_0011CF30(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011CF50(void) {
    return 12;
}

void func_00207C10();
void func_0011CF58(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CF78);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CF80);

void func_00209188();
void func_00207C10();
void func_0011CF88(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CFD0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011CFD8);

void func_00209188();
void func_00207C10();
void func_0011CFE0(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
}

int func_0011D028(void) {
    return 20;
}

void func_00207C10();
void func_0011D030(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D050(void) {
    return 16;
}

void func_00207C10();
void func_0011D058(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D078(void) {
    return 16;
}

void func_00209188();
void func_00207C10();
void func_0011D080(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011D0C8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011D0D0);

void func_00207C10();
void func_0011D0D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D0F8(void) {
    return 16;
}

void func_00207C10();
void func_0011D100(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D120(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_0011D128(char *self, int a) {
    func_00209188(self + 0x14, 2);
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011D178);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011D180);

void func_00207C10();
void func_0011D188(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D1A8(void) {
    return 16;
}

void func_00207C10();
void func_0011D1B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D1D0(void) {
    return 12;
}

void func_00207C10();
void func_0011D1D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D1F8(void) {
    return 12;
}

void func_00207C10();
void func_0011D200(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D220(void) {
    return 12;
}

void func_00207C10();
void func_0011D228(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D248(void) {
    return 16;
}

void func_00207C10();
void func_0011D250(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D270(void) {
    return 16;
}

void func_00207C10();
void func_0011D278(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D298(void) {
    return 12;
}

void func_00207C10();
void func_0011D2A0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D2C0(int *p) {
    p[8] = 0;
    __asm__ volatile ("nop");
    return 36;
}

void func_00207C10();
void func_0011D2D0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D2F0(void) {
    return 40;
}

void func_00207C10();
void func_0011D2F8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011D318(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011D328(void) {
    return 12;
}

void func_00209188();
void func_00207C10();
void func_0011D330(char *self, int a) {
    func_00209188(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_0011D378(void) {
    return 20;
}

void func_00207C10();
void func_0011D380(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D3A0(int *p) {
    p[8] = 0;
    __asm__ volatile ("nop");
    return 36;
}

void func_00207C10();
void func_0011D3B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D3D0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011D3E0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D400(void) {
    return 64;
}

void func_00207C10();
void func_0011D408(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D428(void) {
    return 12;
}

void func_00207C10();
void func_0011D430(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D450(void) {
    return 12;
}

void func_00207C10();
void func_0011D458(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D478(void) {
    return 12;
}

void func_00207C10();
void func_0011D480(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D4A0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();

void func_0011D4B0(char *a0) {
    char *p, *q;
    p = a0 + 0x28;
    if (p != 0) {
        q = a0 + 0x2C;
        while (p != q) q -= 2;
    }
    p = a0 + 0x20;
    if (p != 0) {
        q = a0 + 0x28;
        while (p != q) q -= 2;
    }
    func_00207C10(a0);
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011D530);

int func_0011D790(void) {
    return 64;
}

void func_00207C10();
void func_0011D798(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D7B8(void) {
    return 16;
}

void func_0023E618();
void func_00207C10();
void func_0011D7C0(char *self, int a) {
    func_0023E618(self + 0xc, 2);
    func_00207C10(self, a);
}

int func_0011D808(void) {
    return 84;
}

void func_00207C10();
void func_0011D810(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D830(void) {
    return 20;
}

void func_00207C10();
void func_0011D838(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D858(void) {
    return 48;
}

void func_00207C10();
void func_0011D860(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D880(void) {
    return 16;
}

void func_00207C10();
void func_0011D888(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D8A8(void) {
    return 16;
}

void func_00207C10();
void func_0011D8B0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D8D0(void) {
    return 16;
}

void func_00207C10();
void func_0011D8D8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D8F8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011D908(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D928(void) {
    return 16;
}

void func_00207C10();
void func_0011D930(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011D950(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011D960(void) {
    return 12;
}

void func_00207C10();
void func_0011D968(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D988(void) {
    return 32;
}

void func_00207C10();
void func_0011D990(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D9B0(int *p) {
    p[6] = 0;
    __asm__ volatile ("nop");
    return 28;
}

void func_00207C10();
void func_0011D9C0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011D9E0(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011D9F0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DA10(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011DA20(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DA40(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011DA50(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DA70(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00209188();
void func_00207C10();
void func_0011DA80(char *self, int a) {
    func_00209188(self + 0x10, 2);
    func_00207C10(self, a);
}

int func_0011DAC8(void) {
    return 24;
}

void func_00207C10();
void func_0011DAD0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DAF0(void) {
    return 12;
}

void func_00207C10();
void func_0011DAF8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DB18(int *p) {
    p[18] = 0;
    __asm__ volatile ("nop");
    return 84;
}

void func_00207C10();
void func_0011DB28(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DB48(void) {
    return 12;
}

void func_00207C10();
void func_0011DB50(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DB70(void) {
    return 12;
}

void func_00207C10();
void func_0011DB78(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DB98(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DBA8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DBC8(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DBD8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DBF8(int *p) {
    p[14] = 0;
    __asm__ volatile ("nop");
    return 60;
}

void func_00207C10();
void func_0011DC08(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011DC28(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011DC38(void) {
    return 16;
}

void func_00207C10();
void func_0011DC40(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DC60(void) {
    return 20;
}

void func_00207C10();
void func_0011DC68(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DC88);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DC90);

void func_00207C10();
void func_0011DC98(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DCB8(void) {
    return 12;
}

void func_00207C10();
void func_0011DCC0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DCE0(void) {
    return 12;
}

void func_00207C10();
void func_0011DCE8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DD08(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DD18(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DD38(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DD48(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DD68(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DD78(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DD98(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DDA8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DDC8(void) {
    return 20;
}

void func_00207C10();
void func_0011DDD0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DDF0(int *p) {
    p[5] = 0;
    __asm__ volatile ("nop");
    return 24;
}

void func_00207C10();
void func_0011DE00(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DE20(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 12;
}

void func_00207C10();
void func_0011DE30(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DE50(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 16;
}

void func_00207C10();
void func_0011DE60(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DE80(void) {
    return 76;
}

void func_00207C10();
void func_0011DE88(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011DEA8(void) {
    return 16;
}

extern char D_002F0030[];
void func_00181590();

void func_0011DEB0(void *self, int flags) {
    *(void **)self = D_002F0030;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DEE0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DEE8);

extern char D_002F0060[];
void func_0011DF08(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0030;
    *(void **)((char *)self + 0x8) = D_002F0060;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0011DF48(void) {
}

void func_0011DF50(void) {
}

void func_00121880();
void func_0011DF58(char *self) {
    func_00121880(self + 0x10);
}

void func_0011DF78(void) {
}

void func_00207C10();
void func_0011DF80(void) {
    func_00207C10();
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DFA0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011DFA8);

void func_00207C10();
void func_0011DFB0(void) {
    func_00207C10();
    __asm__ volatile ("");
}

void func_0011DFD0(int *self) { self[1] = 0; __asm__ volatile ("nop"); __asm__ volatile ("nop"); }

int func_0011DFE0(void) {
    return 12;
}

void func_00207C10();
void func_0011DFE8(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011E008(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 40;
}

#include "common.h"

void func_0023E8B0(char *, int);

void func_0011E018(char *self, int flags) {
    char *p, *q;
    p = self + 0x100;
    if (p != 0) {
        q = self + 0x640;
        while ((self + 0x100) != q) {
            q -= 0x70;
            func_0023E8B0(q, 0);
        }
    }
    func_0023E8B0(self + 0x90, 2);
    func_0023E8B0(self + 0x20, 2);
    *(void **)(self + 8) = D_002F0060;
    if (flags & 1) {
        func_00181590(self);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E0C0);

extern char D_002F0060[];
void func_0011E0C8(void *self, int flags) {
    *(void **)((char *)self + 0x8) = D_002F0060;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E0F8);

void func_0011E100(int arg0, int arg1) {
    func_00209188(arg0 + 0x24, 2);
    func_00209188(arg0 + 0x20, 2);
    func_00209188(arg0 + 0x1C, 2);
    func_00209188(arg0 + 0x18, 2);
    func_00209188(arg0 + 0x14, 2);
    func_00209188(arg0 + 0x10, 2);
    func_00209188(arg0 + 0xC, 2);
    func_00207C10(arg0, arg1);
}

int func_0011E190(void) {
    return 40;
}

#include "common.h"


void func_0011E198(char *self, int flags) {
    char *p, *q;
    p = self + 0x40;
    if (p != 0) {
        q = self + 0x3C0;
        while ((self + 0x40) != q) {
            q -= 0x70;
            func_0023E8B0(q, 0);
        }
    }
    *(void **)(self + 8) = D_002F0060;
    if (flags & 1) {
        func_00181590(self);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E228);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E230);

void func_00207C10();
void func_0011E238(void) {
    func_00207C10();
    __asm__ volatile ("");
}

int func_0011E258(int *p) {
    p[1] = 0;
    __asm__ volatile ("nop");
    return 104;
}

int func_0011E268(void) {
    return 6151;
}

extern char D_002F0008[];

void func_0011E270(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E2A0(void) {
    return 1.0f;
}

void func_0011E2B0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E2E0(int a, char *b) { return (float)((*(int *)(b+0x88) >> 1) & 1); }

void func_0011E300(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E330(int a, char *b) { return (float)(*(int *)(b+0x88) & 1); }

void func_0011E350(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E380(void) {
    return 1.0f;
}

void func_0011E390(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E3C0(void) {
    return 0.0f;
}

void func_0011E3D0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0011E400(void) {
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E410);

void func_0011E418(void *self, int flags) {
    *(void **)self = D_002F0098;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E448);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E450);

int func_0011E460(void) {
    return 0;
}

int func_0011E468(void) {
    return 0;
}

void func_0011E470(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E478);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E480);

int func_0011E498(void) {
    return 17;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E4A0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E4A8);

extern float D_003097E0;
extern float D_0030955C;
extern int D_00309558;
void func_0011E4B8(char *self) {
    if (*(unsigned char *)self & 1) {
        float x = D_0030955C + (float)*(int *)(self + 8) * D_003097E0;
        D_0030955C = x;
        if (x >= 0.8f) {
            do {
                x -= 0.8f;
            } while (x >= 0.8f);
            D_0030955C = x;
        }
        D_00309558 = (int)(D_0030955C * 60.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E540);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E548);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E558);

extern char D_002EDEB0[];
void func_0011E648();
void func_0023CB00();
void func_0011E600(int a0, int a1) {
    *(int *)((char *)(a0) + 20) = (int)D_002EDEB0;
    func_0011E648();
    func_0023CB00(a0, a1);
    __asm__ volatile ("");
}

#include "common.h"

extern struct { unsigned char b; char pad[15]; } D_00309C53 __attribute__((section(".sbss")));


void func_0011E648(char *arg0) {
    char *t3;
    if (D_00309C53.b != 0) {
        return;
    }
    t3 = *(char **)(arg0 + 0x14);
    (*(void (**)(void *))(t3 + 0xC4))(arg0 + *(short *)(t3 + 0xC0));
    func_0011E8D8(arg0);
}
s32 func_0023CCD0();                            /* extern */
s32 func_002619D8(s32, s32);                    /* extern */

void func_0011E690(void *arg0) {
    s32 temp_4;

    func_0023CCD0();
    temp_4 = (*(s32 *)((char *)(arg0) + (0x80)));
    if (temp_4 != 0) {
        (*(long *)((char *)(arg0) + (0xA0))) = (long) (((*(long *)((char *)(arg0) + (0xA0))) & ~0x7C00) | ((func_002619D8(temp_4, 0) & 0x1F) << 0xA));
    }
}

int func_0011E6E8(int *arg0) {
    int temp_4;
    void *temp_16;
    temp_16 = *arg0 + 0x10;
    temp_4 = (*(int *)((char *)(temp_16) + (0x1C)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
        (*(int *)((char *)(temp_16) + (0x1C))) = 0;
    }
    return 1;
}

void func_0018CCE0(void *, void *);
void func_0018E570(void *);
void func_001F02E8(s32, void *);
extern char D_003234D0[];

s32 func_0011E728(char *arg0) {
    char sp[0x40];
    void *temp_17;

    func_0018E570(sp);
    temp_17 = arg0 + 0xB0;
    func_0018CCE0(sp, arg0 + 0x50);
    func_001F02E8(*(s32 *)arg0 + 0x10, sp);
    func_0011C098(temp_17, D_003234D0);
    *(f32 *)((char *)temp_17 + 0xC) = 1.0f;
    return 1;
}

void func_00195278();
int func_00191E18();
void func_0011E798(int a0, int a1) {
    func_00195278((a0 + 64), a1, 1);
    func_00191E18(a0, a1);
    __asm__ volatile ("");
}

void func_001954A8(void *, void *);

void func_0011E7E0(char *a0, char *a1) {
    char *vt = *(char **)(a0 + 0x14);
    (*(void (**)(char *, void *))(vt + 0x6C))(a0 + *(short *)(vt + 0x68), *(void **)a0);
    func_001954A8(a0 + 0x40, *(void **)a0);
    *(int *)(a0 + 8) = *(int *)(a1 + 4);
}

void func_0011E8D8(void *);

void func_0011E838(char *a0) {
    char *t = a0 + 0xB0;
    (*(void (**)(char *))(*(char **)(a0 + 0x14) + 0xC4))(a0 + *(short *)(*(char **)(a0 + 0x14) + 0xC0));
    func_0011E8D8(a0);
    func_0011C098(t, D_003234D0);
    *(float *)(t + 0xC) = 1.0f;
    *(int *)(a0 + 0xC0) = 0;
    {
        unsigned long f = *(unsigned long *)(a0 + 0xA0);
        *(unsigned long *)(a0 + 0xA0) = ((f & ~0x1FUL) | 4) & ~0x3E0UL;
    }
    (*(void (**)(char *))(*(char **)(a0 + 0x14) + 0x8C))(a0 + *(short *)(*(char **)(a0 + 0x14) + 0x88));
}

int func_00292638();
extern int D_00309734;
void func_0011E8D8(void *arg0) {
    int temp_5;
    temp_5 = (*(int *)((char *)(arg0) + (0xA8)));
    if (temp_5 != 0) {
        func_00292638(D_00309734, temp_5);
        (*(int *)((char *)(arg0) + (0xA8))) = 0;
    }
    (*(int *)((char *)(arg0) + (0x88))) = (int) ((*(int *)((char *)(arg0) + (0x88))) & ~4);
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011E920);

extern unsigned short *D_0030A720;
int func_0011EA58(unsigned short *a0) {
    unsigned short *arr = (&D_0030A720)[2];
    unsigned short i;
    for (i = 0; i < 10; i++) {
        if (arr[i] == *a0) {
            *a0 = i;
            return 1;
        }
    }
    return 0;
}

int func_00181560();
int func_0023FAB0();
int func_0023FBC0();
void func_0011EAA8(void *arg0, int arg1) {
    if ((*(int *)((char *)(arg0) + (0xA4))) == 0) {
        (*(int *)((char *)(arg0) + (0xA4))) = func_0023FAB0(func_00181560(0x6C));
    }
    func_0023FBC0((*(int *)((char *)(arg0) + (0xA4))), arg1);
}

void func_0023FB28();
void func_0011EB00(int a0) {
    if (*(int *)((char *)(a0) + 164) != 0) {
        func_0023FB28(*(int *)((char *)(a0) + 164), 3);
        *(int *)((char *)(a0) + 164) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EB38);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EBA0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EBA8);

int func_0011EBB0(void) {
    return 0;
}

int func_0011EBB8(void) {
    return 0;
}

void func_0011EBC0(void) {
}

int func_0011EBC8(void) {
    return 18;
}

int func_0011EBD0(char *a) { return (int)(*(long *)(a + 0xC0) >> 10) & 0x1f; }

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EBE8);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EBF0);

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011EC00);

extern char D_002EDD48[];
void func_0011ED88();
void func_0011C118();
void func_0023CB00();
void func_0011ED30(int a0, int a1) {
    *(int *)((char *)(a0) + 20) = (int)D_002EDD48;
    func_0011ED88();
    func_0011C118((a0 + 204));
    func_0011C118((a0 + 200));
    func_0023CB00(a0, a1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011ED88);

void func_0011EDC0(void *arg0) {
    s32 temp_4;

    func_0023CCD0();
    temp_4 = (*(s32 *)((char *)(arg0) + (0x80)));
    if (temp_4 != 0) {
        (*(long *)((char *)(arg0) + (0xC0))) = (long) (((*(long *)((char *)(arg0) + (0xC0))) & ~0x7C00) | ((func_002619D8(temp_4, 0) & 0x1F) << 0xA));
    }
}

typedef int qword_11EE18 __attribute__((mode(TI)));

void func_0011EE18(char *a0, float *a1) {
    qword_11EE18 q = *(qword_11EE18 *)a1;
    unsigned long f = *(unsigned long *)(a0 + 0xC0) | 0x80000;
    float x, y, z, sum, res;
    *(qword_11EE18 *)(a0 + 0xA0) = q;
    x = a1[0];
    y = a1[1];
    z = a1[2];
    *(unsigned long *)(a0 + 0xC0) = f;
    sum = x * x + y * y + z * z;
    __asm__("nop\n\tnop\n\tsqrt.s %0, %1" : "=f"(res) : "f"(sum));
    *(float *)(a0 + 0xD8) = res;
}

int func_00191E18();
void func_0011EE68(void) {
    func_00191E18();
    __asm__ volatile ("");
}

void func_0011EE88(char *a0, char *a1) {
    char *vt = *(char **)(a0 + 0x14);
    (*(void (**)(char *))(vt + 0xC4))(a0 + *(short *)(vt + 0xC0));
    *(int *)(a0 + 8) = *(int *)(a1 + 4);
}

void func_0011EED0(void) {
}

extern unsigned short *D_0030A728;
int func_0011EED8(unsigned short *a0) {
    unsigned short *arr = (&D_0030A728)[1];
    unsigned short i;
    for (i = 0; i < 13; i++) {
        if (arr[i] == *a0) {
            *a0 = i;
            return 1;
        }
    }
    return 0;
}

void func_0011EF28(void *arg0, int arg1) {
    if ((*(int *)((char *)(arg0) + (0xD4))) == 0) {
        (*(int *)((char *)(arg0) + (0xD4))) = func_0023FAB0(func_00181560(0x6C));
    }
    func_0023FBC0((*(int *)((char *)(arg0) + (0xD4))), arg1);
}

void func_0023FB28();
void func_0011EF80(int a0) {
    if (*(int *)((char *)(a0) + 212) != 0) {
        func_0023FB28(*(int *)((char *)(a0) + 212), 3);
        *(int *)((char *)(a0) + 212) = 0;
    }
}

int func_001E9A60();
int func_0011EFB8(int a0, int a1, int a2) {
    int ret = func_001E9A60(a2, (a0 + 160), 0);
    return 1;
}

extern int D_003D1AE8[];
extern int D_003D1B10[];
extern int D_003D1B38[];
extern unsigned char D_003D1B60[];

void func_0011EFE0(void) {
    unsigned char i;
    for (i = 0; i < 9; i++) {
        D_003D1AE8[i] = 0;
        D_003D1B10[i] = 0;
        D_003D1B38[i] = 0;
        D_003D1B60[i] = 0;
    }
}

#include "common.h"

int func_0010C7E8(void *);

int func_0011F048(char *arg0, u16 *arg1) {
    switch (*arg1) {
    case 0x46:
        func_00207EF0(arg1, arg0 + 0x2C);
        *(int *)(arg0 + 0x28) |= 4;
        return 1;
    case 0x47:
        func_00207EF0(arg1, arg0 + 0x30);
        *(int *)(arg0 + 0x28) |= 4;
        return 1;
    case 0x48:
        func_00207EF0(arg1, arg0 + 0x34);
        *(int *)(arg0 + 0x28) |= 4;
        return 1;
    case 6:
        *(int *)(arg0 + 0x38) = *(int *)((char *)arg1 + 4);
        return 1;
    default:
        return func_0010C7E8(arg0);
    }
}
void func_0011F0F8(void *self, int flags) {
    *(void **)self = D_002EFF00;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011F128);

int func_0010C600();
void func_0011F1B8(int a0, int a1, int a2) {
    func_0010C600(a0, *(int *)((char *)(*(int *)((char *)(a2) + 4)) + 0), *(int *)((char *)(*(int *)((char *)(a2) + 4)) + 0));
    __asm__ volatile ("");
}


struct ReaderVt_func_0011F1E0 { int pad[8]; short off; short pad2; char *(*fn)(void *); };
struct Reader_func_0011F1E0 { struct ReaderVt_func_0011F1E0 *vt; int pad[3]; };
void func_0011F1E0(char *arg0) {
    struct Reader_func_0011F1E0 r;
    func_00208008(&r);
    func_00208068(&r);
    while (func_00208088(&r) == 0) {
        char *c = r.vt->fn((char *)&r + r.vt->off);
        if (*(unsigned short *)c == 0x59) {
            func_00207EF0(c, arg0 + 0xC);
        }
        func_002080A0(&r);
    }
    r.vt = (struct ReaderVt_func_0011F1E0 *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/011038", func_0011F270);
