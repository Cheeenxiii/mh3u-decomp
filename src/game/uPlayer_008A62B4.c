#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y; } V2;
typedef struct { u8 pad[0x580]; V2 v580; u8 p1[4]; V2 v58c; u8 p2[4]; V2 v598; u8 p3[4]; s32 f5a4; s16 f5a8; s16 f5aa; s16 f5ac; u8 f5ae[0x30]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern void clearMemory(void *p, s32 n);
void func_008a62b4(S *self, s32 a, s32 c)
{
    self->d->f5a4 = a;
    { V2 *q = &self->d->v580; q->x = q->y = (f32)c; }
    { V2 *q = &self->d->v58c; q->x = q->y = 0.0f; }
    { V2 *q = &self->d->v598; q->x = q->y = 0.0f; }
    self->d->f5a8 = 0;
    self->d->f5ac = 0;
    self->d->f5aa = 0;
    clearMemory(self->d->f5ae, 0x30);
}
