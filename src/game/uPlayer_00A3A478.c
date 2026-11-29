#include "types.h"
#include "ptr.h"
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p[0x654]; s16 cur; s16 max; V2 v; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
static __inline void rst(P *self) { V2 *q = &self->d->v; q->x = q->y = 0.0f; }
static __inline void clampMax(D **pd, s32 v) { if (v >= 0x96) (*pd)->max = 0x96; }
static __inline void clampCur(D **pd, s32 v) { if ((*pd)->cur >= (*pd)->max) (*pd)->cur = (*pd)->max; else if ((*pd)->cur < 0) (*pd)->cur = 0; }
static __inline void addMax(P *self, s32 n)
{
    if (n > 0) rst(self);
    self->d->max += n;
    clampMax(&self->d, self->d->max);
}
static __inline void addCur(P *self, s32 n)
{
    if (n > 0) rst(self);
    self->d->cur += n;
    clampCur(&self->d, self->d->cur);
}
void uPlayer_setShowJointRange(P *self, s32 n)
{
    addMax(self, n);
    addCur(self, 0x96);
}
