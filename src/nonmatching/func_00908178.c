/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct D { u8 pad0[2]; u8 f2; u8 pad3[0x55]; u8 f58; u8 pad59[0x15f]; s16 f1b8[1]; u8 pad1ba[0xc36]; u8 fdf0; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
s32 func_00908178(S *self, s32 i, s32 flag)
{
    D *d = self->d;
    s32 v = *(s16 *)&((u8 *)(0x1b8 + i * 2))[(s32)d];
    s32 r = 0;
    if (d->f2 == 4 || d->f2 == 5 || d->f2 == 6 || d->f2 == 0xd) {
        if (d->f58 == 1 && d->fdf0 == 1) return 0;
    }
    if (v >= 25000) r = 3;
    else if (v >= 20000) {
        if (flag) r = 2;
        else r = 1;
    } else if (v >= 12000) r = 1;
    return r;
}
