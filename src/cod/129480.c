#include "common.h"

void func_00208008(void *);
void func_00208068(void *);
s32 func_00208088(void *);
void func_002080A0(void *);
extern u8 D_002EFF00[];

extern char D_002F0008[];
void func_00181590();

void func_00229480(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002294B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002294E8);

float func_00229540(unsigned int *arg0, void *arg1) {
    return (float) (*(unsigned char *)((char *)(((*(int *)((char *)(arg1) + (0x84))) + ((unsigned int) *arg0 >> 0x11))) + (0x18)));
}

float Cond92_InstanceSubtype_Check(void *self, void *p) {
    float t = (*(float *)((char *)self + 8));
    unsigned char b = (*(unsigned char *)((char *)((*(int *)((char *)p + 0x84) + (((*(unsigned int *)((char *)self + 0)) >> 0x11)))) + 0x18));
    if (b == t) {
        return 2.0f * t;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", Cond163_FocusObjectByte0Equals_Check);

void Cond2_Else_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond5_TimeInUnit_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond3_Random_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond65_IsBusy_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond47_ActorSubtypeEquals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond158_IntProp0Bit0_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond67_SoftFlagSet_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond156_VideoStateIs5_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond159_VideoReady_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond171_NodeByte8cMinusGlobal_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond172_TimeSinceMark_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00229890);

float func_002298B8(int arg0, void **arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(unsigned char *)((char *)(*arg1) + (5))) & 1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002298E0);

void func_0018C0B8();
void func_002298F8(void) {
    func_0018C0B8();
    __asm__ volatile ("");
}

int func_002619D8();
float func_00229918(unsigned int *arg0, void *arg1) {
    float var_f0;
    return (func_002619D8((*(int *)((char *)(arg1) + (0x80))), 0) == ((unsigned int) *arg0 >> 0x11)) ? (1.0f) : (0.0f);
}

int func_002619D8();
float func_00229960(int arg0, void *arg1) {
    float var_f0;
    return (!(func_002619D8((*(int *)((char *)(arg1) + (0x80))), 0) & 1)) ? (1.0f) : (0.0f);
}

f32 func_00229998(u32 *arg0, void *arg1)
{
  s32 new_var;
  int new_var2;
  f32 var_f0;
  new_var = *(*((s32 **) (((char *) arg1) + 0x80)));
  new_var2 = new_var & (1 << (((u32) (*arg0)) >> 0x11));
  var_f0 = 0.0f;
  if (new_var2)
  {
    if (var_f0)
    {
      var_f0 = 1.0f;
    }
    else
    {
      var_f0 = 1.0f;
    }
  }
  return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002299D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00229A00);

