/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V { f32 x, y, z, w; } V;
typedef struct D { u8 p0[5]; u8 step; u8 p6[0x32]; f32 f38, f3c, f40; u8 p44[0x96]; u8 fda, fdb, fdc; u8 pdd[0x183]; V f260; u8 p270[0x46]; u8 f2b6; } D;
typedef struct S { u8 p[0xc68]; f32 fc68; u8 p2[0x1a48 - 0xc6c]; P(D) d; } S;
extern u8 data_00b106d8[];
extern void func_0083d18c(S *self);
extern void uEm066_resetScale(S *self);
extern void func_0083db24(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void uEm066_applyDamage(S *self, void *a, s32 b, s32 c, s32 d);
extern void resetVelocity(S *self);
extern f32 func_0083c6cc(S *self);
extern void func_0084fd14(S *self, s32 a, V *v);
extern s32 uEm066_calcHormRate(S *self, s32 a, f32 b, f32 c, f32 *out);
extern void addScaledVector_0082b268(S *self, f32 k);
extern s32 func_0082d430(S *self, void *a);
extern void func_0082d1cc(S *self);
extern void func_00828e24(S *self);

extern void uEnemy_startRoar(S *self, s32 a, s32 b, s32 c, s32 d);
extern void uEm066_addDamage(S *self, s32 a, f32 b, f32 c);
extern s32 func_0083cbf4(S *self);
static __inline void pre(S *self, s32 arg1) {
    if (arg1 == 1) {
        self->fc68 = 1.0f;
        func_0083d18c(self);
        uEm066_resetScale(self);
        func_0083db24(self);
    }
}
void func_008230a8(S *self, s32 kind, s32 arg1) {
    D **pd;
    pre(self, arg1);
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        if ((*pd)->fdc == 2) func_0082fe88(self, 2);
        else func_0082fe88(self, 0);
if (kind == 0 || kind != 1) uEnemy_startRoar(self, 0xe, 0x3c, 0, 1); else uEnemy_startRoar(self, 0xf, 0x3c, 0, 1);
        if (arg1 == 1) {
            resetVelocity(self);
            if ((*pd)->fda == 0xe && (*pd)->fdb == 1) {
                V v;
                V *q;
                f32 k;
                v.w = 0.0f;
                switch ((*pd)->f2b6) {
                case 1: func_0084fd14(self, 2 | ((*pd)->fdb << 8), &v); break;
                case 3: func_0084fd14(self, 4 | ((*pd)->fdb << 8), &v); break;
                default:
                    { D *d = *pd; v.x = d->f38; v.y = d->f3c; v.z = d->f40; }
                    break;
                }
                { D *d = *pd; V *o = &d->f260; V t; t.w = 0.0f; t.x = v.x - d->f38; t.y = v.y - d->f3c; t.z = v.z - d->f40; *o = t; }
                (*pd)->f260.x *= (1.0f / 90.0f);
                (*pd)->f260.z *= (1.0f / 90.0f);
                (*pd)->f260.y = 0.0f;
                q = &(*pd)->f260;
                k = func_0083c6cc(self);
                q->x *= k;
                q->y *= k;
                q->z *= k;
            }
        }
        break;
    case 1: {
        f32 a = 150.0f, b = 60.0f;
        if (arg1 == 1) {
            f32 rate;
            if (uEm066_calcHormRate(self, 3, b, a, &rate))
                addScaledVector_0082b268(self, rate);
        }
        switch (kind) {
        case 0: uEm066_addDamage(self, 0x4000, b, a); break;
        case 1: uEm066_addDamage(self, -0x4000, b, a); break;
        }
        if (func_0083cbf4(self)) {
            if ((*pd)->fdc == 2) func_00828e24(self);
            else func_0082d1cc(self);
        }
        break;
    }
    }
}
