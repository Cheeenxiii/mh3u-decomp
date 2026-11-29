#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef unsigned short u16; typedef short s16;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[5]; u8 step; u8 p6[2]; f32 f8; u8 pc[4]; V3 f10; u8 p20[0x14]; u32 f34; u8 p38[0x18]; u32 f50; u8 p54[8]; V3 f5c; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad2[0xd5c - 0x18]; P(D) d; } S;
s32 func_00978968(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd4e4(S *, s32, s32, s32);
u32 func_00590c80(void *, s32);
u32 calcAngle_00584cd8(V3 *, V3 *);
extern P(void) data_00c3b978;
static u16 turn(u16 tgt, u16 cur, s32 step)
{
    u16 diff = tgt - cur;
    s32 sd = (s16)diff;
    if (sd < 0) sd = -sd;
    if (sd >= step) {
        if (diff < 0x8000) tgt = cur + step;
        else tgt = cur - step;
    }
    return tgt;
}
void func_00978014(S *self)
{
    D **pd = &self->d;
    D *d = self->d;
    V3 *t = &d->f5c;
    switch (d->step) {
    case 0:
        d->step = 1;
        func_009bd638(self, 0);
        (*pd)->f8 = (f32)((func_00590c80(data_00c3b978, 1) & 0x3f) + 100);
        func_009bd4e4(self, 10, 4, 0);
        break;
    case 1:
        {
        D *e;
        d->f8 -= self->dt * 0.5f;
        e = *pd;
        if (d->f8 <= 0.0f) {
            uQnpc002_setNpcState_009bd480(self, 0, 3);
        } else {
            u16 a = calcAngle_00584cd8(&e->f10, t);
            (*pd)->f34 = turn(a, (*pd)->f34, 0x100);
            (*pd)->f50 = (*pd)->f34;
        }
        }
        if (func_00978968(self)) uQnpc002_setNpcState_009bd480(self, 0, 4);
        break;
    }
}