extern unsigned char D_00309D49;
float Cond171_NodeByte8cMinusGlobal_Check(int arg0, void *arg1) {
    unsigned char temp_3;
    temp_3 = (*(unsigned char *)((char *)(arg1) + (0x8C)));
    if ((temp_3 != 0xFF) && (D_00309D49 != 0xFF)) {
        return (float) (temp_3 - D_00309D49);
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", Cond172_TimeSinceMark_Check);

void Cond49_GotAttachedObject_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond73_GotLinkedObject_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond109_CurrentLinkIndex_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond118_HasXLinks_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond64_LostAllAttachments_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond55_GotAttachmentOnExit_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond48_AttachedToAnAgent_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond124_IsAttached_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

static inline unsigned long get_b_func_00229C70(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 0x4);
    return x >> 7;
}
float func_00229C70(int a0, void *a1) {
    float var_f0 = 0.0f;
    if (get_b_func_00229C70(*(void **)((char *)a1 + 0x0))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00192118(int, int);

float func_00229C98(int a0, int *a1) {
    float var_f0;
    char *r = (char *)func_00192118(*a1 + 0xD4, 6);
    if (r != 0) {
        unsigned int w = *(unsigned int *)(r + 0x18);
        unsigned int v = (w >> 7) & 0x1F;
        unsigned int n = w & 0x1F;
        var_f0 = 0.0f;
        if (v == (n - 1)) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}
__asm__(".set noreorder\nnop\n.set reorder");


float func_00229CF8(int a0, int *a1) {
    float var_f0;
    if (func_00192118((*(int *)(a1 + 0) + 212), 6) != 0) {
        var_f0 = 1.0f;
    } else {
        var_f0 = 0.0f;
    }
    return var_f0;
}
__asm__(".set noreorder\nnop\n.set reorder");

void *func_00192118(int, int);
struct BF_00229D30 {
    u32 val : 5;
};
f32 func_00229D30(void *arg0, s32 *arg1) {
    char *t2 = func_00192118(*arg1 + 0xD4, 6);
    if (t2 != 0) {
        return (f32)((struct BF_00229D30 *)(t2 + 0x18))->val;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00229DA8);

static inline unsigned long get_f_func_00229E30(void *p) {
    unsigned long x = *(int *)((char *)p + 0x4);
    return (x >> 6) & 1;
}
float func_00229E30(int arg0, void *arg1) {
    float var_f0 = 0.0f;
    if (get_f_func_00229E30(*(void **)((char *)arg1 + 0x0))) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void *func_00192118(int, int);
float func_00229E60(int arg0, int *arg1) {
    int temp_4;
    void *temp_2;
    temp_2 = func_00192118(*arg1 + 0xD4, 6);
    if (temp_2 != 0) {
        temp_4 = (*(int *)((char *)(temp_2) + (0x18)));
        if ((temp_4 >> 5) & 1) {
            (*(int *)((char *)(temp_2) + (0x18))) = (int) (temp_4 & ~0x20);
            return 1.0f;
        }
    }
    return 0.0f;
}

float func_00229EC0(int arg0, void **arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((*(int *)((char *)(*arg1) + (0xD0))) != 0) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void func_00229EE8(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00229F18(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_00229F48(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00229F78);

#include "common.h"

int func_0023CC90(int, int, float);

float func_00229FD8(int arg0, int arg1, int arg2, int arg3) {
    float var_f0;
    if (*(int *)(arg3) >= *(int *)(arg1 + 0x94)) {
        var_f0 = (float)func_0023CC90(arg1, arg3, *(float *)(arg0 + 4));
        goto block_4;
    } else {
        var_f0 = 0.0f;
    }
block_4:
    return var_f0;
}
float Cond117_GotUserMessageOnceEquals_Check(unsigned int *a, int b, char *c) {
    unsigned short x = *(unsigned short *)(c + 0x1A);
    unsigned int y = *a >> 17;
    if (x == y) {
        *(unsigned short *)(c + 0x1A) = 0xFFFF;
        return 1.0f;
    } else {
        return 0.0f;
    }
}

void Cond8_IsPathComplete_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond20_InsideEdgeStartNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond21_InsideEdgeEndNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond152_IsInPlayerChunk_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond13_GetRoute_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond104_SubPathKeyDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond107_SubPathPreviousKeyDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond14_GotKeys_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond11_CurrentKey_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond132_KeyPathOnLastKey_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond154_CurrentKeyIsEven_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond102_SubPathKeyRaw_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond103_SubPathKey_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond52_CurrentKeyEquals_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond137_KeyPathNumKeys_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond167_SplineDistanceToAgentRef1_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond134_KeyPathProgress_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond135_KeyPathByte42_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond160_NearestPointEdgeDistanceSquared_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

static inline unsigned long get_b_cond8(void *p) {
    unsigned char c = (*(unsigned long *)((char *)p + 0x40)) >> 3;
    return c & 1;
}
float Cond8_IsPathComplete_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        void *p = *(void **)((char *)a1 + 0x124);
        var_f0 = 0.0f;
        if (get_b_cond8(p)) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

float Cond102_SubPathKeyRaw_Check(int arg0, void *arg1) {
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        return (float) (*(unsigned char *)((char *)((*(void **)((char *)(arg1) + (0x124)))) + (0x3C)));
    }
    return 0.0f;
}

float Cond103_SubPathKey_Check(int arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(void **)((char *)(arg1) + (0x124)));
        if ((*(int *)((char *)(temp_4) + (0x34))) != 0) {
            return (float) (*(unsigned char *)((char *)(temp_4) + (0x3C)));
        }
    }
    return 0.0f;
}

float func_0022A518(int a0, int a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        void *p = *(void **)((char *)a1 + 0x124);
        if (*(int *)((char *)p + 0x34) != 0) {
            var_f0 = 1.0f;
        } else {
            var_f0 = 0.0f;
        }
    } else {
        var_f0 = 0.0f;
    }
    return var_f0;
}

inline static unsigned long read_b_func_0022A580(void *p)
{
  unsigned char c = *((unsigned char *) (((char *) p) + 0x41));
  return c != 0;
}

float func_0022A580(int a0, void *a1)
{
  float var_f0;
  char new_var;
  void *vt = *((void **) (((char *) a1) + 0x14));
  if ((*((int (**)(void *)) (((char *) vt) + 0x7C)))(((char *) a1) + (*((short *) (((char *) vt) + 0x78)))) != 0)
  {
    void *p = *((void **) (((char *) a1) + 0x124));
    var_f0 = 0.0f;
    new_var = read_b_func_0022A580(p);
    if (new_var)
    {
      var_f0 = 1.0f;
    }
 do { return var_f0; } while (0);
  }
  return 0.0f;
}

float func_0022A5E8(int arg0, void *arg1) {
    int var_2;
    var_2 = (*(unsigned char *)((char *)((*(void **)((char *)(arg1) + (0x124)))) + (0x44)));
    if ((var_2 == 0xFF) || (((var_2 += 1) == 0) && (var_2 = 0))) {
        return 0.0f;
    }
    return (float)var_2;
}
__asm__(".set noreorder\nnop\n.set reorder");

float func_0022A620(int arg0, void *arg1) {
    float var_f0;
    unsigned char temp_2;
    temp_2 = (*(unsigned char *)((char *)((*(void **)((char *)(arg1) + (0x124)))) + (0x44)));
    if ((temp_2 == 0xFF) || (var_f0 = 1.0f, (((temp_2 + 1) & 1) != 0))) {
        var_f0 = 0.0f;
    }
    return var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022A658);

float func_0022A6A8(unsigned int *arg0, void *arg1) {
    float var_f0;
    var_f0 = 0.0f;
    if ((((*(unsigned char *)((char *)((*(void **)((char *)(arg1) + (0x124)))) + (0x44))) + 1) & 0xFF) == ((unsigned int) *arg0 >> 0x11)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

float func_0022A6E0(int a, char *b) { return (float)*(unsigned char *)(*(char **)(b+0x124) + 0x41); }

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022A700);

#include "common.h"

s32 func_0022BFD0(s32, void *);

int func_00253588();

float func_0022A760(int arg0, void *arg1) {
    int temp_4;
    unsigned char temp_5;
    int var_2;
    void *temp_2;
    temp_2 = (*(void **)((char *)(arg1) + (0x124)));
    temp_4 = (*(int *)((char *)(temp_2) + (0x34)));
    if (temp_4 != 0) {
        temp_5 = (*(unsigned char *)((char *)(temp_2) + (0x3C))) - 1;
        var_2 = func_00253588(temp_4, temp_5 == 0xFF ? 0 : temp_5);
    } else {
        var_2 = 0;
    }
    if (var_2 != 0 && func_0022BFD0(var_2, arg1) != 0) {
        return 1.0f;
    }
    return 0.0f;
}
float func_0022A7D0(int a, char *b) {
    char *p = *(char **)(b + 0x124);
    if (p) {
        return *(float *)(p + 0x30);
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022A7F0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022A820);

void Cond7_AnimationFinished_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond58_GotAnimationTimeRemaining_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond74_XCycle_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond75_YCycle_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond76_ZCycle_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond85_NodeFlag15_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond83_NodeFlag16_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond84_NodeFlag17_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond94_HeadTrackingFlag25_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond95_HeadTrackingFlag26_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond96_HeadTrackingFlag27_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond97_HeadTrackingFlag28_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond93_HeadTrackingFlag24_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond111_HasPerception0_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond112_HasPerception2_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond113_HasPerception1_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond114_CharacterAnalog_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", CheckAnimationEndedCondition);

INCLUDE_ASM("asm/nonmatchings/cod/129480", Cond58_GotAnimationTimeRemaining_Check);

float func_0022AC40(int arg0, void *arg1) {
    float var_f0;
    void *temp_3;
    void *temp_4;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    var_f0 = 0.0f;
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(void **)((char *)(arg1) + (0x108)));
        if (temp_4 != 0) {
            var_f0 = (float) (*(int *)((char *)(temp_4) + (0xE4))) * 0.005493164f * 0.0027777778f;
        }
    }
    return var_f0;
}

float func_0022ACC0(int arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(void **)((char *)(arg1) + (0x108)));
        if (temp_4 != 0) {
            return (float) (*(int *)((char *)(temp_4) + (0xE8))) * 0.005493164f * 0.0027777778f;
        }
    }
    return 0.0f;
}

float func_0022AD38(int arg0, void *arg1) {
    void *temp_3;
    void *temp_4;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(void **)((char *)(arg1) + (0x108)));
        if (temp_4 != 0) {
            return (float) (*(int *)((char *)(temp_4) + (0xEC))) * 0.005493164f * 0.0027777778f;
        }
    }
    return 0.0f;
}

static inline unsigned long get_b_22ADB0(void *p) {
    unsigned long x = *(unsigned char *)((char *)p + 0x89);
    return x >> 7;
}
float func_0022ADB0(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        var_f0 = 0.0f;
        if (get_b_22ADB0(a1)) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

float func_0022AE18(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        var_f0 = 0.0f;
        if (*(int *)((char *)a1 + 0x88) & 0x10000) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

float func_0022AE80(int a0, void *a1) {
    float var_f0;
    void *vt = *(void **)((char *)a1 + 0x14);
    if ((*(int (**)(void *))((char *)vt + 0x7C))((char *)a1 + *(short *)((char *)vt + 0x78)) != 0) {
        var_f0 = 0.0f;
        if (*(int *)((char *)a1 + 0x88) & 0x20000) {
            var_f0 = 1.0f;
        }
        return var_f0;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", Cond93_HeadTrackingFlag24_Check);

inline static unsigned char get_b_cond94(void *p)
{
  unsigned long x = *((unsigned long *) (p + 0xA0));
  return (x & 0x42000000) == 0x42000000;
}

float Cond94_HeadTrackingFlag25_Check(int a0, void *a1)
{
  float var_f0;
  void *vt = *((void **) (((char *) a1) + 0x14));
  if ((*((int (**)(void *)) (((char *) vt) + 0x7C)))(((char *) a1) + (*((short *) (((char *) vt) + 0x78)))) != 0)
  {
    void *p = *((void **) (((char *) a1) + 0x10C));
    if (p != 0)
    {
      var_f0 = 0.0f;
      if (get_b_cond94(p))
      {
        var_f0 = 1.0f;
      }
      return var_f0;
    }
  }
  return 0.0f;
}

inline static char get_b_cond95(void *p) {
    unsigned long x = *((unsigned long *) (p + 0xA0));
    return (x & 0x44000000) == 0x44000000;
}

float Cond95_HeadTrackingFlag26_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *((void **) (((char *) a1) + 0x14));
    if ((*((int (**)(void *)) (((char *) vt) + 0x7C)))(((char *) a1) + (*((short *) (((char *) vt) + 0x78)))) != 0) {
        void *p = *((void **) (((char *) a1) + 0x10C));
        if (p != 0) {
            var_f0 = 0.0f;
            if (get_b_cond95(p)) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
    }
    return 0.0f;
}

inline static char get_b_cond96(void *p)
{
  unsigned long x = *((unsigned long *) (p + 0xA0));
  return (x & 0x48000000) == 0x48000000;
}

float Cond96_HeadTrackingFlag27_Check(int a0, void *a1)
{
  float var_f0;
  void *vt = *((void **) (((char *) a1) + 0x14));
  if ((*((int (**)(void *)) (((char *) vt) + 0x7C)))(((char *) a1) + (*((short *) (((char *) vt) + 0x78)))) != 0)
  {
    void *p = *((void **) (((char *) a1) + 0x10C));
    if (p != 0)
    {
      var_f0 = 0.0f;
      if (get_b_cond96(p))
      {
        var_f0 = 1.0f;
      }
      return var_f0;
    }
  }
  return 0.0f;
}

inline static unsigned char get_b_cond97(void *p) {
    unsigned long x = *((unsigned long *) (p + 0xA0));
    return (x & 0x50000000) == 0x50000000;
}

float Cond97_HeadTrackingFlag28_Check(int a0, void *a1) {
    float var_f0;
    void *vt = *((void **) (((char *) a1) + 0x14));
    if ((*((int (**)(void *)) (((char *) vt) + 0x7C)))(((char *) a1) + (*((short *) (((char *) vt) + 0x78)))) != 0) {
        void *p = *((void **) (((char *) a1) + 0x10C));
        if (p != 0) {
            var_f0 = 0.0f;
            if (get_b_cond97(p)) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
    }
    return 0.0f;
}

int func_0023F820();
float Cond111_HasPerception0_Check(int arg0, void *arg1) {
    float sp0;
    int temp_4;
    void *temp_3;
    sp0 = 0.0f;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(arg1) + (0x110)));
        if (temp_4 != 0) {
            func_0023F820(temp_4, 0, &sp0);
        }
    }
    return sp0;
}

float Cond112_HasPerception2_Check(int arg0, void *arg1) {
    float sp0;
    int temp_4;
    void *temp_3;
    sp0 = 0.0f;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(arg1) + (0x110)));
        if (temp_4 != 0) {
            func_0023F820(temp_4, 2, &sp0);
        }
    }
    return sp0;
}

float Cond113_HasPerception1_Check(int arg0, void *arg1) {
    float sp0;
    int temp_4;
    void *temp_3;
    sp0 = 0.0f;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        temp_4 = (*(int *)((char *)(arg1) + (0x110)));
        if (temp_4 != 0) {
            func_0023F820(temp_4, 1, &sp0);
        }
    }
    return sp0;
}

float func_0022B248(int a0, int a1) {
    return *(float *)((char *)(*(int *)((char *)(*(int *)((char *)(a1) + 132)) + 16)) + 8);
}

