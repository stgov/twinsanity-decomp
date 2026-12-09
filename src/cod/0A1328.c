#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1328);

int func_001A1AA8();
void func_001A1330(int a0) {
    func_001A1AA8(*(int *)((char *)(a0) + 12), *(int *)((char *)(a0) + 4), *(int *)((char *)(a0) + 8));
    __asm__ volatile ("");
}

struct Vt_func_001A1358 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1358 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1358 *vt;
};
struct Obj_func_001A1358 {
    void *vt;
    struct Sub_func_001A1358 *sub;
};
extern char D_002F6370[];
extern char D_002F5208[];
extern void func_00181590(void *);
void func_001A1358(struct Obj_func_001A1358 *this, int flags) {
    struct Sub_func_001A1358 *sub;
    struct Sub_func_001A1358 *new_var;
    u32 i;
    this->vt = D_002F6370;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A1428 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1428 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1428 *vt;
};
struct Obj_func_001A1428 {
    void *vt;
    struct Sub_func_001A1428 *sub;
};
extern char D_002F6320[];
void func_001A1428(struct Obj_func_001A1428 *this, int flags) {
    struct Sub_func_001A1428 *sub;
    struct Sub_func_001A1428 *new_var;
    u32 i;
    this->vt = D_002F6320;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A14F8 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A14F8 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A14F8 *vt;
};
struct Obj_func_001A14F8 {
    void *vt;
    struct Sub_func_001A14F8 *sub;
};
extern char D_002F62D0[];
void func_001A14F8(struct Obj_func_001A14F8 *this, int flags) {
    struct Sub_func_001A14F8 *sub;
    struct Sub_func_001A14F8 *new_var;
    u32 i;
    this->vt = D_002F62D0;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A15C8 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A15C8 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A15C8 *vt;
};
struct Obj_func_001A15C8 {
    void *vt;
    struct Sub_func_001A15C8 *sub;
};
extern char D_002F6280[];
void func_001A15C8(struct Obj_func_001A15C8 *this, int flags) {
    struct Sub_func_001A15C8 *sub;
    struct Sub_func_001A15C8 *new_var;
    u32 i;
    this->vt = D_002F6280;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A1698 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1698 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1698 *vt;
};
struct Obj_func_001A1698 {
    void *vt;
    struct Sub_func_001A1698 *sub;
};
extern char D_002F6230[];
void func_001A1698(struct Obj_func_001A1698 *this, int flags) {
    struct Sub_func_001A1698 *sub;
    struct Sub_func_001A1698 *new_var;
    u32 i;
    this->vt = D_002F6230;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A1768 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1768 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1768 *vt;
};
struct Obj_func_001A1768 {
    void *vt;
    struct Sub_func_001A1768 *sub;
};
extern char D_002F61E0[];
void func_001A1768(struct Obj_func_001A1768 *this, int flags) {
    struct Sub_func_001A1768 *sub;
    struct Sub_func_001A1768 *new_var;
    u32 i;
    this->vt = D_002F61E0;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A1838 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1838 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1838 *vt;
};
struct Obj_func_001A1838 {
    void *vt;
    struct Sub_func_001A1838 *sub;
};
extern char D_002F6190[];
void func_001A1838(struct Obj_func_001A1838 *this, int flags) {
    struct Sub_func_001A1838 *sub;
    struct Sub_func_001A1838 *new_var;
    u32 i;
    this->vt = D_002F6190;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A1908 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A1908 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A1908 *vt;
};
struct Obj_func_001A1908 {
    void *vt;
    struct Sub_func_001A1908 *sub;
};
extern char D_002F6140[];
void func_001A1908(struct Obj_func_001A1908 *this, int flags) {
    struct Sub_func_001A1908 *sub;
    struct Sub_func_001A1908 *new_var;
    u32 i;
    this->vt = D_002F6140;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

struct Vt_func_001A19D8 {
    u8 pad[40];
    s16 d;
    void (*fn)(void *, void *);
};
struct Sub_func_001A19D8 {
    u8 pad0[0xC];
    u32 *arr;
    u8 pad1[4];
    struct Vt_func_001A19D8 *vt;
};
struct Obj_func_001A19D8 {
    void *vt;
    struct Sub_func_001A19D8 *sub;
};
extern char D_002F60F0[];
void func_001A19D8(struct Obj_func_001A19D8 *this, int flags) {
    struct Sub_func_001A19D8 *sub;
    struct Sub_func_001A19D8 *new_var;
    u32 i;
    this->vt = D_002F60F0;
    sub = this->sub;
    if (sub->arr != 0) {
        new_var = sub;
        for (i = 0; i < sub->arr[0]; i++) {
            sub->vt->fn(((char *)new_var) + new_var->vt->d, &new_var->arr[i + 1]);
        }
        sub->arr = 0;
    }
    this->vt = D_002F5208;
    if (flags & 1) {
        func_00181590(this);
    }
}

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

void func_001A1CA0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0011BF10();
void *func_001A1CC8(void *arg0, int arg1) {
    (*(int *)((char *)(arg0) + (0))) = arg1;
    (*(int *)((char *)(arg0) + (4))) = 0;
    (*(int *)((char *)(arg0) + (8))) = 0;
    (*(int *)((char *)(arg0) + (0xC))) = 0;
    (*(int *)((char *)(arg0) + (0x10))) = 0;
    func_0011BF10(arg0 + 0x14, 8);
    (*(int *)((char *)(arg0) + (0x18))) = 0;
    (*(int *)((char *)(arg0) + (0x1C))) = 0;
    (*(int *)((char *)(arg0) + (0x68))) = func_001815C0(0x60);
    return arg0;
}

s32 func_001815C0(int);
int func_0019EF90(void *);
void *func_001A1D20(void *arg0, void *arg1)
{
  *((s32 *) (((char *) arg0) + 0)) = (s32) (*((s32 *) (((char *) arg1) + 0)));
  *((s32 *) (((char *) arg0) + 4)) = (s32) (*((s32 *) (((char *) arg1) + 4)));
  *((s32 *) (((char *) arg0) + 8)) = (s32) (*((s32 *) (((char *) arg1) + 8)));
  *((s32 *) (((char *) arg0) + 0xC)) = (s32) (*((s32 *) (((char *) arg1) + 0xC)));
  *((s32 *) (((char *) arg0) + 0x10)) = (s32) (*((s32 *) (((char *) arg1) + 0x10)));
  *((s32 *) (((char *) arg0) + 0x14)) = (s32) (*((s32 *) (((char *) arg1) + 0x14)));
  *((s32 *) (((char *) arg0) + 0x18)) = (s32) (*((s32 *) (((char *) arg1) + 0x18)));
  *((s32 *) (((char *) arg0) + 0x1C)) = (s32) (*((s32 *) (((char *) arg1) + 0x1C)));
  *((s32 *) (((char *) arg0) + 0x68)) = func_001815C0(0x60);
 do { func_0019EF90(arg0); return arg0; } while (0);
}

void func_001A1D98(void *arg0, int arg1) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x68)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1DE8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1F20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A1F28);

char *func_001A1F38(char *a) { *(int *)a = 0; a[4] = 0; a[5] = 0; return a; }

