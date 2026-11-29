#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { V3 v; u8 f10; } T;
typedef struct { u8 pad[5]; u8 step; u8 p6[2]; f32 f8; u8 pc[0x3b]; u8 f47; u8 p48[0x14]; T f5c; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
s32 func_00978a00(S *);
s32 func_00978968(S *);
s32 func_009bd674(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd3f4(S *, s32, s32, s32);
void func_00634998(void *, s32);
s32 func_00631004(void *);
void uQnpc002_updateState_00977edc(S *);
void func_00978014(S *);
void uQnpc002_updateState(S *);
void uQnpc002_updateState_00978310(S *);
void func_00978518(S *, s32);
void uQnpc002_updateState_009786e8(S *);
extern P(void) data_00c409d0;
static void st(S *self, s32 k) { uQnpc002_setNpcState_009bd480(self, 0, k); }
static void c3(S *self, D *d, D **pd)
{
        switch (d->step) {
        case 0:
            d->step = 1;
            func_009bd638(self, 0);
            (*pd)->f8 = 0.0f;
            func_009bd3f4(self, 0xb, 6, 0);
            break;
        case 1:
            if (func_009bd674(self)) st(self, 1);
            if (func_00978968(self)) uQnpc002_setNpcState_009bd480(self, 0, 4);
            break;
        }
}
static void c5(S *self, D *d)
{
        T *t = &d->f5c;
        switch (d->step) {
        case 0:
            d->step = 1;
            func_009bd638(self, 0);
            func_009bd3f4(self, 5, 4, 0);
            if (!func_00978a00(self)) {
                func_00634998(data_00c409d0, 0x1e);
                st(self, 1);
            }
            break;
        case 1:
            if (!func_00978a00(self)) {
                func_00634998(data_00c409d0, 0x1e);
                st(self, 1);
            } else {
                if (t->f10 == 3) {
                    if (func_00631004(data_00c409d0) == 5) goto set9;
                }
                if (t->f10 == 4 || t->f10 == 9) {
                set9:
                    uQnpc002_setNpcState_009bd480(self, 0, 9);
                }
            }
            break;
        }
}
void uQnpc002_updateAIState(S *self)
{
    D **pd = &self->d;
    D *d = self->d;
    switch (d->f47) {
    case 0: uQnpc002_updateState_00977edc(self); break;
    case 1: func_00978014(self); break;
    case 2: uQnpc002_updateState(self); break;
    case 3:
        c3(self, d, pd);
        break;
    case 4: uQnpc002_updateState_00978310(self); break;
    case 5: {
        c5(self, d);
        break;
    }
    case 6: func_00978518(self, 0); break;
    case 7: func_00978518(self, 1); break;
    case 8: func_00978518(self, 2); break;
    case 9: uQnpc002_updateState_009786e8(self); break;
    }
}