void Cond22_MeFacingFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond148_AgentRef1SideOffset_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond126_FocusForwardDot_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond23_FocusFacingMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond24_ClearLineOfSightToFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond149_AgentRef1Visible_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond136_FocusVisible_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond29_HeightAboveFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond140_AgentRef1HeightDifference_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond110_HeightAboveStart_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond26_CanSeeFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond25_FocusAgentCanSeeMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond27_MeFacingRouteNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond28_ClearLineOfSightToRouteNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond35_MeFacingCamera_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond36_CameraFacingMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond37_InCameraFrustrum_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond38_ClearLineOfSightToCamera_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond39_CameraCanSeeMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond40_HeadLookingAtFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond41_HeadCanSeeFocus_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond150_AgentRef1InViewCone_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond42_HeadLookingAtRouteNode_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond155_FocusFromExitPoint_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond43_FocusHeadLookingAtMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond44_FocusHeadCanSeeMe_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond119_PositionX_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void Cond120_PositionY_Dtor(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0022B798(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022B7C8);

void func_0022B7D0(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0022B800(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0022B830(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022B860);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022B8D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022B940);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022B9A8);

float func_0022BA10(int arg0, void *arg1) {
    float var_f0;
    void *temp_3;
    temp_3 = (*(void **)((char *)(arg1) + (0x14)));
    if ((*(int (**)(void *))((char *)(temp_3) + (0x7C)))(arg1 + (*(short *)((char *)(temp_3) + (0x78)))) != 0) {
        return (*(float *)((char *)(arg1) + (0x174)));
    }
    return 0.0f;
}

extern int D_00309D58;
float func_0022BA50(void) {
    return (float)(&D_00309D58)[1];
}

void func_0022BA68(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

void func_0022BA98(void *self, int flags) {
    *(void **)((char *)self + 0x10) = D_002F0008;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

extern int D_00309734;
float func_0022BAC8(void) {
    int g = (&D_00309734)[1];
    float res = 0.0f;
    if ((*(int *)(*(int *)(g + 0x1C) + 4) >> 10) & 1) {
        res = 1.0f;
    }
    return res;
}

float func_0022BB00(void) {
    int g = (&D_00309734)[1];
    float res = 0.0f;
    if ((*(int *)(*(int *)(g + 0x1C) + 4) >> 11) & 1) {
        res = 1.0f;
    }
    return res;
}

void func_002288D0();

void func_0022BB38(void) {
    func_002288D0(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022BB58);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022BFD0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022C0E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022C210);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022C330);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022C950);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022CD68);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022D258);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022D928);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022D9F8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022DA00);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022DB40);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022DC80);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022DE08);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022DFA0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022E138);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022E2F8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022E4B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022E770);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022E888);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022EA78);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022EB58);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022ECB0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022EDD8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022EF18);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022F220);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022F460);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022F5A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022F758);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022FC98);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022FED0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0022FED8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00230298);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002303F0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002306C8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002308C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002309D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00230DF0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002310B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00231538);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00231F98);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00232260);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002326A0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00232A30);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00232D70);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00232ED8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00232FD8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002331F8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002335D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00233700);

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4_241A10;

typedef struct {
    Vec4_241A10 row[4];
    Vec4_241A10 v40;
    char pad_50[0x10];
    unsigned long flags_60;
} Trans_241A10;

typedef struct {
    int unk_0;
    unsigned int flags_4;
    Trans_241A10 *trans_8;
} Node_241A10;

typedef struct {
    Node_241A10 *sub_0;
    char pad_4[0x2C];
    union {
        Node_241A10 *target;
        Vec4_241A10 pos;
    } u30;
    char pad_40[0x48];
    unsigned int flags_88;
    char pad_8C[0x8C];
    Node_241A10 *unk118;
} Self_241A10;

void func_0018AFA8(Trans_241A10 *);

static inline void set_vec4_241A10(Vec4_241A10 *dst, float x, float y, float z, float w) {
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

static inline void copy_vec4_241A10(Vec4_241A10 *dst, Vec4_241A10 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

static inline Vec4_241A10 *get_pos_241A10(Node_241A10 *n) {
    Trans_241A10 *t = n->trans_8;
    if (t->flags_60 & 4) {
        set_vec4_241A10(&t->v40, t->row[3].x, t->row[3].y, t->row[3].z, t->row[3].w);
        t->flags_60 &= ~1UL;
        t->flags_60 &= ~4UL;
    }
    return &t->v40;
}

static inline unsigned char get_target_241A10(Self_241A10 *self, Vec4_241A10 *out) {
    if (self->flags_88 & 1) {
        if (self->u30.target == 0) {
            return 0;
        }
        if (self->u30.target->flags_4 & 1) {
            self->flags_88 &= ~2;
            self->flags_88 &= ~1;
            self->u30.target = 0;
            return 0;
        }
        *out = *get_pos_241A10(self->u30.target);
        return 1;
    }
    if (self->flags_88 & 2) {
        copy_vec4_241A10(out, &self->u30.pos);
        return 1;
    }
    return 0;
}

static inline unsigned char get_target_node_241A10(Self_241A10 *self, Vec4_241A10 *out, Node_241A10 **tgt) {
    *tgt = 0;
    if (self->flags_88 & 1) {
        if (self->u30.target == 0) {
            return 0;
        }
        if (self->u30.target->flags_4 & 1) {
            self->flags_88 &= ~2;
            self->flags_88 &= ~1;
            self->u30.target = 0;
        } else {
            *tgt = self->u30.target;
            *out = *get_pos_241A10(*tgt);
            return 1;
        }
    } else if (self->flags_88 & 2) {
        copy_vec4_241A10(out, &self->u30.pos);
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00233810);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00233A18);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00233F28);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00234020);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00234128);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00234230);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00234338);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002346E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002348D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00234B20);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00235900);

void *func_00192118(int, int);
extern f32 func_002985F8(s32, s32);
s32 func_00235A90(char *arg0, void *arg1, char *arg2) {
    s32 *t16 = *(s32 **)(*(char **)(arg2 + 0x104) + 0x68);
    s32 t4 = *(s32 *)((char *)func_00192118(*(s32 *)arg2 + 0xD4, 3) + 0x24);
    if (t4 != 0) {
        if (func_002985F8(t4, 0xFF) < *(f32 *)(arg0 + 0x54)) {
            if (*t16 == 0) {
                *t16 = 1;
                return 1;
            }
        } else {
            *t16 = 0;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00235B18);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00235C88);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00235E10);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00235F98);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236120);

extern void func_0011C258(void *, s32);
s32 func_002362B8(char *arg0, char *arg1) {
    u16 sp[8];
    if (*(u16 *)(arg0 + 0x80) != 0) {
        func_0011C258(sp, *(s32 *)(func_00192118((s32)(arg1 + 0xD4), 1) + 0x84) + 6);
        return *(u16 *)(arg0 + 0x80) == (sp[0] & 0x7FFF);
    } else {
        s32 tmp = *(s32 *)(arg0 + 0x70);
        return (*(s32 *)(arg1 + 0xD4) & tmp) != 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236328);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236440);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236570);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236658);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002369A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236AF8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236B68);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00236CB8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002372D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002372E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237380);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237530);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237620);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002378C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237A18);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237B88);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237BE0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00237F78);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002380C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00238318);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00238748);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00239B00);

typedef struct {
    Node_241A10 *sub_0;
    char pad_4[0xDC];
    Vec4_241A10 vE0;
    char pad_F0[0xE0];
    Vec4_241A10 v1D0;
} Obj_239C00;

static inline void sub3f_241A10(Vec4_241A10 *dst, float x, float y, float z) {
    dst->x -= x;
    dst->y -= y;
    dst->z -= z;
}

static inline void add3_241A10(Vec4_241A10 *dst, Vec4_241A10 *src) {
    dst->x += src->x;
    dst->y += src->y;
    dst->z += src->z;
}

static inline void scale3_241A10(Vec4_241A10 *dst, float s) {
    dst->x *= s;
    dst->y *= s;
    dst->z *= s;
}

void func_00239C00(int unused, Obj_239C00 *o, Self_241A10 *self, float s) {
    Node_241A10 *tgt;
    Vec4_241A10 b;
    Vec4_241A10 up;
    Vec4_241A10 c;
    Trans_241A10 *t;

    if (get_target_node_241A10(self, &b, &tgt)) {
        if (tgt != 0) {
            b = *get_pos_241A10(tgt);
        }
        {
            Vec4_241A10 *p = &o->vE0;
            sub3f_241A10(&b, p->x, p->y, p->z);
        }
        t = o->sub_0->trans_8;
        func_0018AFA8(t);
        up = t->row[2];
        set_vec4_241A10(&c, b.y * up.z - b.z * up.y, b.z * up.x - b.x * up.z, b.x * up.y - b.y * up.x, 1.0f);
        scale3_241A10(&c, s);
        add3_241A10(&o->v1D0, &c);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00239E70);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023A318);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023A6D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B140);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B3E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B5A0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B750);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B798);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B7A0);

extern char D_00300F98[];
void *func_0023B7B0(char *self, int a1) {
    *(int *)(self + 0xC) = a1;
    *(void **)(self + 0x10) = D_00300F98;
    *(short *)(self + 8) = 0;
    *(short *)(self + 0xA) = 0;
    *(int *)(self + 0) = 0;
    *(int *)(self + 4) = 0;
    return self;
}

extern char D_00300F98[];
void func_0023B830();
void func_0023B8D8();
void func_00181590();
void func_0023B7D8(int a0, int a1) {
    *(int *)((char *)(a0) + 16) = (int)D_00300F98;
    func_0023B830();
    func_0023B8D8(a0);
    if ((a1 & 0x1) != 0) {
        func_00181590(a0);
    }
}

void func_00181590();

extern void func_001815F0(void *);

void func_0023B830(char *arg0) {
    unsigned short i;
    for (i = 0; i < *(unsigned short *)(arg0 + 8); i++) {
        char *p = ((char **)(*(int *)(arg0)))[i];
        if (p != 0) {
            char *q;
            q = *(char **)(p + 0x14);
            if (q != 0) {
                func_001815F0(q);
            }
            func_00181590(p);
        }
    }
    if (*(int *)arg0 != 0) {
        func_001815F0(*(int *)arg0);
    }
    *(int *)arg0 = 0;
    *(short *)(arg0 + 8) = 0;
}


#include "common.h"


typedef struct { void *arr[1]; } PtrArr_23B8D8;

typedef struct {
    char pad[4];
    PtrArr_23B8D8 *items;
    short pad2;
    unsigned short count;
} ArrRef_23B8D8;


void func_0023B8D8(ArrRef_23B8D8 *self) {
    unsigned short i = 0;
    while (i < self->count) {
        func_00181590(self->items[i]);
        i++;
    }
    if (self->items != 0) {
        func_001815F0(self->items);
    }
    self->items = 0;
    self->count = 0;
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023B958);

typedef struct {
    int pad0;
    void **data;
    short pad8;
    unsigned short count;
} PtrArr_A38;
extern void func_00181590(void *);
extern void func_001815F0(void *);
extern void *func_001815C0(unsigned int);

