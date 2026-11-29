#include "types.h"
#include "ptr.h"
typedef struct D { u8 pad[0x3d0]; s32 cur[7]; s32 req[7]; u8 pad2[2]; u16 f40a; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
void uPlayer_setMotionFlag(S *self, s32 i, s32 v, s32 force)
{
    D **pd = &self->d;
    if (force == 0 && self->d->cur[i] == v) {
        self->d->f40a &= ~(1 << i);
    } else {
        self->d->req[i] = v;
        (*pd)->f40a |= 1 << i;
    }
}
