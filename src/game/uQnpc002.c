#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[5]; u8 step; u8 p6[2]; f32 f8; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad2[0xd5c - 0x18]; P(D) d; } S;
s32 func_00978968(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd4e4(S *, s32, s32, s32);
u32 func_00590c80(void *, s32);
extern P(void) data_00c3b978;
void uQnpc002_updateState_00977edc(S *self)
{
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->step = 1;
        func_009bd638(self, 0);
        (*pd)->f8 = 187.0f;
        func_009bd4e4(self, 1, 4, 0);
        break;
    case 1:
        if (func_00978968(self)) {
            uQnpc002_setNpcState_009bd480(self, 0, 4);
            return;
        }
        self->d->f8 -= self->dt * 0.5f;
        if (self->d->f8 < 0.0f) {
            switch (func_00590c80(data_00c3b978, 1) % 3) {
            case 0: uQnpc002_setNpcState_009bd480(self, 0, 1); break;
            case 1: uQnpc002_setNpcState_009bd480(self, 0, 2); break;
            case 2: uQnpc002_setNpcState_009bd480(self, 0, 3); break;
            }
        }
        break;
    }
}