void func_0023BA38(PtrArr_A38 *self, unsigned short n) {
    unsigned short i;
    unsigned int j;

    for (i = 0; i < self->count; i++) {
        func_00181590(self->data[i]);
    }
    if (self->data != 0) {
        func_001815F0(self->data);
    }
    self->data = 0;
    self->count = n;
    self->data = (void **)func_001815C0(n << 2);
    for (j = 0; j < n; j++) {
        self->data[j] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BAF8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BBB0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BBB8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BC80);

void func_0023BD80(int *ptr, int val) {
    ptr[3] = val;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BD88);

void func_0023BDE8(int *arg0, int arg1, int arg2) {
    int temp_16;
    void *temp_12;
    void *temp_18;
    temp_16 = arg1 & 0xFFFF;
    temp_18 = (*((void **)((temp_16 * 4) + (*arg0))));
    if (temp_18 != 0) {
        temp_12 = (*(void **)((char *)(temp_18) + (0x14)));
        if (temp_12 != 0) {
            func_001815F0(temp_12);
        }
        func_00181590(temp_18);
    }
    (*((int *)((char *)((*arg0)) + ((temp_16 * 4)))) = arg2);
}

#include "common.h"


void func_0023BE68(int a0, int a1, int a2) {
    int p = ((a1 & 0xFFFF) << 2);
    func_00181590(*(int *)(p + *(int *)((char *)a0 + 4)));
    p += *(int *)((char *)a0 + 4);
    *(int *)p = a2;
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023BEC0);

void func_0023BFA8(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

int func_0023BFD0(int arg0, int arg1) {
    int t1;
    short t2;
    int t3;
    int t4;
    t1 = *(int *)arg1;
    t2 = *(short *)((char *)t1 + 16);
    t3 = *(int *)((char *)t1 + 20);
    t4 = ((int (*)())t3)((arg1 + t2), arg0, 16, 1);
    return t4;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C008);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C010);

int func_0023C018(void) {
    return 1;
}

void func_0023C020(void) {
}

int func_0023C028(void) {
    return 0;
}

int func_0023C030(void) {
    return 0;
}

int func_0023C038(void) {
    return 0;
}

void func_0023C040(void) {
}

void func_0023C048(void) {
}

void func_0023C050(void) {
}

void func_0023C058(void) {
}

int func_0023C060(void) {
    return 255;
}

void func_0023C068(void) {
}

int func_0023C070(void) {
    return 255;
}

void func_0023C078(void) {
}

void func_0023C080(void) {
}

int func_0023C088(void) {
    return 1;
}

int func_0023C090(void) {
    return 0;
}

int func_0023C098(void) {
    return 0;
}

int func_0023C0A0(void) {
    return 0;
}

void func_0023C0A8(void) {
}

void func_0023C0B0(void) {
}

void func_0023C0B8(void) {
}

void func_0023C0C0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C0C8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C0D0);

int func_0023C0E0(char *a0) {
    int res;
    char *p = *(char **)(a0 + 0x98);
    if (p == 0) {
        res = *(int *)(a0 + 0x78);
    } else {
        res = func_0023C0E0(p);
    }
    return res;
}

int func_0023C118(char *a0) {
    int res;
    char *p = *(char **)(a0 + 0x98);
    if (p == 0) {
        res = *(int *)(a0 + 0x80);
    } else {
        res = func_0023C118(p);
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C150);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C158);

int func_0023C160(void) {
    return 0;
}

int func_0023C168(void) {
    return 0;
}

int func_0023C170(void) {
    return 0;
}

int func_0023C178(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C180);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C188);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C1A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C1B0);

int func_0023C1B8(void) {
    return 1;
}

int func_0023C1C0(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C1C8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C1D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C218);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C220);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C280);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C468);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C6A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C6B0);

extern char D_003234D0[];
float func_0011C098();
float func_0023C6B8(int a0) {
    float r1;
    *(int *)((char *)(a0) + 20) = 0;
    *(short *)((char *)(a0) + 28) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(short *)((char *)(a0) + 26) = 255;
    r1 = func_0011C098(a0, (int)D_003234D0);
    *(float *)((char *)(a0) + 12) = 1.0f;
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C708);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C710);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C7B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C7B8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C848);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023C900);

s32 func_0011C268(void *);                      /* extern */
s32 func_00191D98(void *);                            /* extern */
s32 func_00195138(s32, s32);                /* extern */
extern int D_00300E40[16];

void *func_0023C9C0(void *arg0) {
    s32 temp_17;

    func_00191D98(arg0);
    temp_17 = arg0 + 0x40;
    (*(s32 **)((char *)(arg0) + (0x14))) = &D_00300E40;
    func_00195138(temp_17, 0);
    (*(s32 *)((char *)(arg0) + (0x74))) = temp_17;
    (*(s32 *)((char *)(arg0) + (0x70))) = 0;
    func_0011C268(arg0 + 0x7C);
    func_0023CAA8(arg0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CA28);

void func_0023CAA8(int a0)
{
  int vt = *((int *) (a0 + 0x14));
  unsigned short new_var;
  *((int *) (0x88 + a0)) = 0;
  (*((void (**)(int, int)) (vt + 0x64)))(a0 + (*((short *) (vt + 0x60))), 0);
  func_0023CB98(a0);
  new_var = 0xFF;
  *((unsigned short *) (a0 + 0x7C)) = 0xFFFF;
  *((char *) (a0 + 0x8C)) = new_var;
  *((int *) (a0 + 0x98)) = 0;
}

int func_00191DC8();
int func_00203BA8();
void func_0023CB00(void *arg0, int arg1) {
    int temp_16;
    temp_16 = (*(int *)((char *)(arg0) + (0x70)));
    (*(int **)((char *)(arg0) + (0x14))) = &D_00300E40;
    if (temp_16 != 0) {
        func_00203BA8(temp_16 + 0x24);
        func_00181590(temp_16);
    }
    func_00203BA8(arg0 + 0x64);
    func_00191DC8(arg0, arg1);
}

void func_0023CD30();
void func_0023CB70(int a0, int a1) {
    if (((unsigned int)a1 < (unsigned int)2) != 0) {
        func_0023CD30();
    }
}

void func_0023CB98(char *a) { *(int *)(a + 0x90) = 0; *(unsigned short *)(a + 0x8e) = 0xffff; *(int *)(a + 0x94) = 0; }

extern f32 D_003097E0;
s32 func_0023CBB0(void *arg0, s32 arg1, s32 *arg2, f32 fparg0)
{
  s32 var_4;
  s32 new_var;
  if ((arg1 & 0xFFFF) == (*((u16 *) (((char *) arg0) + 0x8E))))
  {
    new_var = *((s32 *) (((char *) arg0) + 0x94));
    var_4 = 1;
    if (!((((f32) ((*arg2) - new_var)) * D_003097E0) <= fparg0))
    {
      var_4 = 0;
    }
    return var_4;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CC00);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CC18);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CC90);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CCD0);

void func_0023CD00(char *self, int p0, int p1, int p2) {
    char *obj = *(char **)(self + 0x84);
    char *vt = *(char **)(obj + 0x40);
    ((void (*)(char *, int, int, int))*(void **)(vt + 0x44))(obj + *(short *)(vt + 0x40), p0, p1, p2);
}

int func_00203BA8();
void func_0023CD30(void *arg0) {
    int temp_16;
    temp_16 = (*(int *)((char *)(arg0) + (0x70)));
    (*(int *)((char *)(arg0) + (0x74))) = (int) (arg0 + 0x40);
    if (temp_16 != 0) {
        func_00203BA8(temp_16 + 0x24);
        func_00181590(temp_16);
    }
    (*(int *)((char *)(arg0) + (0x70))) = 0;
}

int func_001951A8();
int func_00195218();
void func_0023CD80(void *arg0, int arg1) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x70)));
    if (temp_4 == 0) {
        (*(int *)((char *)(arg0) + (0x70))) = func_001951A8(func_00181560(0x30), arg1);
    } else {
        func_00195218(temp_4, arg1);
    }
    (*(int *)((char *)(arg0) + (0x74))) = (int) (*(int *)((char *)(arg0) + (0x70)));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CDE0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CDE8);

#include "common.h"

int func_0023E1E0();

int func_0022EB58();

extern int D_00300B68[16];

