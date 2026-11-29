#include "types.h"
#include "ptr.h"

typedef struct O { u8 p[0xd5c]; P(u8) d; } O;
typedef struct D { u8 p0[0xc]; P(O) fc; u8 p00[0x10]; u8 f20[0x68]; f32 f88; u8 p1[4]; s32 f90; u8 p2[0xc]; u8 step; u8 p3[0x5a1-0xa1]; u8 f5a1; u8 p4[0x87a-0x5a2]; u8 f87a; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern void func_0065e9ec(P *self);
extern void func_0066fa98(P *self, s32 a, s32 b, s32 c);
extern s32 func_0091b264(O *o, s32 a);
extern s32 isWithinDistance(void *a, void *b, f32 r);

void func_0065b5ac(P *self) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        if (self->d->f90 > 0x43340000) {
            self->d->f88 = 180.0f;
            func_0066fa98(self, 2, 7, 0);
        }
        self->d->step++;
        break;
    case 1:
        if (func_0091b264(self->d->fc, self->d->f87a)) {
            D *d = self->d;
            if (isWithinDistance(d->f20, d->fc->d + 0xd8, 300.0f))
                func_0066fa98(self, 1, 0x19, 0);
        }
        self->d->f5a1 = 0;
        (*pd)->step++;
        break;
    case 2:
        func_0065e9ec(self);
        break;
    }
}

void updateDemoState_0065b6a8(P *self) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        if (self->d->f90 > 0x43340000) {
            self->d->f88 = 180.0f;
            func_0066fa98(self, 2, 11, 0);
        }
        self->d->step++;
        break;
    case 1:
        if (func_0091b264(self->d->fc, self->d->f87a)) {
            D *d = self->d;
            if (isWithinDistance(d->f20, d->fc->d + 0xd8, 300.0f))
                func_0066fa98(self, 1, 0x35, 0);
        }
        self->d->f5a1 = 0;
        (*pd)->step++;
        break;
    case 2:
        func_0065e9ec(self);
        break;
    }
}
