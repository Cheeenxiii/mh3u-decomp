/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y; } V2;
typedef struct { u8 pad[0x438]; V2 v; } D;
typedef struct { u8 pad[0x50]; f32 f50; } Sub;
typedef struct { u8 pad[0x26c]; f32 f26c; u8 pad2[0xd5c - 0x270]; P(D) d; } Self;
void uPlayer_calcMotionFrame(Self *self)
{
    f32 f = self->f26c;
    V2 *q = &self->d->v;
    Sub *s = (Sub *)((u8 *)self + 0x228);
    if (f < 0.0f) f = 0.0f;
    q->x = q->y = (f32)(s16)(s32)(s->f50 - f);
}