void *func_0023CE08(void *arg0, int arg1, int arg2, int arg3) {
    func_0023E1E0(arg0, arg1, arg3);
    (*(int **)((char *)(arg0) + (0x14))) = &D_00300B68;
    func_0022EB58(arg0, arg2);
    return arg0;
}
int func_0020E728();
int func_0020E9D0();
int func_0023CED8();
void func_0023DD18();
int func_0023E298();
extern int D_00300B68[16];
void func_0023CE58(void *arg0, int arg1) {
    int temp_4;
    int temp_4_2;
    (*(int **)((char *)(arg0) + (0x14))) = &D_00300B68;
    temp_4 = (*(int *)((char *)(arg0) + (0x128)));
    if (temp_4 != 0) {
        func_0020E728(temp_4, 3);
    }
    temp_4_2 = (*(int *)((char *)(arg0) + (0x124)));
    if (temp_4_2 != 0) {
        func_0020E9D0(temp_4_2, 3);
    }
    func_00181590((*(int *)((char *)(arg0) + (0xF0))));
    func_0023CED8(arg0);
    func_0023DD18(arg0);
    func_0023E298(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CED8);

struct Vt_func_0023CF10 { int pad[22]; short off; short pad2; void (*fn)(void *); };
struct Obj_func_0023CF10 { int pad[5]; struct Vt_func_0023CF10 *vt; };
void func_0023CF10(struct Obj_func_0023CF10 *arg0) {
    arg0->vt->fn((char *)arg0 + arg0->vt->off);
}

#include "common.h"

void func_0023DAA8(void *arg0);
void func_0023DAE0(void *arg0);
void func_0023DD80(void *arg0);
void func_0023DED8(void *arg0);
void func_0023E060(void **arg0);

void func_0023CF38(char *self) {
    char *vt = *(char **)(self + 0x14);
    (*(void (**)(char *))(vt + 0xC4))(self + *(short *)(vt + 0xC0));
    func_0023DD80(self);
    func_0023DED8(self);
    func_0023E060((void **)self);
    func_0023DAE0(self);
    func_0023DAA8(self);
    {
        char *vt2 = *(char **)(self + 0x14);
        (*(void (**)(char *))(vt2 + 0x164))(self + *(short *)(vt2 + 0x160));
    }
    {
        char *vt3 = *(char **)(self + 0x14);
        (*(void (**)(char *, int))(vt3 + 0x154))(self + *(short *)(vt3 + 0x150), 0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023CFC0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D060);

void func_0023D150(void *arg0, s128 *arg1) {
    *arg1 = (*(s128 *)((char *)((*(void **)((char *)(arg0) + (0x128)))) + (0x20)));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D160);

s32 func_00181560(int);
int func_0018AED0(s32);
s32 func_0018AF08(s32, s32);
void func_0023D168(void *arg0, s32 arg1)
{
  s32 temp_4;
  temp_4 = *((s32 *) (((char *) arg0) + 0xF0));
  if (temp_4 != 0)
  {
    if (arg1)
    {
      func_0018AED0(temp_4);
      return;
    }
    else
    {
      func_0018AED0(temp_4);
      return;
    }
  }
  *((s32 *) (((char *) arg0) + 0xF0)) = func_0018AF08(func_00181560(0x70), arg1);
}

typedef int q __attribute__((mode(TI))); void func_0023D1C8(char *a, q *b) { q t = *b; *(int *)(a + 0x88) |= 0x2000; *(q *)(a + 0xe0) = t; }

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D1E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D2E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D3D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D458);

int func_001E50C8();

void func_0023D4D8(int a0) {
    if ((*(unsigned char *)((char *)(a0) + 344)) != 255) {
        func_001E50C8(*(unsigned char *)((char *)(a0) + 344));
        (*(unsigned char *)((char *)(a0) + 344)) = 255;
    }
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D520);

void func_0023D640(void) {
}

int func_00197618();

void func_0023D648(void *arg0) {
    int temp_3;
    void *temp_2;
    temp_3 = (*(int *)((char *)(arg0) + (0x120)));
    if ((temp_3 != 0) && ((temp_2 = (*(void **)((char *)(arg0) + (0x108))), (temp_2 == 0)) || ((*(int *)((char *)(temp_2) + (0xE0))) != temp_3))) {
        func_0023DB78(arg0, (*(int *)((char *)(arg0) + (0x120))), func_00197618((*(int *)((char *)(arg0) + (0)))));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D6A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023D790);

#include "common.h"

int func_0023FD38(int, int);



void func_0023D820(char *self) {
    char *vt;
    if (!(*(int *)(self + 0x88) & 0x100)) {
        vt = *(char **)(self + 0x14);
        ((void (*)(char *))(*(void **)(vt + 0xC4)))(self + *(short *)(vt + 0xC0));
    } else {
        int p = *(int *)(self + 0x104);
        if (p != 0) {
            func_0023FD38(p, 1);
        }
    }
    if (!(*(int *)(self + 0x88) & 0x200)) {
        func_0023DD80(self);
    }
    if (!(*(int *)(self + 0x88) & 0x400000)) {
        func_0023DAA8(self);
    }
}
#include "common.h"

int func_0020E668();
int func_0020F250();
int func_0020F110();

static inline int bad_0023D8B0(int *p) {
    int t;
    t = 0;
    if (p[5] == 0 || p[2] == 0) {
        t = 1;
    }
    return t;
}

static inline unsigned char chk_0023D8B0(char *arg0, unsigned int *arg1) {
    unsigned char r;
    int *p;
    p = *(int **)(arg0 + ((unsigned char)(1 - ((*arg1 >> 6) & 7)) << 2) + 0xA0);
    r = 0;
    if (p == 0 || (unsigned char)bad_0023D8B0(p)) {
        r = 1;
    }
    return r;
}

void func_0023D8B0(char *arg0, unsigned int *arg1) {
    unsigned char flag;
    int tmp;
    if (arg1 == 0) {
        flag = 1;
    } else {
        flag = chk_0023D8B0(arg0, arg1);
    }
    if (flag) {
        tmp = *(int *)(arg0 + 0xF8);
        if (tmp != 0) {
            func_0020E668(tmp, 3);
            *(int *)(arg0 + 0xF8) = 0;
        }
        tmp = *(int *)(arg0 + 0xFC);
        if (tmp != 0) {
            func_0020F250(tmp, 3);
            *(int *)(arg0 + 0xFC) = 0;
        }
        tmp = *(int *)(arg0 + 0x100);
        if (tmp != 0) {
            func_0020F110(tmp, 3);
            *(int *)(arg0 + 0x100) = 0;
        }
    }
}
void func_0023D988(void) {
}

int func_0023FAB0();
int func_0023FBC0();
void func_0023D990(void *arg0, int arg1) {
    if ((*(int *)((char *)(arg0) + (0x104))) == 0) {
        (*(int *)((char *)(arg0) + (0x104))) = func_0023FAB0(func_00181560(0x6C));
    }
    func_0023FBC0((*(int *)((char *)(arg0) + (0x104))), arg1);
}

s32 func_00181560(s32);                         /* extern */
s32 func_0023F678(s32, s32);                    /* extern */
s32 func_0023F718(s32);                         /* extern */

void func_0023D9E8(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 var_2;

    if ((*(s32 *)((char *)(arg0) + (0x110))) == 0) {
        temp_17 = func_00181560(0x90);
        var_2 = 7; while (--var_2 != -1) {}
        func_0023F718(temp_17);
        (*(s32 *)((char *)(arg0) + (0x110))) = temp_17;
    }
    func_0023F678((*(s32 *)((char *)(arg0) + (0x110))), arg1);
}

void func_0023FB28();
void func_0023DA70(char *self) {
    void *p = *(void **)(self + 0x104);
    if (p != 0) {
        func_0023FB28(p, 3);
    }
    *(void **)(self + 0x104) = 0;
}

void func_0023DAA8(void *arg0) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0x110)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
        (*(int *)((char *)(arg0) + (0x110))) = 0;
    }
}

int func_0023F540();
int func_0023F5A8();
void func_0023DAE0(void *arg0) {
    int temp_4;
    int temp_4_2;
    temp_4 = (*(int *)((char *)(arg0) + (0x10C)));
    if (temp_4 != 0) {
        func_0023F5A8(temp_4, arg0);
        temp_4_2 = (*(int *)((char *)(arg0) + (0x10C)));
        if (temp_4_2 != 0) {
            func_0023F540(temp_4_2, 3);
        }
    }
    (*(int *)((char *)(arg0) + (0x10C))) = 0;
}


void func_0023DB30(int a0) {
    if (*(unsigned char *)((char *)(a0) + 352) != 255) {
        func_001E50C8(*(unsigned char *)((char *)(a0) + 352));
        *(unsigned char *)((char *)(a0) + 352) = 255;
    }
}
__asm__(".set noreorder\nnop\n.set reorder");

void **func_00237B88(int);
int func_00237BE0();
int func_00181560();
void **func_00237B88(int);
int func_00237BE0();
void func_0023DB78(void *arg0, int arg1, int arg2) {
    void **temp_2;
    void **temp_4;
    temp_4 = (*(void ***)((char *)(arg0) + (0x108)));
    if (temp_4 == 0) {
        temp_2 = func_00237B88(func_00181560(0x110));
        (*(void ***)((char *)(arg0) + (0x108))) = temp_2;
        *temp_2 = arg0;
        func_00237BE0((*(void ***)((char *)(arg0) + (0x108))), arg1, arg2, arg0);
        return;
    }
    if ((*(int *)((char *)(temp_4) + (0xE0))) != arg1) {
        func_00237BE0(temp_4, arg1, arg2, arg0);
    }
}

