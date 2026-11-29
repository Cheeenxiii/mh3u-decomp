#include "types.h"
#include "ptr.h"
typedef struct D { u8 p0[5]; u8 step; u8 p1[0x7a]; u8 f80[0x1e4]; f32 f264; } D;
typedef struct S { u8 p[0x1a48]; P(D) d; } S;
extern u8 data_00b0b99c[];
extern f32 func_0083c6e0(S *self, void *a);
extern f32 func_00852324(S *self);
extern void func_00839514(S *self, void *a, f32 x, f32 y);
extern s32 func_0083cbf4(S *self);
extern void func_00858b6c(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);
extern void func_00844124(S *self);
extern void resetVelocity(S *self);
extern void func_0083d18c(S *self);
extern void uEm066_resetScale(S *self);


void func_006b66b8(S *self, s32 a) {
    D **pd;
    if (a == 1) {
        func_0083d18c(self);
        uEm066_resetScale(self);
    }
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 0);
        func_00828828(self, 0x2a, 2, 0);
        break;
    case 1:
        if (func_0083cbf4(self)) {
            (*pd)->step++;
            func_00852324(self);
            func_00844124(self);
            func_00828828(self, 0x44, 0, 0);
            resetVelocity(self);
        }
        break;
    case 2:
        (*pd)->f264 = func_0083c6e0(self, data_00b0b99c);
        func_00839514(self, (*pd)->f80, func_00852324(self), 1.0f);
        if (func_0083cbf4(self)) func_00858b6c(self);
        break;
    }
}
