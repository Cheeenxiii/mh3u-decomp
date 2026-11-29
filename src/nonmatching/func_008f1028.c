#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32; typedef short s16; typedef float f32;
typedef struct { f32 cur, prev; P(f32) dt; } Tm;
typedef struct { u8 pad[0xbc8]; Tm tm[29]; u16 fD24[32]; u8 fD64[32]; u8 fD84[32]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern void func_008cdf2c(Self *self, s32 a, s32 b, s32 idx, s16 *o1, s16 *o2, s16 *o3);
extern s32 uPlayer_isFlagSet_00a3a0c4(Self *self, s32 i);
extern s32 uPlayer_isMorphWeightPositive(Self *self, s32 i);
static __inline void tseti(Tm *t, s32 n) { f32 v = (f32)n; t->prev = v; t->cur = v; }

static __inline f32 tget(Tm *t) { return t->cur; }
static __inline void tsetc(Tm *t, f32 v) { t->prev = t->cur; t->cur = v; }
static __inline void tadd(Tm *t, f32 v) { tsetc(t, tget(t) + v * *t->dt); }
s32 func_008f1028(Self *self, s32 a, s32 flag, s32 type, s32 fl, s32 idx, s32 kind)
{
    s16 o1, o3, o2;
    D **pd;
    u8 lo = 0, hi = 0;
    s32 ok = 0, force = 0;
    func_008cdf2c(self, a, flag, idx, &o1, &o2, &o3);
    if (type == 8) { lo = 1; hi = 2; }
    else {
        if (type == 9) kind = 2;
        else if (type == 10) kind = 3;
        switch (kind) {
        case 1: lo = 1; hi = 2; break;
        case 2: lo = 3; hi = 4; break;
        case 3: lo = 5; hi = 6; break;
        }
    }
    if (type == 0xb || type == 0xc) {
        if (uPlayer_isMorphWeightPositive(self, idx)) ok = 1;
    } else {
        if (uPlayer_isFlagSet_00a3a0c4(self, fl)) ok = 1;
    }
    switch (type) { case 0xb: case 0x19: force = 1; break; }
    {
    D *p = self->d; s32 j = idx + 0xd64;
    pd = &self->d;
    if (ok == 1) {
        u8 cur = ((u8 *)p)[j];
        if (cur == lo || cur == hi || force == 1) {
            ((u8 *)p)[j] = hi;
            tadd(&(*pd)->tm[idx], (f32)o3);
            if ((*pd)->tm[idx].cur > (f32)o2) tseti(&(*pd)->tm[idx], o2);
            self->d->fD24[idx] = o2;
            if (flag) self->d->fD84[idx] = 1;
        } else if (lo > cur) {
            ((u8 *)p)[j] = lo;
            tseti(&(*pd)->tm[idx], o2);
            (*pd)->fD24[idx] = o2;
            if (flag) self->d->fD84[idx] = 1;
        }
        return 1;
    }
    ((u8 *)p)[j] = lo;
    tseti(&(*pd)->tm[idx], o1);
    (*pd)->fD24[idx] = o2;
    return 0;
    }
}