extern s32 func_00181560(s32);
extern s32 func_00236AF8(s32, void *);
extern void func_00236B68(s32, s32, s32, void *);
void func_0023DC08(char *arg0, s32 arg1, s32 arg2) {
    s32 t4 = *(s32 *)(arg0 + 0x10C);
    s32 t2;
    if (t4 != 0) {
        func_0023F5A8(t4, arg0);
        if (*(s32 *)(arg0 + 0x10C) != 0) {
            func_0023F540(*(s32 *)(arg0 + 0x10C), 3);
        }
    }
    t2 = func_00236AF8(func_00181560(0xE0), arg0);
    *(s32 *)(arg0 + 0x10C) = t2;
    func_00236B68(t2, arg1, arg2, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023DC90);

void func_0023DD18(char *self)
{
  char *p = *((char **) (self + 0x114));
  char *new_var;
  if (p != 0)
  {
    char *vt = *((char **) (p + 0x8));
    ((void (*)(char *)) (*((void **) (vt + 0x2C))))(p + (*((short *) (vt + 0x28))));
    p = (new_var = *((char **) (self + 0x114)));
    if (p != 0)
    {
      char *vt2 = *((char **) ((*((char **) (self + 0x114))) + 0x8));
      ((void (*)(char *, int)) (*((void **) (vt2 + 0xC))))((*((char **) (self + 0x114))) + (*((short *) (vt2 + 8))), 3);
    }
    *((char **) (self + 0x114)) = 0;
  }
}
__asm__(".set noreorder\nnop\n.set reorder");


int func_00240220();
void func_0023DD80(void *arg0) {
    int temp_4;
    int temp_4_2;
    temp_4 = (*(int *)((char *)(arg0) + (0x108)));
    if (temp_4 != 0) {
        func_00240220(temp_4, arg0);
        temp_4_2 = (*(int *)((char *)(arg0) + (0x108)));
        if (temp_4_2 != 0) {
            func_0023FF48(temp_4_2, 3);
        }
    }
    (*(int *)((char *)(arg0) + (0x108))) = 0;
}

void func_0023DDD0(void *arg0) {
    int temp_4;
    int temp_4_2;
    void *temp_3;
    void *temp_4_3;
    if ((*(int *)((char *)(arg0) + (0x120))) != 0) {
        temp_4 = (*(int *)((char *)(arg0) + (0x108)));
        if (temp_4 != 0) {
            func_00240220(temp_4, arg0);
            temp_4_2 = (*(int *)((char *)(arg0) + (0x108)));
            if (temp_4_2 != 0) {
                func_0023FF48(temp_4_2, 3);
            }
        }
        (*(int *)((char *)(arg0) + (0x108))) = 0;
        (*(int *)((char *)(arg0) + (0x120))) = 0;
        (*(int *)((char *)(arg0) + (0x88))) = (int) ((*(int *)((char *)(arg0) + (0x88))) & 0xFFFBFFFF);
    }
    temp_4_3 = (*(void **)((char *)(arg0) + (0)));
    (*(int *)((char *)(temp_4_3) + (4))) = (int) ((*(int *)((char *)(temp_4_3) + (4))) & 0xFFFF7FFF);
    temp_3 = (*(void **)((char *)(arg0) + (0x14)));
    (*(int (**)(void *))((char *)(temp_3) + (0x164)))(arg0 + (*(short *)((char *)(temp_3) + (0x160))));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023DE70);

int func_00181560();
int func_00245E10();
int func_0023DE78(void *arg0) {
    if ((*(int *)((char *)(arg0) + (0x12C))) == 0) {
        (*(int *)((char *)(arg0) + (0x12C))) = func_00245E10(func_00181560(0xE0), arg0);
    }
    return (*(int *)((char *)(arg0) + (0x12C)));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023DEC0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023DED0);

int func_00252488();
int func_00252610();
int func_002537D8();
void func_0023DED8(void *arg0) {
    int temp_16;
    void *temp_4;
    void *temp_5;
    temp_5 = (*(void **)((char *)(arg0) + (0x12C)));
    if (temp_5 != 0) {
        temp_16 = (*(int *)((char *)(temp_5) + (0xD8)));
        if (temp_16 != 0) {
            func_00252488(temp_16, temp_5);
            func_00252610(temp_16, (*(void **)((char *)(arg0) + (0x12C))));
        }
        temp_4 = (*(void **)((char *)(arg0) + (0x12C)));
        if (temp_4 != 0) {
            func_002537D8(temp_4, 3);
        }
        (*(void **)((char *)(arg0) + (0x12C))) = 0;
    }
}

int func_0020E910();
int func_00253960();
void func_0023DF48(void *arg0) {
    int temp_4;
    int temp_4_2;
    temp_4 = (*(int *)((char *)(arg0) + (0x128)));
    if (temp_4 != 0) {
        func_0020E910(temp_4);
    }
    temp_4_2 = (*(int *)((char *)(arg0) + (0x12C)));
    if (temp_4_2 != 0) {
        func_00253960(temp_4_2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023DF90);

void func_0023E010(char *a) { *(int *)(a + 0x88) &= ~0x2000; }

void func_0023E028(void *arg0) {
    int temp_4;
    temp_4 = (*(int *)((char *)(arg0) + (0xF0)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
    }
    (*(int *)((char *)(arg0) + (0xF0))) = 0;
}

int func_00196738();
void func_0023E060(void **arg0) {
    int temp_2;
    void *temp_4;
    void *temp_5;
    temp_2 = func_00192118(*arg0 + 0xD4, 6);
    if (temp_2 != 0) {
        func_00196738(temp_2, 0, 0, 0);
    }
    temp_5 = *arg0;
    (*(int *)((char *)(temp_5) + (4))) = (int) ((*(int *)((char *)(temp_5) + (4))) & ~0x40);
    temp_4 = *arg0;
    (*(int *)((char *)(temp_4) + (4))) = (int) ((*(int *)((char *)(temp_4) + (4))) & ~0x80);
    (*(int *)((char *)(*arg0) + (0xD0))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E0D8);

#include "common.h"


void *func_0023E188(char *arg0) {
    char *t = func_00192118((int)(arg0 + 0xD4), 1);
    void *r;
    if (t == 0) goto fail;
    {
        void **vt = *(void ***)(t + 0x14);
        if ((*(int (**)(void *))((char *)vt + 0x7C))(t + *(short *)((char *)vt + 0x78)) != 0) {
            r = t;
            goto end;
        }
    }
fail:
    r = 0;
end:
    return r;
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E1E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E290);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E298);

typedef struct { int arr[40]; } T_A_23E318;

static inline unsigned int cond_func_0023E318(unsigned int i) {
    return (i < 2U);
}

void func_0023E318(int a0) {
    T_A_23E318 *p = (T_A_23E318 *)(a0 + 0xA0);
    unsigned int i = 0;
    do {
        int x = p->arr[i];
        if (x != 0) {
            func_0020F310(x, 3);
        }
        p->arr[i] = 0;
        i++;
    } while (cond_func_0023E318(i));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E370);

#include "common.h"

void *func_0020C170(void *, void *, int);
int func_0020F3C8(void *, int, int);

int func_0023E3F8(char *arg0, int arg1, int arg2, int arg3, unsigned char arg4) {
    void **slot; void *p; int off = arg4 << 2; char *base = arg0 + 0xA0; slot = (void **)(base + off);
    if (*slot != 0) {
        return func_0020F3C8(*slot, arg1, arg2);
    }
    p = func_0020C170((void *)func_00181560(0x60), arg0, arg4);
    *slot = p;
    *(int *)((char *)p + 0x18) = arg1;
    *(int *)((char *)p + 0x1C) = arg2;
    return 1;
}
int func_0020C4A8();
int func_0020F310();
void func_0023E498(void *arg0, int arg1) {
    int temp_16;
    int temp_16_2;
    temp_16 = (*(int *)((char *)(arg0) + (0xA0)));
    if (temp_16 != 0) {
        func_0020C4A8(temp_16);
        func_0020F310(temp_16, 3);
        (*(int *)((char *)(arg0) + (0xA0))) = 0;
    }
    temp_16_2 = (*(int *)((char *)(arg0) + (0xA4)));
    if (temp_16_2 != 0) {
        func_0020C4A8(temp_16_2, arg1);
        func_0020F310(temp_16_2, 3);
        (*(int *)((char *)(arg0) + (0xA4))) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E518);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E520);

void func_0023E618(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

float func_0018B8C0(char *);

void func_0023E640(void *arg0, float fparg0)
{
  float temp_f12;
  temp_f12 = fparg0 * 182.04445f;
  (*(int *)((char *)(arg0) + (0x10))) = (int)temp_f12;
  (*(float *)((char *)(arg0) + (0x18))) = -(float)func_0018B8C0(arg0 + 0x10);
}

float func_0018B8C0();

static inline __attribute__((always_inline)) float
inline_func_23E688(void *arg0, float fparg0) {
    return fparg0 * 182.04445f;
}

void func_0023E688(void *arg0, float fparg0) {
    int temp_3;
    temp_3 = (int)inline_func_23E688(arg0, fparg0);
    (*(int *)((char *)(arg0) + (0xC))) = temp_3;
    (*(float *)((char *)(arg0) + (0x1C))) = func_0018B8C0(arg0 + 0xC);
}
__asm__(".set noreorder\nnop\n.set reorder");

f32 func_0018B8E8(char *);

/* extern */
void func_0023E6D0(char *self, f32 x) {
    *(int *)(self + 0x14) = x * 182.04445f;
    *(f32 *)(self + 0x20) = func_0018B8E8(self + 0x14);
    *(int *)(self + 0x3C) |= 0x8000000;
}
__asm__(".set noreorder\nnop\n.set reorder");

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E728);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E730);

float func_0018C2A0(float, float, float);
void func_0023E810(void *arg0, int arg1, int arg2, float *arg3) {
    *arg3 = func_0018C2A0(*arg3 + ((*(float *)((char *)(arg0) + (0x28))) * 0.3f), (*(float *)((char *)(arg0) + (0x30))), (*(float *)((char *)(arg0) + (0x34))));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E860);

void func_0023E8A8(short *ptr, short val) {
    ptr[6] = val;
}

void func_0023E8B0(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

typedef int s128_func_0023E8D8 __attribute__((mode(TI)));
void func_0023E8D8(void *arg0, s128_func_0023E8D8 *arg1) {
    (*(s128_func_0023E8D8 *)((char *)(arg0) + (0x60))) = (s128_func_0023E8D8) *arg1;
    (*(long *)((char *)(arg0) + (0))) = (long) ((*(long *)((char *)(arg0) + (0))) | (0x8000UL << 0x16));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023E8F8);

int func_0023EA18(char *a0, char *a1) {
    int res;
    unsigned int v = *(unsigned int *)(a0 + 8);
    if (v != 0xFFFFFFFFU) {
        res = (v ^ *(unsigned int *)(a1 + 0x130)) == 0;
    } else {
        res = 1;
    }
    return res;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EA48);

s32 func_0023EB00(int arg0, int arg1) {
    if (arg1 >= 0) {
        return func_00223490(arg1);
    }
    return -1;
}

int func_00236440();
int func_0023F308();
int func_0023F390();
int func_0023EB30(int arg0, int arg1, int arg2) {
    if (arg1 != 0) {
        func_00236440();
    } else if (arg2 != 0) {
        func_0023F390(arg0);
    } else {
        func_0023F308(arg0);
    }
    return arg0;
}

void func_0023EB88(void *self, int flags) {
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EBB0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EDE0);

void func_0023EEA8(char *a, float x) { *(int *)(a + 0x5c) |= 0x40000; *(float *)(a + 0x64) = x; }

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EEC0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EEC8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023EF20);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F030);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F140);

int func_00196E20();
void func_00196E88();
void func_0023F250(int a0) {
    int r1;
    r1 = func_00196E20(*(int *)((char *)(*(int *)((char *)(a0) + 132)) + 0));
    func_00196E88(r1, 2);
    __asm__ volatile ("");
}

void func_0023F280(void *arg0, int arg1) {
    if (arg1 == 0) {
        func_00196E88(func_00196E20(*(*(int **)((char *)(arg0) + (0x84)))), 2);
    }
    (*(short *)((char *)(arg0) + (0x80))) = 0;
    (*(int *)((char *)(arg0) + (0x70))) = 0;
    (*(int *)((char *)(arg0) + (0x74))) = 0;
    (*(int *)((char *)(arg0) + (0x6C))) = (int) ((*(int *)((char *)(arg0) + (0x6C))) & ~0x2000);
    (*(int *)((char *)(arg0) + (0x7C))) = 0;
    (*(short *)((char *)(arg0) + (0x80))) = 0;
}

void func_0023F2E0(void *arg0, int arg1) {
    (*(int *)((char *)(arg0) + (0x68))) = (int) (((*(int *)((char *)(arg0) + (0x68))) & 0x8FFFFFFF) | ((arg1 & 7) << 0x1C));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F308);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F390);

