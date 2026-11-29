#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef signed char s8;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { V3 v; u8 f10; } T;
typedef struct { u8 pad[5]; u8 step; u8 p6[2]; f32 f8; u8 pc[4]; V3 f10; u8 p20[0x14]; u32 f34; u8 p38[0x18]; u32 f50; u8 p54[8]; T f5c; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad2[0xd5c - 0x18]; P(D) d; } S;
typedef struct { u8 pad[0xd8]; V3 fd8; u8 p[0xec1 - 0xe8]; u8 fec1; } PD;
typedef struct { u8 pad[0xd5c]; P(PD) d; } Pl;
typedef struct { u8 pad[0x2b]; s8 f2b; } G;
s32 func_00978a00(S *);
s32 func_009bd674(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd3f4(S *, s32, s32, s32);
u32 func_00590c80(void *, s32);
u32 calcAngle_00584cd8(V3 *, V3 *);
Pl *func_008959c0(void *, s32);
s32 func_00a39fd4(Pl *);
void func_00634998(void *, s32);
s32 func_00631004(void *);
extern P(G) data_00c3b978;
extern P(void) data_00c40738;
extern P(void) data_00c409d0;
static void st(S *self, s32 k) { uQnpc002_setNpcState_009bd480(self, 0, k); }
static __inline D *W(D **pd) { return *pd; }
void uQnpc002_updateState_00978310(S *self)
{
    D *d = self->d;
    T *t = &d->f5c;
    Pl *pl = func_008959c0(data_00c40738, data_00c3b978->f2b);
    PD *pp;
    if (pl == 0 || pl->d == 0) {
        uQnpc002_setNpcState_009bd480(self, 0, 1);
        return;
    }
    pp = pl->d;
    switch (self->d->step) {
    case 0:
        self->d->step = 1;
        func_009bd638(self, 0);
        func_009bd3f4(self, 4, 8, 0);
        W(&self->d)->f50 = calcAngle_00584cd8(&W(&self->d)->f10, &pp->fd8);
        if (pp->fec1 >= 7) {
            if (func_00a39fd4(pl) == 0xffff) {
                switch (func_00590c80(data_00c3b978, 0) % 3) {
                case 0: uQnpc002_setNpcState_009bd480(self, 0, 6); break;
                case 1: uQnpc002_setNpcState_009bd480(self, 0, 7); break;
                case 2: uQnpc002_setNpcState_009bd480(self, 0, 8); break;
                }
            }
        }
        if (!func_00978a00(self)) {
            func_00634998(data_00c409d0, 0x1e);
            uQnpc002_setNpcState_009bd480(self, 0, 1);
        }
        break;
    case 1:
        if (!func_00978a00(self)) {
            func_00634998(data_00c409d0, 0x1e);
            uQnpc002_setNpcState_009bd480(self, 0, 1);
        } else if (func_009bd674(self)) {
            st(self, 5);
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
