/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct D { u8 p0[4]; u8 step; u8 p1[0xf]; u8 f14; u8 p2; u16 f16; u8 p3[0x28]; u32 f40; u8 p4[0x84]; u16 fc8; u8 p5[0x40e-0xca]; u8 f40e; u8 p6[0x494-0x40f]; u8 f494; u8 p7[0x87a-0x495]; u8 f87a; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern s16 data_00c45a9c[];
extern u32 uAinpcPreview_calcInterpolatedAngle(P *self, s32 a, u32 b, s32 c);
extern s32 func_00a37b34(P *self);
extern s32 func_00659070(P *self);
extern void func_00654258(P *self, s32 a, s32 b, s32 c);
extern void func_0066b5ac(P *self);
extern void func_006489e4(P *self, u32 a, s32 b, s32 c);
extern void func_003c62b4(P *self, s32 a, s32 b);
extern void func_00671590(P *self, s32 a, u32 b, u32 c);
static __inline s16 tbl(u32 i) { return i < 0x3c ? data_00c45a9c[i] : 0; }
void func_0064dbe8(P *self, u32 i) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->step++;
        (*pd)->f40e = (*pd)->f16;
        func_0066b5ac(self);
        self->d->f14 = tbl(i * 5);
        func_006489e4(self, (u16)tbl(i * 5 + 1), tbl(i * 5 + 2), 0);
        if (i != 4 && i != 9) {
            self->d->f494 = tbl(i * 5 + 3);
            func_003c62b4(self, 2, 0);
        } else {
            func_003c62b4(self, 2, 1);
        }
        break;
    case 1:
        if (i >= 5) (*pd)->f40 = uAinpcPreview_calcInterpolatedAngle(self, 0, (u16)self->d->f40, 0x600);
        if (!func_00a37b34(self)) break;
        self->d->step++;
        if (i == 0) {
            func_006489e4(self, 0xcb, 0, 0);
            func_003c62b4(self, 2, 1);
        } else if (i == 5) {
            func_006489e4(self, 0xe2, 0, 0);
            func_003c62b4(self, 2, 1);
        } else {
            if (func_00659070(self)) func_00671590(self, 1, (u16)tbl(i * 5 + 4), self->d->fc8);
            else self->d->step = 0xf0;
        }
        break;
    case 2:
        if (!func_00a37b34(self)) break;
        if (func_00659070(self)) func_00671590(self, 1, (u16)tbl(i * 5 + 4), self->d->fc8);
        else self->d->step = 0xf0;
        break;
    case 0xf1: break;
    case 0xf0:
        self->d->step++;
        if ((*pd)->f14 == 2) {
            switch ((*pd)->f87a) {
            case 0: func_00654258(self, 3, 0x3c, 0); break;
            case 1: func_00654258(self, 0xf1, 0x3c, 0); break;
            }
        } else {
            switch ((*pd)->f87a) {
            case 0: func_00654258(self, 1, 0x3c, 0); break;
            case 1: func_00654258(self, 0xf0, 0x3c, 0); break;
            }
        }
        break;
    }
}