int func_0018E570();
void func_0023F3F0(int a0) {
    *(int *)((char *)(a0) + 8) = 0;
    *(int *)((char *)(a0) + 12) = 0;
    *(int *)((char *)(a0) + 16) = 0;
    *(int *)((char *)(a0) + 20) = 0;
    *(int *)((char *)(a0) + 36) = 0;
    *(int *)((char *)(a0) + 40) = 0;
    *(int *)((char *)(a0) + 44) = 0;
    *(int *)((char *)(a0) + 48) = 0;
    *(int *)((char *)(a0) + 52) = 0;
    *(int *)((char *)(a0) + 56) = 0;
    func_0018E570((a0 + 64));
    __asm__ volatile ("");
}

extern char D_002F0030[];

void func_0023F438(void *self, int flags) {
    *(void **)self = D_002F0030;
    if (flags & 1) {
        func_00181590(self);
    }
    __asm__ volatile ("");
}

#include "common.h"

int func_00298378();

typedef struct {
    char pad[0xA0];
    unsigned long v0 : 8;
    unsigned long v1 : 8;
    unsigned long x : 14;
    unsigned long f : 1;
} Bf_23F468;

void func_0023F468(char *a0, int a1) {
    Bf_23F468 *p = (Bf_23F468 *)a0;
    func_00298378(a1, p->v0, a0);
    p->f = 1;
    if (((unsigned char *)a0)[0xA1] != 0xFF) {
        func_00298378(a1, ((unsigned char *)a0)[0xA1], a0);
    }
}
#include "common.h"

int func_002951F8();

void func_0023F4D0(int a0, int a1) {
    unsigned char t1;
    func_002951F8(a1, *(unsigned char *)((char *)(a0) + 160), a0);
    *(unsigned long *)((char *)(a0) + 160) &= ~0x40000000L;
    if (*(unsigned char *)((char *)(a0) + 161) != 0xFF) {
        func_002951F8(a1, *(unsigned char *)((char *)(a0) + 161), a0);
    }
}
void func_0011C118(s32);                         /* extern */
void func_00181590();

s32 func_0023F540(s32 **arg0, s32 arg1) {
    func_0011C118(arg0 + 46);
    func_0011C118(arg0 + 45);
    func_0011C118(arg0 + 44);
    *arg0 = &D_002F0030;
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F5A0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F5A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F640);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F678);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F710);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F718);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F7A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F820);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F880);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F910);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F968);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023F9C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FA38);

s32 func_0023FAB0(void *arg0) {
    s32 var_2;

    var_2 = 7; while (--var_2 != -1) {}
    func_0023FCF8(arg0);
    (*(s32 *)((char *)(arg0) + (0x68))) = 0;
    (*(s32 *)((char *)(arg0) + (0x60))) = (s32) ((*(s32 *)((char *)(arg0) + (0x60))) & ~0x20);
    (*(f32 *)((char *)(arg0) + (0x64))) = 1.0f;
    return (s32)(arg0);
}

#include "common.h"


typedef struct { int pad[24]; unsigned int n : 5; } Hdr_23FB28;

void func_0023FB28(char *a0, int a1) {
    unsigned int i;
    for (i = 0; i < ((Hdr_23FB28 *)a0)->n; i++) {
        int p = (*(int *)(a0 + 0x20 + (i << 2)));
        if (p >= 0) {
            func_00223490(p);
        }
    }
    if (a1 & 1) {
        func_00181590(a0);
    }
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FBC0);

int func_00234B20();
void func_0023FC48(void *arg0, int arg1, int arg2) {
    unsigned int var_19;
    void *var_16;
    void *var_18;
    var_19 = 0;
    if ((*(int *)((char *)(arg0) + (0x60))) & 0x1F) {
        var_16 = arg0 + 0x20;
        var_18 = arg0 + 0x40;
        do {
            (*(void **)((char *)(arg0) + (0x68))) = var_18;
            var_19 += 1;
            var_18 += 4;
            (*(int *)((char *)(var_16) + (0))) = func_00234B20((*(int *)((char *)(var_16) + (-0x20))), arg1, arg2, (*(int *)((char *)(var_16) + (0))));
            var_16 += 4;
        } while (var_19 < (unsigned int) ((*(int *)((char *)(arg0) + (0x60))) & 0x1F));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FCF0);

#include "common.h"
typedef struct S_0023FCF8 { int a[8]; int b[8]; int c[8]; int flags; } S_0023FCF8;
void func_0023FCF8(S_0023FCF8 *self) {
    unsigned int i; int n; int z;
    i = 0;
    n = -1;
    __asm__ ("daddu %0,$0,$0" : "=r"(z));
    do {
        self->a[i] = 0;
        self->b[i] = n;
        self->c[i] = z;
        i++;
    } while (i < 8);
    self->flags &= ~0x1F;
}
INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FD38);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FDD8);

int func_001B97B0();

void func_0023FEB8(int a0, int a1, int a2) {
    unsigned int i;
    for (i = 0; i < ((unsigned int)((*(int *)(a0 + 0x60)) & 0x1F)); i++) {
        if (*(int *)((char *)a0 + 0x20 + (i << 2)) != -1) {
            func_001B97B0(*(int *)((char *)a0 + 0x20 + (i << 2)), *(int *)((char *)a2 + 4));
        }
    }
}

void func_0023FF48(void *arg0, int arg1) {
    void *temp_4;
    temp_4 = (*(void **)((char *)(arg0) + (0xD8)));
    if (temp_4 != 0) {
        func_00181590(temp_4);
    }
    if (arg1 & 1) {
        func_00181590(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0023FF98);

void func_0020EFC8();
void func_00237F78();
void func_0023FFA0(int a0, int a1) {
    *(int *)((char *)(a0) + 220) = 0;
    if ((*(unsigned short *)((char *)(*(int *)((char *)(a0) + 224)) + 0) & 0x1F) == 1) {
        *(int *)((char *)(a0) + 208) = 0;
        *(short *)((char *)(a0) + 264) = 0;
        func_0020EFC8(*(int *)((char *)(a1) + 292));
        func_00237F78(a0, a1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240000);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002400F0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002401B8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240220);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002402E8);

int func_001961C8(int, int, float, float);
void func_002403D8(void *arg0, int *arg1, float fparg0) {
    int temp_17;
    temp_17 = *arg1;
    func_001961C8(func_00196E20(temp_17), temp_17, fparg0, (*(float *)((char *)((*(void **)((char *)(arg0) + (0xE0)))) + (0x24))));
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240430);

void func_00240438(void) {
    func_0023B750(1, 0xFFFF);
    __asm__ volatile ("");
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240458);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002405F0);

float func_002407E0(int unused, Self_241A10 *self) {
    Node_241A10 *tgt;
    Vec4_241A10 b;
    Vec4_241A10 a;

    if (get_target_node_241A10(self, &b, &tgt)) {
        a = *get_pos_241A10(self->sub_0);
        if (tgt != 0) {
            b = *get_pos_241A10(tgt);
        }
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002409D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240AF8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240BF0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240CD0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240DE8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240E90);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00240F28);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00241000);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002410D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002411A0);

typedef struct {
    Vec4_241A10 **arr;
    char pad_4[0x3D];
    unsigned char b41;
    char pad_42[2];
    unsigned char b44;
    unsigned char b45;
    unsigned char b46;
} Path_241318;

typedef struct {
    char pad_0[0x20];
    Vec4_241A10 v20;
} Dir128_241318;

typedef struct {
    char pad_0[0x150];
    Vec4_241A10 v150;
} DirD4_241318;

typedef struct {
    char pad_0[0xD4];
    DirD4_241318 *unkD4;
} Dir12C_241318;

typedef struct {
    char pad_0[0x78];
    short adj78;
    short pad_7A;
    int (*fn7C)(char *);
} Vt_241318;

typedef struct {
    Node_241A10 *sub_0;
    char pad_4[0x10];
    Vt_241318 *vt14;
    char pad_18[0x10C];
    Path_241318 *unk124;
    Dir128_241318 *unk128;
    Dir12C_241318 *unk12C;
} Self_241318;

float func_0011C030(float *v, float min_len_sq);

static inline Vec4_241A10 *path_point_241318(Path_241318 *p, unsigned int *key) {
    Vec4_241A10 *res = 0;
    unsigned int hi = *key & 0xFFFE0000;
    int idx;
    if (hi == 0 || hi == 0x1FE0000) {
        unsigned char nx = p->b44 + 1;
        idx = nx;
        if (p->b46 < nx) {
            idx = p->b45;
        }
        res = *(Vec4_241A10 **)((char *)p->arr + (idx << 2));
    } else {
        idx = (*key >> 17) - 1;
        if (p->b41 != 0 && idx < p->b41) {
            res = *(Vec4_241A10 **)((char *)p->arr + (idx << 2));
        }
    }
    return res;
}

static inline void sub3_241318(Vec4_241A10 *dst, Vec4_241A10 *s) {
    dst->x -= s->x;
    dst->y -= s->y;
    dst->z -= s->z;
}

static inline void scale3_241318(Vec4_241A10 *dst, float s) {
    dst->x *= s;
    dst->y *= s;
    dst->z *= s;
}

static inline void init_dir_241318(Vec4_241A10 *o, Vec4_241A10 *s) {
    *o = *s;
    o->w = 1.0f;
}

