#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010A778);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010A9C8);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010AAE0);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010B328);

struct Vec4_0010B820 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Trans_0010B820 {
    char pad_0[0x30];
    struct Vec4_0010B820 v30;
    struct Vec4_0010B820 v40;
    char pad_50[0x10];
    unsigned long flags_60;
};

struct Sub0_0010B820 {
    int unk_0;
    int unk_4;
    struct Trans_0010B820 *trans_8;
};

struct Target_0010B820 {
    int unk_0;
    unsigned int flags_4;
};

struct Self_0010B820 {
    struct Sub0_0010B820 *sub_0;
    char pad_4[0x2C];
    struct Target_0010B820 *target_30;
    char pad_34[0x54];
    union {
        unsigned int flags;
        unsigned char byte;
    } u88;
};

void func_0010B328(
    struct Self_0010B820 *, void *, struct Target_0010B820 *, struct Vec4_0010B820 *
);

static inline unsigned char get_target_0010B820(
    struct Self_0010B820 *self, struct Target_0010B820 **out
) {
    unsigned char b = self->u88.byte ^ 1;
    if (b & 1) {
        return 0;
    }
    if (self->target_30 == 0) {
        return 0;
    }
    *out = 0;
    if (self->target_30->flags_4 & 1) {
        self->u88.flags &= ~2;
        self->u88.flags &= ~1;
        self->target_30 = 0;
        return 0;
    }
    *out = self->target_30;
    return 1;
}

static inline void set_vec4_0010B820(
    struct Vec4_0010B820 *dst, float x, float y, float z, float w
) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

void func_0010B820(struct Self_0010B820 *self, void *arg1) {
    struct Target_0010B820 *target;
    if (get_target_0010B820(self, &target)) {
        struct Vec4_0010B820 tmp;
        struct Trans_0010B820 *t = self->sub_0->trans_8;
        if (t->flags_60 & 4) {
            set_vec4_0010B820(&t->v40, t->v30.x, t->v30.y, t->v30.z, t->v30.w);
            t->flags_60 &= ~1UL;
            t->flags_60 &= ~4UL;
        }
        tmp = t->v40;
        func_0010B328(self, arg1, target, &tmp);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010B910);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C110);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C118);

struct Obj_0010C120 {
    int unk_0;
    unsigned short type;
    unsigned short unk_6;
    int unk_8;
    int unk_c;
    int unk_10;
    int unk_14;
    int unk_18;
};
struct Self_0010C120 {
    int unk_0;
    char pad_4[0x2C];
    int unk_30;
    char pad_34[0x54];
    unsigned int flags_88;
};
struct Buf16_0010C120 {
    unsigned short val;
    char pad[14];
};
void func_0011C258(struct Buf16_0010C120 *, void *);
int func_0011EED8(struct Buf16_0010C120 *);
int func_00197618(int);
void func_0010A778(struct Self_0010C120 *, int, int);
void func_0011E920(struct Obj_0010C120 ***);

void func_0010C120(struct Self_0010C120 *self, struct Obj_0010C120 ***arg) {
    struct Buf16_0010C120 b0;
    struct Buf16_0010C120 b1;
    register struct Obj_0010C120 *obj __asm__("$2");
    if ((obj = (struct Obj_0010C120 *)*arg) == 0) {
        __asm__("" : "=r"(obj));
        obj = 0;
    } else {
        obj = *(struct Obj_0010C120 **)obj;
    }
    if (obj->type == 0x100) {
        struct Obj_0010C120 *p = **arg;
        register int v __asm__("$3");
        func_0011C258(&b0, &p->unk_14);
        v = b0.val & 0x7FFF;
        b1.val = v;
        if (func_0011EED8(&b1)) {
            if ((self->unk_30 = p->unk_18) != 0) {
                self->flags_88 |= 1;
            }
            self->flags_88 &= ~2;
            func_0010A778(self, func_00197618(self->unk_0), b1.val);
        }
    }
    func_0011E920(arg);
}

struct Vec4_00A778 {
    float x, y, z, w;
};
extern int D_0030B720[];
void func_001FBD40(void *, struct Vec4_00A778 *);

static inline void vec4_init(struct Vec4_00A778 *self) {
}

static inline void vec4_set(struct Vec4_00A778 *self, float x, float y, float z) {
    self->x = x;
    self->y = y;
    self->z = z;
    self->w = 1.0f;
}

void func_0010C1F0(void) {
    struct Vec4_00A778 v[5];
    {
        int i = 4;
        for (; i != -1; i--) {
            vec4_init(&v[4 - i]);
        }
    }
    vec4_set(&v[0], 0.0f, 0.0f, 0.0f);
    vec4_set(&v[1], -0.1f, -4.0f, 1.0f);
    vec4_set(&v[2], 0.1f, -4.0f, 1.0f);
    vec4_set(&v[3], 0.1f, 4.0f, 1.0f);
    vec4_set(&v[4], -0.1f, 4.0f, 1.0f);
    func_001FBD40(D_0030B720, v);
}

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C2D0);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C448);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C600);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C7E8);

INCLUDE_ASM("asm/nonmatchings/cod/00A778", func_0010C910);
