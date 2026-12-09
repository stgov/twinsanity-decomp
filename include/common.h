#ifndef COMMON_H
#define COMMON_H

#include "include_asm.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef long long s64;

typedef float f32;
typedef double f64;
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));

struct VEntry {
    s16 delta;
    s16 pad;
    void (*fn)();
};

#define VCALL1(obj, off, a1) \
    ((void (*)(void *, void *))(*(struct VEntry *)(*(u8 **)(obj) + (off))).fn)( \
        (u8 *)(obj) + (*(struct VEntry *)(*(u8 **)(obj) + (off))).delta, (a1))

#define VCALL3(obj, off, a1, a2, a3) \
    ((void (*)(void *, void *, s32, s32))(*(struct VEntry *)(*(u8 **)(obj) + (off))).fn)( \
        (u8 *)(obj) + (*(struct VEntry *)(*(u8 **)(obj) + (off))).delta, (a1), (a2), (a3))

#define VCALL2(obj, off, a1, a2) \
    ((void (*)(void *, void *, s32))(*(struct VEntry *)(*(u8 **)(obj) + (off))).fn)( \
        (u8 *)(obj) + (*(struct VEntry *)(*(u8 **)(obj) + (off))).delta, (a1), (a2))

#define VCALL1_VAL(obj, off, ty, a1) \
    ((void (*)(void *, ty))(*(struct VEntry *)(*(u8 **)(obj) + (off))).fn)( \
        (u8 *)(obj) + (*(struct VEntry *)(*(u8 **)(obj) + (off))).delta, (a1))

#ifndef NO_SHARED_DECLS
#include "decls.h"
#endif

#endif /* COMMON_H */
