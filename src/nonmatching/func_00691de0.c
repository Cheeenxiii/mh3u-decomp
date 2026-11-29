/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef union FU { f32 f; u32 u; } FU;
typedef struct V3 { s32 x; f32 y; s32 z; } V3;
typedef struct D { u8 p0[5]; u8 step; u8 p1[0x62]; FU f68; u8 p2[0x18]; f32 f84; u8 p3[0x1d8]; f32 f260; u8 p4[4]; f32 f268; u8 p5[0x40]; f32 f2ac; } D;
typedef struct S { u8 p[0x1a48]; P(D) d; u8 p1[0x1e70-0x1a4c]; f32 f1e70; } S;
extern u8 data_00c4eef0[];
extern u8 data_00c4ef28[];
extern void func_00833b2c(S *self, f32 f);
extern void uEm066_addDamage(S *self, s32 a, f32 x, f32 y);
extern f32 func_0083c6e0(S *self, void *a);
extern void addVelocityToPosition_0082cee4(S *self, V3 *v, f32 f);
extern s32 func_0083cbf4(S *self);
extern __weak void func_0082b7dc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);
extern void resetVelocity(S *self);
extern f32 calcRate(S *self, f32 a, f32 b, f32 c);
static __inline void clampf(FU *v) { if (v->u > 0xc2960000) v->f = -75.0f; }
static __inline void pre(S *self) {
    func_00833b2c(self, -5.0f);
    if (self->d->f68.u > 0xc2960000) self->d->f68.f = -75.0f;
}
void func_00691de0(S *self, s32 a) {
    f32 *pr = &self->f1e70;
    D **pd;
    pre(self);
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 3);
        if (a == 0) func_00828828(self, 0xce, 6, 0);
        else func_00828828(self, 0xcf, 6, 0);
        resetVelocity(self);
        (*pd)->f2ac = (*pd)->f84;
        *pr = calcRate(self, 1.0f, 0.4f, 1450.0f);
        break;
    case 1:
        if (a == 0) {
            uEm066_addDamage(self, -0x4000, 60.0f, 120.0f);
            (*pd)->f260 = func_0083c6e0(self, data_00c4eef0);
        } else {
            uEm066_addDamage(self, 0x4000, 60.0f, 120.0f);
            (*pd)->f260 = -func_0083c6e0(self, data_00c4eef0);
        }
        (*pd)->f268 = func_0083c6e0(self, data_00c4ef28) * *pr;
        {
            V3 v;
            v.x = 0;
            v.y = (*pd)->f2ac;
            v.z = 0;
            addVelocityToPosition_0082cee4(self, &v, 1.0f);
        }
        if (func_0083cbf4(self)) func_0082b7dc(self);
        break;
    }
}