extern char D_002F67A0[];
void func_001815F0();
void func_001A1F50(char *a0, s32 a1) {
    *(void **)(a0 + 0x10) = D_002F67A0;
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (*(void **)(a0 + 0xC) != 0) {
        func_001815F0(*(void **)(a0 + 0xC));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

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

extern int D_002F6758[];
void *func_00181560();
struct H_001C19D8 *func_001C19D8();

struct Obj_func_001A2220 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2220 {
    int count;
    int items[1];
};

struct Mgr_func_001A2220 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2220 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2220 {
    int s0;
    struct Mgr_func_001A2220 *mgr;
};

static inline void add_ref_func_001A2220(struct List_func_001A2220 *list, struct Obj_func_001A2220 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2220(struct Self_func_001A2220 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2220 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2220 *(*fn)(char *, int *) = (struct Obj_func_001A2220 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2220 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2220 *m;
        obj = (struct Obj_func_001A2220 *)func_001C19D8(func_00181560(0x24), id);
        add_ref_func_001A2220(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6758;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2220(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6730[];
void *func_00181560();
struct H_001C16E0 *func_001C16E0();

struct Obj_func_001A2398 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2398 {
    int count;
    int items[1];
};

struct Mgr_func_001A2398 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2398 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2398 {
    int s0;
    struct Mgr_func_001A2398 *mgr;
};

static inline void add_ref_func_001A2398(struct List_func_001A2398 *list, struct Obj_func_001A2398 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2398(struct Self_func_001A2398 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2398 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2398 *(*fn)(char *, int *) = (struct Obj_func_001A2398 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2398 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2398 *m;
        obj = (struct Obj_func_001A2398 *)func_001C16E0(func_00181560(0x20), id);
        add_ref_func_001A2398(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6730;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2398(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6708[];
void *func_00181560();
struct H_001BFCB0 *func_001BFCB0();

struct Obj_func_001A2510 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2510 {
    int count;
    int items[1];
};

struct Mgr_func_001A2510 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2510 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2510 {
    int s0;
    struct Mgr_func_001A2510 *mgr;
};

static inline void add_ref_func_001A2510(struct List_func_001A2510 *list, struct Obj_func_001A2510 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2510(struct Self_func_001A2510 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2510 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2510 *(*fn)(char *, int *) = (struct Obj_func_001A2510 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2510 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2510 *m;
        obj = (struct Obj_func_001A2510 *)func_001BFCB0(func_00181560(0x50), &id);
        add_ref_func_001A2510(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6708;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2510(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F66E0[];
void *func_00181560();
struct H_001C0ED8 *func_001C0ED8();

struct Obj_func_001A2688 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2688 {
    int count;
    int items[1];
};

struct Mgr_func_001A2688 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2688 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2688 {
    int s0;
    struct Mgr_func_001A2688 *mgr;
};

static inline void add_ref_func_001A2688(struct List_func_001A2688 *list, struct Obj_func_001A2688 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2688(struct Self_func_001A2688 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2688 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2688 *(*fn)(char *, int *) = (struct Obj_func_001A2688 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2688 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2688 *m;
        obj = (struct Obj_func_001A2688 *)func_001C0ED8(func_00181560(0x18), id);
        add_ref_func_001A2688(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F66E0;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2688(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F66B8[];
void *func_00181560();
struct H_001C14D8 *func_001C14D8();

struct Obj_func_001A2800 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2800 {
    int count;
    int items[1];
};

struct Mgr_func_001A2800 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2800 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2800 {
    int s0;
    struct Mgr_func_001A2800 *mgr;
};

static inline void add_ref_func_001A2800(struct List_func_001A2800 *list, struct Obj_func_001A2800 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2800(struct Self_func_001A2800 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2800 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2800 *(*fn)(char *, int *) = (struct Obj_func_001A2800 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2800 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2800 *m;
        obj = (struct Obj_func_001A2800 *)func_001C14D8(func_00181560(0x24), id);
        add_ref_func_001A2800(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F66B8;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2800(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6690[];
void *func_00181560();
struct H_001C0CE8 *func_001C0CE8();

struct Obj_func_001A2978 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2978 {
    int count;
    int items[1];
};

struct Mgr_func_001A2978 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2978 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2978 {
    int s0;
    struct Mgr_func_001A2978 *mgr;
};

static inline void add_ref_func_001A2978(struct List_func_001A2978 *list, struct Obj_func_001A2978 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2978(struct Self_func_001A2978 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2978 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2978 *(*fn)(char *, int *) = (struct Obj_func_001A2978 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2978 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2978 *m;
        obj = (struct Obj_func_001A2978 *)func_001C0CE8(func_00181560(0x20), id);
        add_ref_func_001A2978(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6690;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2978(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6668[];
void *func_00181560();
struct H_001C0C10 *func_001C0C10();

struct Obj_func_001A2AF0 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2AF0 {
    int count;
    int items[1];
};

struct Mgr_func_001A2AF0 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2AF0 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2AF0 {
    int s0;
    struct Mgr_func_001A2AF0 *mgr;
};

static inline void add_ref_func_001A2AF0(struct List_func_001A2AF0 *list, struct Obj_func_001A2AF0 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2AF0(struct Self_func_001A2AF0 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2AF0 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2AF0 *(*fn)(char *, int *) = (struct Obj_func_001A2AF0 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2AF0 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2AF0 *m;
        obj = (struct Obj_func_001A2AF0 *)func_001C0C10(func_00181560(0x1C), id);
        add_ref_func_001A2AF0(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6668;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2AF0(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6640[];
void *func_00181560();
struct H_001C09F0 *func_001C09F0();

struct Obj_func_001A2C68 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2C68 {
    int count;
    int items[1];
};

struct Mgr_func_001A2C68 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2C68 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2C68 {
    int s0;
    struct Mgr_func_001A2C68 *mgr;
};

static inline void add_ref_func_001A2C68(struct List_func_001A2C68 *list, struct Obj_func_001A2C68 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2C68(struct Self_func_001A2C68 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2C68 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2C68 *(*fn)(char *, int *) = (struct Obj_func_001A2C68 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2C68 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2C68 *m;
        obj = (struct Obj_func_001A2C68 *)func_001C09F0(func_00181560(0x6C), id);
        add_ref_func_001A2C68(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6640;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2C68(self->mgr->list, obj);
    return 0;
}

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

extern int D_002F6618[];
void *func_00181560();
struct H_001C0638 *func_001C0638();

struct Obj_func_001A2DE0 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    int id;
};

struct List_func_001A2DE0 {
    int count;
    int items[1];
};

struct Mgr_func_001A2DE0 {
    int s0;
    int s4;
    int s8;
    struct List_func_001A2DE0 *list;
    int s10;
    void **vt;
};

struct Self_func_001A2DE0 {
    int s0;
    struct Mgr_func_001A2DE0 *mgr;
};

static inline void add_ref_func_001A2DE0(struct List_func_001A2DE0 *list, struct Obj_func_001A2DE0 *obj) {
    if (list != 0) {
        list->items[list->count++] = obj->id;
        obj->b17 = 0;
        obj->ref++;
    }
}

void *func_001A2DE0(struct Self_func_001A2DE0 *self, int a1, int *a2) {
    int id = a2[2];
    struct Mgr_func_001A2DE0 *mgr = self->mgr;
    void **vt = mgr->vt;
    struct Obj_func_001A2DE0 *(*fn)(char *, int *) = (struct Obj_func_001A2DE0 *(*)(char *, int *))vt[17];
    struct Obj_func_001A2DE0 *obj = fn((char *)mgr + *(short *)(vt + 16), &id);
    if (obj == 0) {
        void **res;
        struct Mgr_func_001A2DE0 *m;
        obj = (struct Obj_func_001A2DE0 *)func_001C0638(func_00181560(0x10), id);
        add_ref_func_001A2DE0(self->mgr->list, obj);
        res = (void **)func_00181560(0xC);
        m = self->mgr;
        res[0] = D_002F6618;
        res[1] = obj;
        res[2] = m;
        return res;
    }
    add_ref_func_001A2DE0(self->mgr->list, obj);
    return 0;
}

void func_001A4780();

void func_001A2F10(char *ptr) {
    func_001A4780(*(int *)(ptr + 0x4));
    __asm__ volatile ("");
}

/* Familia tpl500 (9 copias identicas de plantilla, 500 B): inserta el par (*key, val) en la posicion
   `idx` de un array dinamico de pares (new[]/delete[] con cookie en -0x10; crece `grow` elementos
   cuando count == cap). El original es C++: los registros fijos (`register ... __asm__`), el
   `move` en linea y las sumas "puntero entero + base" son trucos para reproducir la asignacion de
   registros y el orden de operandos de cc1plus; no son el codigo original. */
typedef struct {
    int a;
    int b;
} Pair_tpl500;
typedef struct {
    Pair_tpl500 *arr;
    unsigned short count;
    unsigned short cap;
    unsigned short grow;
} Vec_tpl500;
void func_001A2F30(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3128);

void func_001A32A8(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A34A0);

void func_001A3620(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3818);

void func_001A3998(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3B90);

void func_001A3D10(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A3F08);

void func_001A4088(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4280);

void func_001A4400(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A45F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001A4778);

void func_001C0588();
void func_001815F0();

struct Obj_func_001A4780 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4780 {
    struct Obj_func_001A4780 *obj;
    int key;
};

struct Queue_func_001A4780 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4780 *items[1];
};

struct Self_func_001A4780 {
    struct Pair_func_001A4780 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4780 *q;
};

static inline unsigned char pop_func_001A4780(struct Queue_func_001A4780 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4780 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C0588(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4780(self)
    struct Self_func_001A4780 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4780 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4780 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C0588(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4780(q)) {
        }
    }
}

void func_001C0B08();
void func_001815F0();

struct Obj_func_001A48E8 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A48E8 {
    struct Obj_func_001A48E8 *obj;
    int key;
};

struct Queue_func_001A48E8 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A48E8 *items[1];
};

struct Self_func_001A48E8 {
    struct Pair_func_001A48E8 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A48E8 *q;
};

static inline unsigned char pop_func_001A48E8(struct Queue_func_001A48E8 *q) {
    if (q->count != 0) {
        struct Obj_func_001A48E8 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C0B08(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A48E8(self)
    struct Self_func_001A48E8 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A48E8 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A48E8 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C0B08(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A48E8(q)) {
        }
    }
}

void func_001C0C48();
void func_001815F0();

struct Obj_func_001A4A50 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4A50 {
    struct Obj_func_001A4A50 *obj;
    int key;
};

struct Queue_func_001A4A50 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4A50 *items[1];
};

struct Self_func_001A4A50 {
    struct Pair_func_001A4A50 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4A50 *q;
};

static inline unsigned char pop_func_001A4A50(struct Queue_func_001A4A50 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4A50 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C0C48(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4A50(self)
    struct Self_func_001A4A50 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4A50 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4A50 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C0C48(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4A50(q)) {
        }
    }
}

void func_001C0F18();
void func_001815F0();

struct Obj_func_001A4BB8 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4BB8 {
    struct Obj_func_001A4BB8 *obj;
    int key;
};

struct Queue_func_001A4BB8 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4BB8 *items[1];
};

struct Self_func_001A4BB8 {
    struct Pair_func_001A4BB8 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4BB8 *q;
};

static inline unsigned char pop_func_001A4BB8(struct Queue_func_001A4BB8 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4BB8 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C0F18(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4BB8(self)
    struct Self_func_001A4BB8 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4BB8 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4BB8 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C0F18(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4BB8(q)) {
        }
    }
}

void func_001BDC58();
void func_001815F0();

struct Obj_func_001A4D20 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4D20 {
    struct Obj_func_001A4D20 *obj;
    int key;
};

struct Queue_func_001A4D20 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4D20 *items[1];
};

struct Self_func_001A4D20 {
    struct Pair_func_001A4D20 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4D20 *q;
};

static inline unsigned char pop_func_001A4D20(struct Queue_func_001A4D20 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4D20 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001BDC58(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4D20(self)
    struct Self_func_001A4D20 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4D20 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4D20 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001BDC58(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4D20(q)) {
        }
    }
}

void func_001BFC18();
void func_001815F0();

struct Obj_func_001A4E88 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4E88 {
    struct Obj_func_001A4E88 *obj;
    int key;
};

struct Queue_func_001A4E88 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4E88 *items[1];
};

struct Self_func_001A4E88 {
    struct Pair_func_001A4E88 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4E88 *q;
};

static inline unsigned char pop_func_001A4E88(struct Queue_func_001A4E88 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4E88 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001BFC18(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4E88(self)
    struct Self_func_001A4E88 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4E88 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4E88 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001BFC18(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4E88(q)) {
        }
    }
}

void func_001C1640();
void func_001815F0();

struct Obj_func_001A4FF0 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A4FF0 {
    struct Obj_func_001A4FF0 *obj;
    int key;
};

struct Queue_func_001A4FF0 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A4FF0 *items[1];
};

struct Self_func_001A4FF0 {
    struct Pair_func_001A4FF0 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A4FF0 *q;
};

static inline unsigned char pop_func_001A4FF0(struct Queue_func_001A4FF0 *q) {
    if (q->count != 0) {
        struct Obj_func_001A4FF0 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C1640(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A4FF0(self)
    struct Self_func_001A4FF0 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A4FF0 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A4FF0 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C1640(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A4FF0(q)) {
        }
    }
}

void func_001C1888();
void func_001815F0();

struct Obj_func_001A5158 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A5158 {
    struct Obj_func_001A5158 *obj;
    int key;
};

struct Queue_func_001A5158 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A5158 *items[1];
};

struct Self_func_001A5158 {
    struct Pair_func_001A5158 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A5158 *q;
};

static inline unsigned char pop_func_001A5158(struct Queue_func_001A5158 *q) {
    if (q->count != 0) {
        struct Obj_func_001A5158 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C1888(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A5158(self)
    struct Self_func_001A5158 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A5158 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A5158 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C1888(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A5158(q)) {
        }
    }
}

void func_001C0988();
void func_001815F0();

struct Obj_func_001A52C0 {
    unsigned int ref : 16;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
};

struct Pair_func_001A52C0 {
    struct Obj_func_001A52C0 *obj;
    int key;
};

struct Queue_func_001A52C0 {
    unsigned short head;
    unsigned short count;
    struct Obj_func_001A52C0 *items[1];
};

struct Self_func_001A52C0 {
    struct Pair_func_001A52C0 *arr;
    unsigned short count;
    unsigned short cap;
    int s8;
    int sC;
    struct Queue_func_001A52C0 *q;
};

static inline unsigned char pop_func_001A52C0(struct Queue_func_001A52C0 *q) {
    if (q->count != 0) {
        struct Obj_func_001A52C0 *obj = q->items[q->head];
        int h;
        if (obj != 0) {
            func_001C0988(obj, 3);
        }
        h = q->head + 1;
        q->count--;
        q->head = h;
        if ((unsigned short)h >= 0x2FF) {
            __asm__("" : "+r"(h));
            q->head = h - 0x2FF;
        }
        return 1;
    }
    return 0;
}

void func_001A52C0(self)
    struct Self_func_001A52C0 *self;
{
    unsigned int i;
    register char *p __asm__("$4");
    struct Queue_func_001A52C0 *q;
    for (i = 0; i < self->count; i++) {
        struct Obj_func_001A52C0 *obj = self->arr[i].obj;
        obj->ref = 0;
        obj->b16 = 0;
        obj->b17 = 0;
        if (obj != 0) {
            func_001C0988(obj, 3);
        }
    }
    p = (char *)self->arr;
    if (p) {
        char *e = p + *(int *)(p - 0x10) * 8;
        char *s = p;
        if (p != e) {
            do {
                e -= 8;
            } while (s != e);
        }
        __asm__("" : "+r"(p));
        func_001815F0(p - 0x10);
    }
    self->arr = 0;
    self->count = 0;
    self->cap = 0;
    q = self->q;
    if (q != 0) {
        while (pop_func_001A52C0(q)) {
        }
    }
}

void func_001A5428(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

void func_001A5620(Vec_tpl500 *self, int idx, int *key, int val) {
    int i;
    register int cnt __asm__("$5");

    if (self->count >= self->cap) {
        Pair_tpl500 *na;
        unsigned int n;
        int *raw;
        int j;
        register char *p __asm__("$4");

        self->cap += self->grow;
        n = self->cap;
        raw = (int *)func_001815C0(n * 8 + 0x10);
        *raw = n;
        na = (Pair_tpl500 *)(raw + 4);
        for (j = n - 1; j != -1; j--) {
        }
        {
            Pair_tpl500 *d;
            int k;
            Pair_tpl500 *s;
            if (idx > 0) {
                d = na;
                k = idx;
                s = self->arr;
                do {
                    d->a = s->a;
                    d->b = s->b;
                    d++;
                    s++;
                } while (--k);
            }
        }
        cnt = self->count;
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)na);
            d->a = *key;
            d->b = val;
        }
        if (idx < cnt) {
            Pair_tpl500 *d;
            register int k __asm__("$6");
            Pair_tpl500 *s;
            int o;
            o = idx * 8 + 8;
            k = cnt - idx;
            d = (Pair_tpl500 *)((char *)o + (int)na);
            s = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            do {
                d->a = s->a;
                d->b = s->b;
                s++;
                d++;
            } while (--k);
        }
        p = (char *)self->arr;
        if (p) {
            char *e = p + *(int *)(p - 0x10) * 8;
            char *s = p;
            if (p != e) {
                do {
                    e -= 8;
                } while (s != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
        self->arr = na;
        self->count++;
    } else {
        for (i = self->count - 1; i >= idx; i--) {
            register Pair_tpl500 *s __asm__("$5");
            Pair_tpl500 *d;
            register int x __asm__("$3");
            x = i * 8;
            s = (Pair_tpl500 *)((char *)x + (int)self->arr);
            __asm__("move %0,%1" : "=r"(d) : "r"(s));
            d++;
            d->a = s->a;
            d->b = s->b;
        }
        {
            Pair_tpl500 *d = (Pair_tpl500 *)((char *)(idx * 8) + (int)self->arr);
            d->a = *key;
            d->b = val;
        }
        self->count++;
    }
}

#include "common.h"



int func_001A5818(int a0, int a1) {
    int off;
    short *p;
    if (*(short *)(a0 + 4) < *(short *)a0) {
        off = *(short *)(a0 + 6);
        p = (short *)((off << 1) + *(int *)(a0 + 8));
        *(short *)(a0 + 6) = *p;
        *p = -1;
        *(short *)(a0 + 4) = (unsigned short)(*(unsigned short *)(a0 + 4) + 1);
    } else {
        func_0019F5C0(a0);
        off = func_001A5E70(a0);
    }
    *(int *)((off << 2) + *(int *)(a0 + 0xC)) = *(int *)a1;
    return off;
}
int func_001A58B0(int a0) {
    *(int *)((char *)(a0) + 16) = (int)D_002F67A0;
    *(short *)((char *)(a0) + 2) = 10;
    *(short *)((char *)(a0) + 6) = -1;
    *(short *)((char *)(a0) + 0) = 0;
    *(short *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    return a0;
}

#include "common.h"

typedef struct {
    short count;
    short pad2;
    int pad4;
    short *arr;
    int *val;
} S_001A58E8;

int *func_001A58E8(S_001A58E8 *self) {
    int i;
    int *res = 0;
    for (i = 0; i < self->count - 1; i++) {
        if (self->arr[i] == -1) {
            res = &self->val[i];
            break;
        }
    }
    return res;
}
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

void func_002B5CB0();
void func_001C0670();
void func_001A0E58();
void func_002B5D48();
void LoadMaterial(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001C0670(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A0E58(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BC920();
void func_001A0CD8();
void func_002B5D48();
void LoadTexture(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BC920(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A0CD8(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BCB58();
void func_001A3128();
void func_002B5D48();
void LoadGameModel(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BCB58(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A3128(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BCD78();
void func_001A34A0();
void func_002B5D48();
void LoadRigidModel(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BCD78(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A34A0(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BDD88();
void func_001A3818();
void func_002B5D48();
void LoadGameSkin(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BDD88(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A3818(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BD208();
void func_001A3B90();
void func_002B5D48();
void LoadBlendSkin(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BD208(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A3B90(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BFFA8();
void func_001A3F08();
void func_002B5D48();
void LoadSkydome(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BFFA8(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A3F08(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BE570();
void func_001A4280();
void func_002B5D48();
void LoadRigidModel2(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BE570(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A4280(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}

void func_002B5CB0();
void func_001BEE58();
void func_001A45F8();
void func_002B5D48();
void LoadLOD(char *self, int b, int c) {
    char buf[0x20];
    void *tmp;
    void *v;
    void *a2;
    func_002B5CB0(buf, b, c, 0, 0x40);
    func_001BEE58(*(void **)(self + 0x4), buf);
    v = *(void **)(self + 0x4);
    a2 = *(void **)((char *)v + 0x4);
    tmp = v;
    func_001A45F8(*(void **)(self + 0x8), &tmp, a2);
    func_002B5D48(buf, 2);
}


void func_0019F5C0();
int func_001A5E70(void *arg0) {
    struct {
        short s0;
        short s2;
        short s4;
        short s6;
        unsigned short *s8;
    } *self = arg0;
    int res;
    if (self->s4 < self->s0) {
        short minus1 = -1;
        res = self->s6;
        self->s6 = self->s8[res];
        self->s8[res] = minus1;
        self->s4++;
    } else {
        func_0019F5C0(self);
        res = func_001A5E70(self);
    }
    return res;
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAD68);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AADB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAE98);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAEF0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAF58);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAFB0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AAFB8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB048);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB050);

extern void *D_0030A7A4;
void func_001AB060(void *a) {
    if (a) {
        D_0030A7A4 = a;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB100);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB108);

extern char D_002F6BA8[];
void func_001AB218();
void func_00181590();
void func_001AB110(int a0, int a1) {
    *(int *)((char *)(a0) + 12) = (int)D_002F6BA8;
    func_001AB218();
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

void func_001AB160(void *arg0, void *arg1) {
    ((void (*)(void *, s32))(void *)((*(s32 *)((u8 *)((*(s32 *)((u8 *)(arg0) + 12))) + 36))))(((char *)(arg0) + *(s16 *)((char *)((*(s32 *)((u8 *)(arg0) + 12))) + 32)), arg1);
    *(s32 *)((u8 *)(arg0) + 0) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB1A8);

int func_001BC080();
int func_001BC080();
void func_001AB218(arg0) void *arg0; {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (4)));
    if (temp_4 != 0) {
        func_001BC080(temp_4);
        (*(int *)((char *)(arg0) + (4))) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB250);

void *func_001AB2A8(void *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((char *)(arg0) + (0x44))) = arg2;
    (*(s32 *)((char *)(arg0) + (0x48))) = arg1;
    (*(s32 *)((char *)(arg0) + (0x4C))) = 0;
    memset(arg0 + 0x40, 0, 4);
    (*(long *)((char *)(arg0) + (0x40))) = (long) ((*(long *)((char *)(arg0) + (0x40))) | 1);
    return arg0;
}

#include "common.h"

int memset();

int func_001AB2F8(int arg0, int arg1, int arg2) {
    *(u128 *)((char *)arg0 + 0) = *(u128 *)((char *)arg2 + 0);
    *(u128 *)((char *)arg0 + 16) = *(u128 *)((char *)arg2 + 16);
    *(u128 *)((char *)arg0 + 32) = *(u128 *)((char *)arg2 + 32);
    *(u128 *)((char *)arg0 + 48) = *(u128 *)((char *)arg2 + 48);
    *(int *)((char *)arg0 + 72) = arg1;
    *(int *)((char *)arg0 + 76) = 0;
    memset(arg0 + 64, 0, 4);
    *(long *)((char *)arg0 + 64) = (long) (*(long *)((char *)arg0 + 64) | 2);
    return arg0;
}
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec_1ab368;

static inline void cp_1ab368(Vec_1ab368 *dst, const Vec_1ab368 *src) {
    *dst = *src;
}

void *func_001AB368(char *self, int p1, char *p2, int p3) {
    char *t = self + 0x40;
    cp_1ab368((Vec_1ab368 *)self, (Vec_1ab368 *)p2);
    cp_1ab368((Vec_1ab368 *)(self + 0x10), (Vec_1ab368 *)(p2 + 0x10));
    cp_1ab368((Vec_1ab368 *)(self + 0x20), (Vec_1ab368 *)(p2 + 0x20));
    cp_1ab368((Vec_1ab368 *)(self + 0x30), (Vec_1ab368 *)(p2 + 0x30));
    *(int *)(self + 0x48) = p1;
    *(int *)(self + 0x4C) = 0;
    *(int *)(self + 0x44) = p3;
    memset(t, 0, 4);
    return self;
}

void func_001AB3D0(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0x4C)));
    if (temp_4 != 0) {
        func_001AB3D0(temp_4, 3);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB420);

void func_001AB218();
void func_00181590();
void func_001AB4C8(int a0, int a1) {
    *(int *)((char *)(a0) + 12) = (int)D_002F6BA8;
    func_001AB218();
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB518);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB520);

extern char D_002F6B20[];
int func_001ACAE0();
int func_001AB538(int a0) {
    int r1;
    *(int *)((char *)(a0) + 72) = (int)D_002F6B20;
    r1 = func_001ACAE0();
    *(int *)((char *)(a0) + 56) = 1;
    *(int *)((char *)(a0) + 44) = 0;
    *(int *)((char *)(a0) + 48) = 0;
    *(int *)((char *)(a0) + 52) = 0;
    *(int *)((char *)(a0) + 60) = 0;
    *(int *)((char *)(a0) + 64) = 0;
    *(int *)((char *)(a0) + 36) = 0;
    *(int *)((char *)(a0) + 40) = 0;
    return a0;
}

void func_001ACB18();
void func_00181590();
void func_001AB590(char *self, int flags) {
    *(void **)(self + 0x48) = D_002F6B20;
    func_001ACB18(self, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

void func_001ACB88();
void func_001AB5E8(int a0, int a1, int a2) {
    *(int *)((char *)(a0) + 44) = a1;
    func_001ACB88(a0, a2);
    __asm__ volatile ("");
}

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


void func_001AB668(void *arg0) {
    struct {
        int unk0;
        short idx;
        short count;
        struct {
            short cap;
            short unk2;
            short unk4;
            short unk6;
            short *arr;
        } *pool;
    } *it = arg0;
    it->idx = 0;
    it->count = 0;
    while (it->idx < it->pool->cap - 1 && it->pool->arr[it->idx] != -1) {
        it->idx++;
    }
}

char *func_001AB6E0(char *a) { return *(char **)(*(char **)(a + 8) + 0xc) + *(short *)(a + 4) * 16; }

struct Inner_001AB6F8 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001AB6F8 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001AB6F8 *p;
};
void func_001AB6F8(struct Iter_001AB6F8 *arg0) {
    if (arg0->pos < arg0->p->count - 1) {
        while (arg0->pos < arg0->p->count) {
            arg0->idx++;
            if (arg0->p->arr[arg0->idx] == -1) {
                arg0->pos++;
                break;
            }
        }
    } else {
        arg0->pos = arg0->p->count;
    }
}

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


void func_001AB870(void *arg0) {
    struct {
        int unk0;
        short idx;
        short count;
        struct {
            short cap;
            short unk2;
            short unk4;
            short unk6;
            short *arr;
        } *pool;
    } *it = arg0;
    it->idx = 0;
    it->count = 0;
    while (it->idx < it->pool->cap - 1 && it->pool->arr[it->idx] != -1) {
        it->idx++;
    }
}

struct Inner_001AB8E8 {
    u8 pad[4];
    s16 count;
    s16 pad6;
    s16 *arr;
};
struct Iter_001AB8E8 {
    u8 pad[4];
    s16 idx;
    s16 pos;
    struct Inner_001AB8E8 *p;
};
void func_001AB8E8(struct Iter_001AB8E8 *arg0) {
    if (arg0->pos < arg0->p->count - 1) {
        while (arg0->pos < arg0->p->count) {
            arg0->idx++;
            if (arg0->p->arr[arg0->idx] == -1) {
                arg0->pos++;
                break;
            }
        }
    } else {
        arg0->pos = arg0->p->count;
    }
}

char *func_001AB968(char *a) { return *(char **)(*(char **)(a + 8) + 0xc) + *(short *)(a + 4) * 16; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AB980);

void func_001ACB18();
void func_00181590();
void func_001ABAD8(char *self, int flags) {
    *(void **)(self + 0x48) = D_002F6B20;
    func_001ACB18(self, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABB30);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABB38);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABBC8);

extern char D_002F6B50[]; int *func_001ABD20(int *a) { a[0] = 0; a[3] = (int)D_002F6B50; a[1] = 0; *(char *)(a + 2) = 0; return a; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABD40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABD48);

void func_001ABD50(char *self, int a1) {
    char *vt;
    *(float *)(self + 0x18) = 1.0f;
    *(float *)(self + 0x1C) = 1.0f;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    vt = *(char **)(self + 0xC);
    ((void (*)(char *))*(void **)(vt + 0x24))(self + *(short *)(vt + 0x20));
    *(int *)self = a1;
}

#include "common.h"

void func_001ABDB0(char *arg0, int arg1, float *arg2, float *arg3) {
    float x;
    float y;
    float dx;
    float dy;
    void **vt;
    void (*fn)();

    x = arg2[0];
    dx = arg3[0] - x;
    y = arg2[1];
    dy = arg3[1] - y;
    *(float *)(arg0 + 0x10) = x;
    *(float *)(arg0 + 0x14) = y;
    vt = *(void ***)(arg0 + 0xC);
    *(float *)(arg0 + 0x18) = dx;
    *(float *)(arg0 + 0x1C) = dy;
    fn = (void (*)())vt[9];
    fn(arg0 + *(short *)(vt + 8));
    *(int *)arg0 = arg1;
}
INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABE20);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABEA8);

struct Vt_1ABEB0 { short adj; short pad; void (*fn)(char *, int, int); };
void func_001ABEB0(char *self, int a1) {
    int tmp;
    struct Vt_1ABEB0 *vt = (struct Vt_1ABEB0 *)(*(char **)(self + 0xC) + 0x40);
    char *adj_self = self + vt->adj;
    func_0011BF10(&tmp, 0xF);
    vt->fn(adj_self, a1, tmp);
}

extern char D_002F6988[];
int memset();
int func_001ABF18(int a0) {
    int r1;
    *(int *)((char *)(a0) + 0) = 0;
    *(int *)((char *)(a0) + 4) = 0;
    *(char *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = (int)D_002F6988;
    r1 = memset((a0 + 16), 0, 4);
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABF68);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ABF70);

void func_001815F0();
void func_001AB218();
s32 memset(void *, s32, s32);           /* extern */

void func_001ABF78(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;

    (*(s32 **)((char *)(arg0) + (0xC))) = &D_002F6988;
    if ((*(s32 *)((char *)(arg0) + (0x10))) & 0x100) {
        temp_4 = (*(s32 *)((char *)(arg0) + (0x14)));
        if (temp_4 != 0) {
            func_001815F0(temp_4);
        }
        temp_4_2 = (*(s32 *)((char *)(arg0) + (0x18)));
        if (temp_4_2 != 0) {
            func_001815F0(temp_4_2);
        }
    }
    memset(arg0 + 0x10, 0, 4);
    (*(s32 *)((char *)(arg0) + (0x14))) = 0;
    (*(s32 *)((char *)(arg0) + (0x18))) = 0;
    (*(s32 **)((char *)(arg0) + (0xC))) = &D_002F6BA8;
    func_001AB218(arg0);
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

void func_001AC028(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (*(s32 *)(arg0 + 0x10) & 0x100) {
        if (*(s32 *)(arg0 + 0x14) != 0) {
            func_001815F0(*(s32 *)(arg0 + 0x14));
        }
        if (*(s32 *)(arg0 + 0x18) != 0) {
            func_001815F0(*(s32 *)(arg0 + 0x18));
        }
    }
    memset(arg0 + 0x10, 0, 4);
    *(s8 *)(arg0 + 0x10) = arg1;
    *(s32 *)(arg0 + 0x14) = arg2;
    *(s32 *)(arg0 + 0x18) = arg3;
}

#include "common.h"



void func_001AC0C0(char *self, int flags) {
    char *p;
    p = *(char **)(self + 8);
    if (p) {
        char *s;
        char *e;
        __asm__("move %0,%1" : "=r"(s) : "r"(p));
        e = p + *(int *)(p - 0x10) * 0x10;
        if (s != e) {
            do {
                e -= 0x10;
            } while (p != e);
        }
        func_001815F0(s - 0x10);
    }
    if (flags & 1) {
        func_00181590(self);
    }
}
#include "common.h"

int func_001AC140(a0)
    int a0;
{
    *(int *)(a0 + 0) = 0;
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    *(float *)(a0 + 12) = 1.0f;
    *(float *)(a0 + 16) = 1.0f;
    return a0;
}
s32 func_001815C0(int);                         /* extern */

void *func_001AC168(void *arg0) {
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (8))) = 1;
    (*(s32 *)((char *)(arg0) + (0xC))) = 1;
    (*(s32 *)((char *)(arg0) + (0))) = func_001815C0(4);
    return arg0;
}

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

extern void *malloc(unsigned int) __asm__("func_001815C0");
extern void func_001815F0(void *);
extern void *func_00181560(unsigned int);
extern int func_001A9AF0(void *, int);
extern void *func_001AC420(void *, int);
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_C268;

int func_001AC268(Arr_C268 *self, int key) {
    int o = func_001A9AF0(self, key);
    if (o == 0) {
        o = (int)func_001AC420(func_00181560(0x14), key);
        if (self->count == self->cap) {
            unsigned int cap = self->count + self->grow;
            int *p = (int *)malloc(cap << 2);
            unsigned int i;
            for (i = 0; i < self->count; i++) {
                p[i] = self->data[i];
            }
            if (self->data != 0) {
                func_001815F0(self->data);
            }
            self->data = p;
            self->cap = cap;
        }
        self->data[self->count++] = o;
    }
    return o;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC360);

int func_00203DC8();


void *func_001AC368(void *arg0, int arg1, int arg2) {
    func_00164F50(arg0);
    func_0011BF10(arg0 + 0x10, 0xF);
    (*(int *)((char *)(arg0) + (0x14))) = 0x11;
    func_00203DC8(arg0 + 0x18, arg2);
    (*(float *)((char *)(arg0) + (8))) = 1.0f;
    (*(float *)((char *)(arg0) + (0xC))) = 1.0f;
    return arg0;
}

void func_00203BA8();
void func_00181590();
void func_001AC3D0(int a0, int a1) {
    func_00203BA8((a0 + 24));
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC418);

s32 func_001815C0(int);                         /* extern */

void *func_001AC420(void *arg0, s32 arg1) {
    void *temp_2;

    (*(s32 *)((char *)(arg0) + (0))) = arg1;
    temp_2 = arg0 + 4;
    (*(s32 *)((char *)(temp_2) + (8))) = 0xA;
    (*(s32 *)((char *)(temp_2) + (0xC))) = 0xA;
    (*(s32 *)((char *)(temp_2) + (4))) = 0;
    (*(s32 *)((char *)(arg0) + (4))) = func_001815C0(0x28);
    return arg0;
}

void func_00181590();


void func_001A9BA8();

void func_001AC468(int a0, int a1) {
    func_001A9BA8();
    if (*(int *)((char *)(a0) + 4) != 0) {
        func_001815F0(*(int *)((char *)(a0) + 4));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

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

extern void *Alloc_C580(unsigned int) __asm__("func_001815C0");
extern void func_001815F0(void *);
typedef struct {
    int *data;
    unsigned int count;
    unsigned int cap;
    int grow;
} Arr_C580;
typedef struct {
    char pad0[0x4];
    Arr_C580 arr;
} Obj_C580;

void func_001AC580(Obj_C580 *self, int v) {
    Arr_C580 *a = &self->arr;
    if (a->count == a->cap) {
        unsigned int cap = a->count + a->grow;
        int *p = (int *)Alloc_C580(cap << 2);
        unsigned int i;
        i = 0;
        if (a->count != 0) {
            int *s = self->arr.data;
            int *d = p;
            do {
                *d++ = *s++;
                i++;
            } while (i < a->count);
        }
        if (a->data != 0) {
            func_001815F0(a->data);
        }
        a->data = p;
        a->cap = cap;
    }
    a->data[a->count++] = v;
}

int func_001AC140();
extern int D_002F67E0[16];
extern int D_002F6C00[16];
void *func_001AC658(void *arg0) {
    int var_3;
    void *var_2;
    (*(int **)((char *)(arg0) + (0x14))) = &D_002F6C00;
    func_001AC140();
    (*(int *)((char *)(arg0) + (0x18))) = 0;
    var_2 = arg0 + 0x28;
    (*(int **)((char *)(arg0) + (0x14))) = &D_002F67E0;
    var_3 = 2;
    do {
        (*(int *)((char *)(var_2) + (-0xC))) = 0;
        var_3 -= 1;
        (*(int *)((char *)(var_2) + (0))) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC6C0);

extern void func_00181590(void *);

void func_00181590();

void func_001AC0C0();


void func_001AC730();


void func_001AC6C8(int a0, int a1) {
    *(int *)((char *)(a0) + 20) = (int)D_002F67E0;
    func_001AC730();
    *(int *)((char *)(a0) + 20) = (int)D_002F6C00;
    func_001AC0C0(a0, 2);
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

int func_001C0A40();
void func_001AC730(int a0)
{
  char *new_var;
  int i = 0;
  if ((*((int *) (((char *) a0) + 24))) > 0)
  {
    int p = a0 + 0x28;
 do { do { i++; func_001BC080(*((int *) (((char *) p) - 0xC))); new_var = ((char *) p) - 0xC; *((int *) new_var) = 0; func_001C0A40(*((int *) p)); *((int *) p) = 0; p += 4; } while (i < (*((int *) (((char *) a0) + 24)))); } while (0);
  }
}
__asm__(".set noreorder\nnop\n.set reorder");

int func_001AA820();
void func_001AC7A0(int a0) {
    func_001AA820(a0, *(int *)((char *)(*(int *)((char *)(a0) + 28)) + 8));
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC7C0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC868);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001AC870);


void func_001AAAD8();
int func_001AC878(void *arg0) {
    struct {
        short s0;
        short s2;
        short s4;
        short s6;
        unsigned short *s8;
    } *self = arg0;
    int res;
    if (self->s4 < self->s0) {
        short minus1 = -1;
        res = self->s6;
        self->s6 = self->s8[res];
        self->s8[res] = minus1;
        self->s4++;
    } else {
        func_001AAAD8(self);
        res = func_001AC878(self);
    }
    return res;
}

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

short func_001ACA58(char *self) {
    return *(short *)(*(char **)(self + 0x8) + 0x4);
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");


void func_001AC0C0();
void func_00181590();
void func_001ACA70(char *self, int flags) {
    *(void **)(self + 0x14) = D_002F6C00;
    func_001AC0C0(self, 2);
    if (flags & 1) {
        func_00181590(self);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACAC8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001ACAD0);

extern char D_002F6C30[];
int func_001ACAE0(int a0) {
    *(int *)((char *)(a0) + 16) = (int)D_002F6C30;
    *(short *)((char *)(a0) + 2) = 10;
    *(short *)((char *)(a0) + 6) = -1;
    *(short *)((char *)(a0) + 0) = 0;
    *(short *)((char *)(a0) + 4) = 0;
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    return a0;
}

void func_001815F0();
void func_001ACB18(char *a0, s32 a1) {
    *(void **)(a0 + 0x10) = D_002F6C30;
    if (*(void **)(a0 + 8) != 0) {
        func_001815F0(*(void **)(a0 + 8));
    }
    if (*(void **)(a0 + 0xC) != 0) {
        func_001815F0(*(void **)(a0 + 0xC));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}


void func_001ACB88(void *arg0, unsigned int arg1) {
    short temp_16;
    if ((unsigned int) (*(short *)((char *)(arg0) + (0))) < arg1) {
        temp_16 = (*(short *)((char *)(arg0) + (2)));
        (*(short *)((char *)(arg0) + (2))) = (short) (arg1 - (unsigned short) (*(short *)((char *)(arg0) + (0))));
        func_001AAAD8();
        (*(short *)((char *)(arg0) + (2))) = temp_16;
    }
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9098);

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9148);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B91C8);

int func_0019D248();
void func_001B9278(int a0, int a1) {
    func_0019D248((a0 + 0xde00), a1, 0, 1);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B92A0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B92D8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9398);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B93A0);

void func_001B0EA8();
void func_001B93B8(void) {
    func_001B0EA8();
    __asm__ volatile ("");
}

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

#include "common.h"

extern char D_00370380[];


void func_001B9570(int a0, int a1) {
    func_0019D248((a0 * 0x1C) + (int)D_00370380, a1, 0, 0);
    __asm__ volatile ("");
}
extern char D_00370380[]; int func_001B95A8(int i) { char *p = D_00370380 + i * 28; return *(int *)(p + 12); }

#include "common.h"

extern char D_002F6C58[];

int func_002C75E8();
void func_001A0FD8();
void func_001B3A70();

void func_001B95C8(int arg0, int arg1) {
    char buf[256];
    int i;
    char *p;

    p = D_00370380;
    i = 0;
    do {
        func_002C75E8(buf, D_002F6C58, arg0, i);
        i++;
        func_001A0FD8(p, buf, 0);
        p += 0x1C;
    } while (i < 3);
    func_001B3A70(arg1);
}
INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9660);

void func_001B9668(int node, char *p[]) {
    char *n;
    int empty;
    if (*p != 0) {
        empty = 0;
        do {
            n = *p;
            empty = *(int *)(n + 0x10) == 0;
            p = (char **)(n + 0x10);
        } while (!empty);
    }
    *p = (char *)node;
    *(int *)(node + 0x10) = 0;
}
__asm__(".set noreorder\nnop\nnop\nnop\nnop\nnop\nnop\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B96B8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9728);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9730);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B97B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B97E0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9840);

void func_001B9848(void *arg0, void **arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = (*(void **)((char *)(arg0) + (0x140)));
    temp_2 = (*(void **)((char *)(arg0) + (0x13C)));
    if (temp_3 == 0) {
        *arg1 = temp_2;
        if (temp_2 != 0) {
            (*(void **)((char *)(temp_2) + (0x140))) = 0;
        }
    } else {
        (*(void **)((char *)(temp_3) + (0x13C))) = temp_2;
        temp_3_2 = (*(void **)((char *)(arg0) + (0x13C)));
        if (temp_3_2 != 0) {
            (*(void **)((char *)(temp_3_2) + (0x140))) = (void *) (*(void **)((char *)(arg0) + (0x140)));
        }
    }
    (*(void **)((char *)(arg0) + (0x140))) = 0;
    (*(void **)((char *)(arg0) + (0x13C))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9888);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9920);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9928);

extern char D_00370450[];
struct S_1B9938 { char pad0[0xF0]; float x, y, z; char pad1[0x14]; float a, b, c; char pad2[0xC8]; unsigned char flag; char pad3[0x1B]; };
void func_001B9938(int idx) {
    struct S_1B9938 *p = (struct S_1B9938 *)D_00370450 + idx;
    p->flag = 1;
    p->x = p->a;
    p->y = p->b;
    p->z = p->c;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9970);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9978);

s32 func_001B7738(f32, f32);

void func_001B99B8(f32 fp0) {
    func_001B7738(fp0, 1.0f);
}

int func_001B7AE0();
extern int D_003A1120[16];

void func_001B99E0(void) {
    int i;
    int *arr = D_003A1120;
    for (i = 0; i < 16; i++) {
        if (arr[i] != 0) {
            func_001B7AE0((char)i);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9A40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9AA8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9AB0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001B9B58);

void *func_001B9B60(void *arg0) {
    s32 var_2;

    var_2 = 15;
    while (--var_2 != -1) {}
    (*(s32 *)((char *)(arg0) + (8))) = 0x10;
    (*(s32 *)((char *)(arg0) + (0))) = 0;
    (*(s32 *)((char *)(arg0) + (4))) = 0;
    return arg0;
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001BF298);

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

void func_001C1740();

void func_001BFC18(char *a0, int a1) {
    unsigned int i = 0;
    while (i < *(unsigned int *)(a0 + 8)) {
        func_001C1740((*(int **)(a0 + 0xC))[i]);
        i++;
    }
    if (*(void **)(a0 + 0xC) != 0) {
        func_001815F0(*(void **)(a0 + 0xC));
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}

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

int func_0019F908();
int func_001C00A8(int a0) {
    int r1;
    *(int *)((char *)(a0) + 16) = 0;
    r1 = func_0019F908((a0 + 40));
    *(int *)((char *)(a0) + 96) = 1;
    *(char *)((char *)(a0) + 100) = 0;
    *(char *)((char *)(a0) + 101) = 0;
    *(char *)((char *)(a0) + 102) = 0;
    return a0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C00F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0188);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0190);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C01F0);

int func_001C0250(int arg0, int arg1) {
    int t1;
    int t2;
    t1 = *(int *)((char *)arg0 + 96);
    t2 = func_001A0640(arg1, t1);
    return t2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0278);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0328);

#include "common.h"

extern char D_0030A4A0[] __attribute__((section(".sbss")));
void func_001BC468(void *, int, int);

void func_001C0370(int *a0, int a1, int a2) {
    a0 += a2;
    func_001BC468(D_0030A4A0, a1, *(int *)(*a0 + 0x14) + 0xC);
}
INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C03A8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C03B0);

int func_001C03C0(unsigned int *a0) { unsigned int i; unsigned int n = *((unsigned int *)(((char *)(a0)) + 0x10)); unsigned int r = 0; for (i = 0; i < n; i++) { unsigned char *p = (unsigned char *)a0[i]; r |= p[0] & 1; } return r; }

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0400);

extern int D_0030A810;
void func_001C0408(void) {
    D_0030A810 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0410);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0490);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0500);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0508);

#include "common.h"


struct VtblEntry_001C0588 {
    short delta;
    short index;
    void (*pfn)();
};

struct Sub_001C0588 {
    char pad[0x6C];
    struct VtblEntry_001C0588 *vtbl;
};

struct Self_001C0588 {
    char pad0[0x8];
    struct Arr_001C0588 *f08;
    char pad1[0xF0];
};

struct Arr_001C0588 {
    struct Sub_001C0588 *items[4];
    unsigned int count;
};

void func_001C0588(struct Self_001C0588 *a0, int a1) {
    unsigned int i;
    struct Arr_001C0588 *arr = a0->f08;
    if (arr != 0) {
        for (i = 0; i < arr->count; i++) {
            struct Sub_001C0588 *sub = arr->items[i];
            if (sub != 0) {
                sub->vtbl[1].pfn((char *)sub + sub->vtbl[1].delta, 3);
            }
        }
        func_00181590(arr);
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}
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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0770);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0778);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C07F8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0828);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0850);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0880);

int func_001C0960(int arg0, void *arg1) {
    int var_4;
    unsigned char temp_3;
    temp_3 = (*(unsigned char *)((char *)(arg1) + (8)));
    var_4 = 2;
    if (temp_3 != 1) {
        var_4 = (temp_3 >= 5U) ? 4 : 3;
    }
    return var_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0988);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C09F0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0A40);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0AD0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C0AD8);

#include "common.h"

void *func_001816C8();

void func_00205488();



void func_001C0B08(char *arg0, int arg1) {
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(arg0 + 8); i++) {
        func_00205488(func_001816C8(), *(char **)(arg0 + 0x18) + (i << 2));
    }
    {
        register char *p __asm__("$4") = *(char **)(arg0 + 0x18);
        if (p != 0) {
            char *e = p + *(int *)(p - 0x10) * 4;
            char *b = p;
            if (p != e) {
                do {
                    e -= 4;
                } while (b != e);
            }
            __asm__("" : "+r"(p));
            func_001815F0(p - 0x10);
        }
    }
    if (*(int *)(arg0 + 0xC) != 0) {
        func_001815F0(*(int *)(arg0 + 0xC));
    }
    if (*(int *)(arg0 + 0x10) != 0) {
        func_001815F0(*(int *)(arg0 + 0x10));
    }
    if (*(int *)(arg0 + 0x14) != 0) {
        func_001815F0(*(int *)(arg0 + 0x14));
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}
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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C10E0);

int *func_001C1198(int *a) {
    a[0] = 0;
    a[1] = 0;
    return a;
}

/* extern */


void func_001C11A8(int a0, int a1) {
    unsigned int i;
    int v = (*(int *)(a0 + 4) == 0);
    if (*(unsigned int *)(a0 + 4) != 0) {
        for (i = 0; i < *(unsigned int *)(a0 + 4); i++) {
            int p = ((*(int **)(a0)))[i];
            if (p != 0) {
                func_001C1410(p, 3);
            }
        }
        if (*(int *)(a0) != 0) {
            func_001815F0(*(int *)(a0));
        }
    }
    *(int *)(a0) = 0;
    *(int *)(a0 + 4) = 0;
    if (a1 & 1) {
        func_00181590(a0);
    }
}

int func_001815C0();
void func_001C1250(void *arg0, int arg1) {
    (*(int *)((char *)(arg0) + (4))) = arg1;
    (*(int *)((char *)(arg0) + (0))) = func_001815C0(arg1 * 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1280);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1330);

int *func_001C13F0(int *a) { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; *(char *)(a + 4) = 0; return a; }

void func_001C1410(void *arg0, int arg1) {
    int temp_2;
    int var_16;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    temp_4 = (*(void **)((char *)(arg0) + (0xC)));
    if (temp_4 != 0) {
        func_001815F0(temp_4);
    }
    var_16 = 0;
    if ((*(unsigned char *)((char *)(arg0) + (0x10))) != 0) {
        do {
            temp_2 = var_16 + 1;
            func_00181590((*(void **)((char *)((*(void **)((char *)(arg0) + (0)))) + ((var_16 * 4)))));
            var_16 = temp_2;
        } while (var_16 < (int) (*(unsigned char *)((char *)(arg0) + (0x10))));
    }
    temp_4_2 = (*(void **)((char *)(arg0) + (0)));
    if (temp_4_2 != 0) {
        func_001815F0(temp_4_2);
    }
    temp_4_3 = (*(void **)((char *)(arg0) + (4)));
    if (temp_4_3 != 0) {
        func_001815F0(temp_4_3);
    }
    temp_4_4 = (*(void **)((char *)(arg0) + (8)));
    if (temp_4_4 != 0) {
        func_001815F0(temp_4_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1588);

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

struct S_001C1A90 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A3F08(void *, struct S_001C1A90 **, s32);
void func_001C1A90(void *a0, s32 *a1, struct S_001C1A90 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A3F08(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1AE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1BA0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1C78);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C1E18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2078);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2218);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2470);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2478);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2618);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2870);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2878);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2A18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2C70);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2C78);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C2E18);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3070);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C32C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C3520);

void func_00203BA8();
void func_001A4E88();
void func_001815F0();
void func_001C3778(char *self, s32 flags) {
    char *p;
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

extern char D_002F95C0[];
void func_00203BA8();
void func_001A4FF0();
void func_001815F0();
void func_001C38C0(char *self, s32 flags) {
    char *p;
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

extern char D_002F9228[];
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

extern char D_002F9570[];
void func_00203BA8();
void func_001A4780();
void func_001815F0();
void func_001C3B20(char *self, s32 flags) {
    char *p;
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

extern char D_002F9188[];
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

extern char D_002F9520[];
void func_00203BA8();
void func_001A48E8();
void func_001815F0();
void func_001C3C80(char *self, s32 flags) {
    char *p;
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

extern char D_002F90E8[];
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

extern char D_002F94D0[];
void func_00203BA8();
void func_001A4A50();
void func_001815F0();
void func_001C3DE0(char *self, s32 flags) {
    char *p;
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

extern char D_002F9048[];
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

extern char D_002F9480[];
void func_00203BA8();
void func_001A4BB8();
void func_001815F0();
void func_001C3F40(char *self, s32 flags) {
    char *p;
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

extern char D_002F8FA8[];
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

extern char D_002F9430[];
void func_00203BA8();
void func_001A4D20();
void func_001815F0();
void func_001C40A0(char *self, s32 flags) {
    char *p;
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

extern char D_002F8F08[];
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

extern char D_002F93E0[];
void func_00203BA8();
void func_001A5158();
void func_001815F0();
void func_001C4200(char *self, s32 flags) {
    char *p;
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

extern char D_002F8E68[];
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

extern char D_002F9390[];
void func_00203BA8();
void func_001A52C0();
void func_001815F0();
void func_001C4360(char *self, s32 flags) {
    char *p;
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

extern char D_002F8DC8[];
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

struct S_001C57F0 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A0CD8(void *, struct S_001C57F0 **, s32);
void func_001C57F0(void *a0, s32 *a1, struct S_001C57F0 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A0CD8(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5840);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5900);

void func_001C59D0(void) {
}

struct S_001C59D8 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A45F8(void *, struct S_001C59D8 **, s32);
void func_001C59D8(void *a0, s32 *a1, struct S_001C59D8 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A45F8(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5A28);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5AE8);

void func_001C5BB8(void) {
}

struct S_001C5BC0 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A3818(void *, struct S_001C5BC0 **, s32);
void func_001C5BC0(void *a0, s32 *a1, struct S_001C5BC0 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A3818(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5C10);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5CD0);

void func_001C5DA0(void) {
}

struct S_001C5DA8 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A3B90(void *, struct S_001C5DA8 **, s32);
void func_001C5DA8(void *a0, s32 *a1, struct S_001C5DA8 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A3B90(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5DF8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5EB8);

void func_001C5F88(void) {
}

struct S_001C5F90 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A34A0(void *, struct S_001C5F90 **, s32);
void func_001C5F90(void *a0, s32 *a1, struct S_001C5F90 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A34A0(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C5FE0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C60A0);

void func_001C6170(void) {
}

struct S_001C6178 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A3128(void *, struct S_001C6178 **, s32);
void func_001C6178(void *a0, s32 *a1, struct S_001C6178 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A3128(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C61C8);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6288);

void func_001C6358(void) {
}

struct S_001C6360 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A0E58(void *, struct S_001C6360 **, s32);
void func_001C6360(void *a0, s32 *a1, struct S_001C6360 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A0E58(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C63B0);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6470);

void func_001C6540(void) {
}

struct S_001C6548 {
    u32 ref : 16;
    u32 b16 : 1;
    u32 b17 : 1;
};
void func_001A4280(void *, struct S_001C6548 **, s32);
void func_001C6548(void *a0, s32 *a1, struct S_001C6548 *a2) {
    a2->b17 = 0;
    a2->ref++;
    func_001A4280(a0, &a2, *a1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6598);

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6658);

void func_001C6728(void) {
}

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

INCLUDE_ASM("asm/nonmatchings/cod/0A1328", func_001C6E00);

void func_001C6E10(void) {
    func_001BF700(1, 0xFFFF);
    __asm__ volatile ("");
}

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

int func_001C6E98(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    int t5;
    short t6;
    int t7;
    int t8;
    int t9;
    short t10;
    int t11;
    int t12;
    int t13;
    short t14;
    int t15;
    int t16;
    int t17;
    short t18;
    int t19;
    int t20;
    int t21;
    short t22;
    int t23;
    int t24;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 4, 1);
    t5 = *(int *)arg1;
    t6 = *(short *)((char *)t5 + 184);
    t7 = *(int *)((char *)t5 + 188);
    t8 = ((int (*)())t7)((arg1 + t6), (arg0 + 4));
    t9 = *(int *)arg1;
    t10 = *(short *)((char *)t9 + 16);
    t11 = *(int *)((char *)t9 + 20);
    t12 = ((int (*)())t11)((arg1 + t10), (arg0 + 16), 16, 1);
    t13 = *(int *)arg1;
    t14 = *(short *)((char *)t13 + 16);
    t15 = *(int *)((char *)t13 + 20);
    t16 = ((int (*)())t15)((arg1 + t14), (arg0 + 32), 16, 1);
    t17 = *(int *)arg1;
    t18 = *(short *)((char *)t17 + 16);
    t19 = *(int *)((char *)t17 + 20);
    t20 = ((int (*)())t19)((arg1 + t18), (arg0 + 48), 16, 1);
    t21 = *(int *)arg1;
    t22 = *(short *)((char *)t21 + 16);
    t23 = *(int *)((char *)t21 + 20);
    t24 = ((int (*)())t23)((arg1 + t22), (arg0 + 64), 16, 1);
    return t24;
}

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
