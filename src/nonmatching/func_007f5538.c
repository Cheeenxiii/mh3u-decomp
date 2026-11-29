/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V { f32 x, y, z, w; } V;
typedef struct Sub { u8 pad[0x58]; s16 f58; } Sub;
typedef struct S { u8 pad[0x1e70]; union { Sub s; struct { u8 pad[0x48]; V pos; } v; } u; } S;
extern void func_00199d00(S *self, s32 a, V *out);
extern f32 func_0082d684(S *self);
static __inline void vscale(V *o, f32 k) { o->x *= k; o->y *= k; o->z *= k; }
static __inline void vadd(V *o, const V *a) { o->x += a->x; o->y += a->y; o->z += a->z; }
void func_007f5538(S *self)
{
    Sub *s = &self->u.s;
    V d;
    d.x = 0.0f; d.y = 0.0f; d.z = 50.0f;
    func_00199d00(self, 0x8f, &self->u.v.pos);
    vscale(&d, func_0082d684(self));
    vadd(&self->u.v.pos, &d);
    s->f58 = -1;
}
