#include "types.h"
#include "ptr.h"

typedef struct D { u8 p0[0x88]; f32 f88; u8 p1[0x14]; u8 step; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern void func_0065e9ec(P *self);
extern void func_0066fa98(P *self, s32 a, s32 b, s32 c);
extern s32 func_0066537c(P *self, s32 a);
/* Not matching yet: equivalent code, a few instructions differ. */

void func_00659a9c(P *self, s32 a) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->f88 = 800.0f;
        func_0066fa98(self, 2, 4, 0);
        (*pd)->step++;
        break;
    case 1:
        func_0066fa98(self, 2, 5, 0);
        self->d->step++;
        break;
    case 2:
        if (func_0066537c(self, 1) == 0) func_0066fa98(self, 1, 10, 0);
        else if (a == 0) func_0066fa98(self, 3, 6, 0);
        else func_0066fa98(self, 3, 7, 0);
        self->d->step++;
        break;
    case 3:
        func_0065e9ec(self);
        break;
    }
}

void func_00659bbc(P *self, s32 a) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->f88 = 1000.0f;
        func_0066fa98(self, 2, 15, 0);
        (*pd)->step++;
        break;
    case 1:
        func_0066fa98(self, 2, 16, 0);
        self->d->step++;
        break;
    case 2:
        if (func_0066537c(self, 1) == 0) func_0066fa98(self, 1, 22, 0);
        else if (a == 0) func_0066fa98(self, 3, 15, 0);
        else func_0066fa98(self, 3, 16, 0);
        self->d->step++;
        break;
    case 3:
        func_0065e9ec(self);
        break;
    }
}
