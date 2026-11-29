#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[5]; u8 step; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
s32 func_00978a00(S *);
s32 func_00978968(S *);
s32 func_009bd674(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd3f4(S *, s32, s32, s32);
void func_00634998(void *, s32);
extern P(void) data_00c409d0;
static void st(S *self, s32 k) { uQnpc002_setNpcState_009bd480(self, 0, k); }
void func_00978518(S *self, s32 a)
{
    switch (self->d->step) {
    case 0:
        self->d->step = 1;
        func_009bd638(self, 0);
        switch (a) {
        case 0: func_009bd3f4(self, 6, 4, 0); break;
        case 1: func_009bd3f4(self, 7, 4, 0); break;
        case 2: func_009bd3f4(self, 8, 6, 0); break;
        }
        if (!func_00978a00(self)) st(self, 1);
        break;
    case 1:
        func_00634998(data_00c409d0, 0x2d);
        if (func_00978a00(self)) {
            if (func_009bd674(self)) {
                self->d->step++;
                func_009bd3f4(self, 1, 4, 0);
            }
        } else {
            if (func_009bd674(self)) uQnpc002_setNpcState_009bd480(self, 0, 1);
            else self->d->step = 3;
        }
        break;
    case 2:
        if (!func_00978a00(self)) uQnpc002_setNpcState_009bd480(self, 0, 1);
        break;
    case 3:
        if (func_009bd674(self)) uQnpc002_setNpcState_009bd480(self, 0, 1);
        else if (func_00978968(self)) uQnpc002_setNpcState_009bd480(self, 0, 4);
        break;
    }
}
