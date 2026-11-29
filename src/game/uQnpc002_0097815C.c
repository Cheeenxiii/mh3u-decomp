#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[5]; u8 step; u8 p6[2]; f32 f8; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad2[0xd5c - 0x18]; P(D) d; } S;
s32 func_00978968(S *);
s32 func_009bd674(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd4e4(S *, s32, s32, s32);
u32 func_00590c80(void *, s32);
extern P(void) data_00c3b978;
void uQnpc002_updateState(S *self)
{
    D **pd = &self->d;
    D *d = self->d;
    switch (d->step) {
    case 0:
        d->step = 1;
        func_009bd638(self, 0);
        (*pd)->f8 = (f32)(func_00590c80(data_00c3b978, 1) & 0xbf);
        func_009bd4e4(self, 2, 2, 0);
        break;
    case 1:
        d->f8 -= self->dt * 0.5f;
        if (d->f8 <= 0.0f) {
            if (func_00590c80(data_00c3b978, 1) & 1) {
                self->d->step = 2;
                (*pd)->f8 = (f32)(func_00590c80(data_00c3b978, 1) & 0xbf);
                func_009bd4e4(self, 1, 4, 0);
            } else {
                self->d->step = 3;
                func_009bd4e4(self, 3, 4, 0);
            }
        }
        break;
    case 2:
        {
            D *e;
            d->f8 -= self->dt * 0.5f;
            e = *pd;
            if (d->f8 <= 0.0f) e->step = 0;
        }
        break;
    case 3:
        if (func_009bd674(self)) self->d->step = 0;
        break;
    }
    if (func_00978968(self)) uQnpc002_setNpcState_009bd480(self, 0, 4);
}
