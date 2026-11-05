#include "common.h"

struct Angle_00108E00 {
    int val;
    int pad[3];
};

struct Vec4_00108E00 {
    float x, y, z, w;
};

struct Mat4_00108E00 {
    struct Vec4_00108E00 v0;
    struct Vec4_00108E00 v1;
    struct Vec4_00108E00 v2;
    struct Vec4_00108E00 v3;
};

extern int D_00309554;
extern int D_00309558;
extern int D_0030955C;
extern struct Mat4_00108E00 D_0030AB20[];

void func_0011BFA0(struct Angle_00108E00 *, int, float);
void func_0018BBC0(struct Mat4_00108E00 *, struct Angle_00108E00 *);
float func_0018B8C0(struct Angle_00108E00 *);

void func_00108E00(void) {
    struct Angle_00108E00 b0;
    struct Angle_00108E00 b1;
    int i;
    struct Mat4_00108E00 *m;
    func_0011BFA0(&b0, 0, 0.0f);
    D_00309554 = 0;
    D_00309558 = 0;
    D_0030955C = 0;
    m = D_0030AB20;
    for (i = 0x2F; i >= 0; i--, m++) {
        b1.val = b0.val;
        m->v0.w = 0.0f;
        m->v0.z = 0.0f;
        m->v0.y = 0.0f;
        m->v0.x = 0.0f;
        m->v1.w = 0.0f;
        m->v1.z = 0.0f;
        m->v1.y = 0.0f;
        m->v1.x = 0.0f;
        m->v2.w = 0.0f;
        m->v2.z = 0.0f;
        m->v2.y = 0.0f;
        m->v2.x = 0.0f;
        m->v3.z = 0.0f;
        m->v3.y = 0.0f;
        m->v3.x = 0.0f;
        m->v3.w = 1.0f;
        func_0018BBC0(m, &b1);
        m->v3.y = func_0018B8C0(&b0) * 0.125f;
        b0.val += 0x555;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_00108EF8);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_00109320);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_00109498);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_001094A0);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_001095B0);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_001098B8);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_00109FA0);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_0010A0D8);

struct Obj_0010A328 {
    int unk_0;
    unsigned short type;
    unsigned short unk_6;
    int unk_8;
    int unk_c;
    int unk_10;
    int unk_14;
    int unk_18;
};
struct Sub0_0010A328 {
    int unk_0;
    int flags;
};

static inline unsigned long get_flag_0010A328(struct Sub0_0010A328 *s) {
    unsigned long x = s->flags;
    return (x >> 4) & 1;
}
struct Self_0010A328 {
    struct Sub0_0010A328 *unk_0;
    char pad_4[0x2C];
    int unk_30;
    char pad_34[0x54];
    unsigned int flags_88;
};
struct Buf16_0010A328 {
    unsigned short val;
    char pad[14];
};
void func_0011C258(struct Buf16_0010A328 *, void *);
int func_0011EA58(struct Buf16_0010A328 *);
int func_00197618(struct Sub0_0010A328 *);
void func_00108EF8(struct Self_0010A328 *, int, int);
void func_0011E920(struct Obj_0010A328 ***);

void func_0010A328(struct Self_0010A328 *self, struct Obj_0010A328 ***arg) {
    struct Buf16_0010A328 b0;
    struct Buf16_0010A328 b1;
    register struct Obj_0010A328 *obj __asm__("$2");
    if ((obj = (struct Obj_0010A328 *)*arg) == 0) {
        __asm__("" : "=r"(obj));
        obj = 0;
    } else {
        obj = *(struct Obj_0010A328 **)obj;
    }
    if (obj->type == 0x100 && get_flag_0010A328(self->unk_0)) {
        struct Obj_0010A328 *p = **arg;
        register int v __asm__("$3");
        func_0011C258(&b0, &p->unk_14);
        v = b0.val & 0x7FFF;
        b1.val = v;
        if (func_0011EA58(&b1)) {
            if ((self->unk_30 = p->unk_18) != 0) {
                self->flags_88 |= 1;
            }
            self->flags_88 &= ~2;
            func_00108EF8(self, func_00197618(self->unk_0), b1.val);
        }
    }
    func_0011E920(arg);
}

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_0010A410);

INCLUDE_ASM("asm/nonmatchings/cod/008E00", func_0010A540);

extern int D_002EDD48[];
void *func_0023C9C0(void *);

struct Vec4_008E00 {
    float x, y, z, w;
};

struct S_A6B8 {
    int pad0[5];
    int *vtbl_14;
    int pad1[34];
    struct Vec4_008E00 a0;
    int pad2[4];
    unsigned long b0_flags;
    int c8;
    int cc;
    int d0;
    int d4;
    int d8;
    int dc;
    int e0;
    float e4;
};

static __inline__ void init_vec4_008E00(
    struct Vec4_008E00 *v, float x, float y, float z, float w
) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

struct S_A6B8 *func_0010A6B8(struct S_A6B8 *self) {
    func_0023C9C0(self);
    self->vtbl_14 = D_002EDD48;
    init_vec4_008E00(&self->a0, 0.0f, 0.0f, 0.0f, 1.0f);
    self->e4 = 0.6f;
    self->b0_flags &= ~0x1FL;
    self->c8 = 0;
    self->b0_flags &= ~0x3E0L;
    self->cc = 0;
    self->b0_flags &= ~0x80000L;
    self->d0 = 0;
    self->b0_flags &= ~0x100000L;
    self->d4 = 0;
    self->b0_flags &= ~0x200000L;
    self->d8 = 0;
    *((unsigned short *)&self->b0_flags + 2) = 0xFFFF;
    self->dc = 0;
    return self;
}
