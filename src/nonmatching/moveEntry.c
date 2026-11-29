/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct S { u8 pad[0xc]; union { u16 lo; struct { u32 lo : 16; u32 mid : 8; u32 cur : 1; u32 prev : 1; u32 hi : 6; } b; } u; s32 f10; s32 f14; s32 f18, f1c; V4 v[2]; } S;
typedef struct W { u8 pad[0x20]; V4 v; } W;
void moveEntry(S *self, u32 a)
{
    W *s;
    V4 *d;
    self->u.b.cur ^= 1;
    self->u.b.prev ^= 1;
    s = (W *)((V4 *)self + self->u.b.prev);
    d = &((W *)((V4 *)self + self->u.b.cur))->v;
    d->x = s->v.x; d->y = s->v.y; d->z = s->v.z; d->w = 0.0f;
    self->u.lo = a;
    self->f14++;
}
