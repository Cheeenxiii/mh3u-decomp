#include "types.h"
#include "ptr.h"
typedef struct D { u8 p0[0x570]; f32 f570; u8 p1[8]; u8 f57c; u8 p2[0xc3]; f32 f640; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern u16 data_00c823fc[];
extern u16 data_00c823f0[];
extern s32 func_00a39894(P *self);
extern s32 func_008fb5a4(P *self, s32 a, s32 b);
extern s32 func_008b075c(P *self, s32 a);
extern void uPlayer_requestMotionCalc(P *self, s32 a, s32 m, s32 f);
void func_008f9590(P *self, s32 a, s32 b) {
    if (func_00a39894(self)) {
        if (func_008fb5a4(self, 5, -1) != 0 || self->d->f640 <= 0.0f) {
            f32 *p = &self->d->f570;
            f32 k = 30.0f;
            u32 idx;
            if (func_008b075c(self, 0xc1)) k = 24.0f;
            else if (func_008b075c(self, 0xc2)) k = 36.14458f;
            idx = (u8)(u32)(*p / (f32)(s16)(s32)k);
            self->d->f57c = idx;
            if (idx >= 3) idx = 2;
            if (b) uPlayer_requestMotionCalc(self, 4, data_00c823fc[a + idx * 2], 0x18c);
            else uPlayer_requestMotionCalc(self, 4, data_00c823f0[a + idx * 2], 0x10c);
        }
    }
}
