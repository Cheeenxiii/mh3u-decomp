/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V { f32 x, y, z, w; } V;
typedef struct A { s32 x, y, z; } A;
typedef struct P { u8 pad[5]; u8 step; u8 pad2[0x80 - 6]; A f80; } P;
typedef struct Sub { f32 f0, f4, f8; u8 pad[4]; A f10; } Sub;
typedef struct S { u8 pad[0x278]; f32 f278; u8 pad2[0x1a48 - 0x27c]; P(P) p; u8 pad3[0x1e70 - 0x1a4c]; Sub s; } S;
extern u8 data_00c6c7b4[], data_00c6c7c0[], data_00c6c7cc[];
extern f32 calcCurveValue_00584760(void *c, f32 t);
extern void updateCameraOffset(S *self, V *v, A *a);
extern s32 func_0083cbf4(S *self);
extern void func_0082d1cc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);
extern void func_00844a38(S *self, s32 a, s32 b);
void func_007d36dc(S *self)
{
    V v;
    A a;
    v.w = 0.0f;
    switch (self->p->step) {
    case 0:
        func_0082fe88(self, 0);
        func_00828828(self, 0x1c, 4, 0);
        func_00844a38(self, 0, 0x17);
        func_00844a38(self, 1, 0x18);
        self->s.f8 = 0.0f;
        self->s.f4 = 0.0f;
        self->s.f0 = 0.0f;
        self->s.f10 = self->p->f80;
        self->p->step++;
        break;
    case 1: {
        f32 t = self->f278;
        v.x = calcCurveValue_00584760(data_00c6c7b4, t);
        v.y = 0.0f;
        v.z = calcCurveValue_00584760(data_00c6c7c0, t);
        a.x = 0;
        a.y = (u16)(s32)(calcCurveValue_00584760(data_00c6c7cc, t) * 65536.0f * 0.0027777778f + 0.5f);
        a.z = 0;
        updateCameraOffset(self, &v, &a);
        if (func_0083cbf4(self))
            func_0082d1cc(self);
        break;
    }
    }
}