float func_00241318(unsigned int *key, Self_241318 *self) {
    Vec4_241A10 a;
    Vec4_241A10 d;
    Vec4_241A10 n;
    Vec4_241A10 *pt;

    if (self->vt14->fn7C((char *)self + self->vt14->adj78) && self->unk124 != 0) {
        pt = path_point_241318(self->unk124, key);
        if (pt != 0) {
            a = *get_pos_241A10(self->sub_0);
            init_dir_241318(&d, pt);
            sub3_241318(&d, &a);
            scale3_241318(&d, func_0011C030(&d.x, 2.49999976e-9f));
            set_vec4_241A10(&n, 0.0f, 0.0f, 0.0f, 1.0f);
            if (self->unk12C != 0) {
                if (self->unk12C->unkD4 != 0) {
                    n = self->unk12C->unkD4->v150;
                } else if (self->unk128 != 0) {
                    n = self->unk128->v20;
                }
            } else if (self->unk128 != 0) {
                n = self->unk128->v20;
            }
            return n.x * d.x + n.y * d.y + n.z * d.z;
        }
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00241538);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002416D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002418B0);

float func_00241A10(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    if (get_target_241A10(self, &b)) {
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[0];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

float func_00241CA8(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    if (get_target_241A10(self, &b)) {
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[1];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

float func_00241F40(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    if (get_target_241A10(self, &b)) {
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[2];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

static inline Node_241A10 *get_node118_241A10(Self_241A10 *self) {
    if (self->unk118 != 0 && (self->unk118->flags_4 & 1)) {
        self->unk118 = 0;
    }
    return self->unk118;
}

float func_002421D8(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    Node_241A10 *n;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    n = get_node118_241A10(self);
    if (n != 0) {
        b = *get_pos_241A10(n);
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[0];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

float func_00242408(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    Node_241A10 *n;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    n = get_node118_241A10(self);
    if (n != 0) {
        b = *get_pos_241A10(n);
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[1];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

float func_00242638(int unused, Self_241A10 *self) {
    Node_241A10 *me = self->sub_0;
    Trans_241A10 *t = me->trans_8;
    Vec4_241A10 m[4];
    Vec4_241A10 a;
    Vec4_241A10 diff;
    Vec4_241A10 b;
    Vec4_241A10 x;
    Vec4_241A10 sc;
    Node_241A10 *n;
    float dot;

    func_0018AFA8(t);
    m[0] = t->row[0];
    m[1] = t->row[1];
    m[2] = t->row[2];
    m[3] = t->row[3];
    a = *get_pos_241A10(me);
    n = get_node118_241A10(self);
    if (n != 0) {
        b = *get_pos_241A10(n);
        set_vec4_241A10(&x, b.x - a.x, b.y - a.y, b.z - a.z, 1.0f);
        diff = x;
        x = m[2];
        dot = diff.x * x.x + diff.y * x.y + diff.z * x.z;
        b = a;
        set_vec4_241A10(&sc, x.x * dot, x.y * dot, x.z * dot, 1.0f);
        b.x += sc.x;
        b.y += sc.y;
        b.z += sc.z;
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00242868);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00242C58);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00242DA0);

struct Obj_2434D8 {
    char pad[0xC];
    u32 b0 : 1;
    u32 pad1 : 31;
    float f10;
};
void func_002434D8(struct Obj_2434D8 *arg0) {
    struct Iter_2434D8 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4 && *(s32 *)(item + 2) == 0x34) {
                    arg0->b0 = 1;
                }
                break;
            case 0x68:
                arg0->f10 = *(float *)(item + 2);
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00243598);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002436A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002437D0);

struct Obj_243DD0 {
    char pad[0x8];
    u64 pad_lo : 32;
    u64 b32 : 1;
    u64 b33 : 1;
    u64 b34 : 1;
    u64 b35 : 1;
    u64 b36 : 1;
    u64 pad_hi : 27;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
};
void func_00243DD0(struct Obj_243DD0 *arg0) {
    struct Iter_243DD0 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4 && *(s32 *)(item + 2) == 0x42) {
                    arg0->b36 = 1;
                }
                break;
            case 0x49: arg0->f10 = *(float *)(item + 2); arg0->b32 = 1; break;
            case 0x4A: arg0->f14 = *(float *)(item + 2); arg0->b32 = 1; break;
            case 0x4B: arg0->f18 = *(float *)(item + 2); arg0->b32 = 1; break;
            case 0x3F: arg0->f20 = *(float *)(item + 2); arg0->b33 = 1; break;
            case 0x73: arg0->f24 = *(float *)(item + 2); arg0->b34 = 1; break;
            case 0x74: arg0->f28 = *(float *)(item + 2); arg0->b35 = 1; break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00243F80);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002440C8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00244538);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00244878);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00244B60);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00244D68);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00244FC8);

struct Obj_245210 {
    char pad[0xC];
    float f0c;
    float f10;
    s32 f14;
    s32 f18;
};
void func_00245210(struct Obj_245210 *arg0) {
    struct Iter_245210 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(u32 *)(item + 2)) {
                        case 0xA7: arg0->f18 = 2; break;
                        case 0xA8: arg0->f18 = 1; break;
                        case 0xA9: arg0->f14 = 0; break;
                        case 0xAA: arg0->f14 = 1; break;
                    }
                }
                break;
            case 0xCD: arg0->f0c = *(float *)(item + 2); break;
            case 0xCC: arg0->f10 = *(float *)(item + 2); break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00245340);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002456C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002457F0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00245E10);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002461C0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002462F8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00246480);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002467E0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00246AE0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00246D00);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00247410);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00247930);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00247AE0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00247E10);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002480A8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002482D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00248428);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00248918);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00248D80);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00248E88);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00249130);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00249138);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_002498E8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024A020);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024A028);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024A4D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024A9D8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024AC78);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024B078);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024B510);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024BC60);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024BD78);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024BF00);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024C0C8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024C270);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024C398);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024C730);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024CBA8);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024CE40);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024D240);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024D400);

struct Obj_24D790 {
    char pad[0xC];
    u16 f0c;
    u16 pad0;
};
struct Bits_24D790 {
    u32 lo : 16;
    u32 b16 : 1;
    u32 pad1 : 15;
};
void func_0024D790(struct Obj_24D790 *arg0) {
    struct Iter_24D790 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4 && *(s32 *)(item + 2) == 0x4E) {
                    ((struct Bits_24D790 *)&arg0->f0c)->b16 = 1;
                }
                {
                    s32 v = *(s32 *)(item + 2);
                    arg0->f0c = v;
                }
                break;
            case 0x6D: {
                s32 v = *(s32 *)(item + 2);
                arg0->f0c = v;
                break;
            }
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024D858);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024DA30);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024DD10);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024E030);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024E358);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024E6B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024E9D0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024EC98);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024EE10);

void func_00209210(void *, float);
void func_00207EF0(u16 *, void *);
struct Obj_24F198 {
    char pad[0xC];
    u32 f0c;
    u32 f10;
    u32 f14;
    char pad2[0x18];
    u64 b0 : 1;
    u64 b1 : 1;
    u64 pad3 : 62;
};
void func_0024F198(struct Obj_24F198 *arg0) {
    struct Iter_24F198 { void *vt; char pad[0xC]; } sp;
    float zero = 0.0f;
    func_00208008(&sp);
    arg0->f0c = (arg0->f0c & ~6U) | 4;
    func_00209210(&arg0->f0c, zero);
    arg0->f10 = (arg0->f10 & ~6U) | 4;
    func_00209210(&arg0->f10, zero);
    arg0->f14 = (arg0->f14 & ~6U) | 4;
    func_00209210(&arg0->f14, zero);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0: func_00207EF0(item, &arg0->f0c); break;
            case 1: func_00207EF0(item, &arg0->f10); break;
            case 2: func_00207EF0(item, &arg0->f14); break;
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(s32 *)(item + 2)) {
                        case 0:
                            arg0->b0 = 1;
                            arg0->b1 = 0;
                            break;
                        case 1:
                            arg0->b1 = 1;
                            arg0->b0 = 0;
                            break;
                        default:
                            arg0->b1 = 0;
                            arg0->b0 = 0;
                            break;
                    }
                }
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024F340);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024F4B0);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024F550);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_0024F810);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00250328);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00250550);

struct Obj_250988 {
    char pad[0xC];
    u16 f0c;
    u8 f0e;
};
void func_00250988(struct Obj_250988 *arg0) {
    struct Iter_250988 { void *vt; char pad[0xC]; } sp;
    func_00208008(&sp);
    func_00208068(&sp);
    while (func_00208088(&sp) == 0) {
        u16 *item = (*(u16 *(**)(void *))((char *)sp.vt + 0x24))((char *)&sp + *(s16 *)((char *)sp.vt + 0x20));
        switch (item[0]) {
            case 0x6D: {
                s32 v = *(s32 *)(item + 2);
                arg0->f0c = v;
                break;
            }
            case 0xFFFF:
                if (*((u8 *)item + 2) == 4) {
                    switch (*(u32 *)(item + 2)) {
                        case 0x11F: arg0->f0e = 0; break;
                        case 0x120: arg0->f0e = 2; break;
                        case 0x121: arg0->f0e = 3; break;
                        case 0x122: arg0->f0e = 1; break;
                    }
                }
                break;
        }
        func_002080A0(&sp);
    }
    *(void * volatile *)&sp.vt = (void *)D_002EFF00;
}

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00250A88);

INCLUDE_ASM("asm/nonmatchings/cod/129480", func_00251038);

extern int D_0030A5D0;

extern int D_003B5750[];

void func_00251120(int arg0, int arg1) {
    int var_2;
    int var_3;
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0030A5D0 = 0;
        var_2 = 0x0;
        var_3 = 0xFF;
        do {
            *(int *)((char *)D_003B5750 + (var_2 * 4)) = 0;
            var_3 -= 1;
            var_2 += 1;
        } while (var_3 != -1);
    }
}
__asm__(".set noreorder\nnop\nnop\n.set reorder");
