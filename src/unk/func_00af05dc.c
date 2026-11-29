#include "ptr.h"
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char pad[0x58]; char cs[4]; } Obj;
typedef struct { s32 vt; P(Obj) o; u8 a, b; s8 c; } S;
typedef struct { P(void) p; } Lock;
extern void setCurrentThread(Lock *, void *);
extern void release_004e4d84(Lock *);
extern s32 tryAddEntry(Obj *, s32, s32, u8, u8, s8);
static __inline s32 call(Obj *o, s32 a, s32 b, u8 x, u8 y, s8 z)
{
    Lock lk;
    s32 r;
    setCurrentThread(&lk, o->cs);
    r = tryAddEntry(o, a, b, x, y, z);
    release_004e4d84(&lk);
    return r;
}
s32 func_00af05dc(S *self, s32 a, s32 b)
{
    return call(self->o, a, b, self->a, self->b, self->c);
}
