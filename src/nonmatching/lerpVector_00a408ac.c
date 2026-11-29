/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct S { u8 pad[0xc]; u32 lo:24; u32 prev:1; u32 cur:1; u32 hi:6; u8 pad2[0x10]; V3 v[2]; } S;
/* near miss: 7 lines at flag set 0 (1.0 load / vsub scheduling, vmul before second vldr) */
void lerpVector_00a408ac(V3 *out, S *s, f32 t)
{
    V3 *a, *b;
    f32 inv;
    out->w = 0.0f;
    inv = 1.0f - t;
    a = &s->v[s->cur];
    b = &s->v[s->prev];
    out->x = a->x * inv + b->x * t;
    out->y = a->y * inv + b->y * t;
    out->z = a->z * inv + b->z * t;
}
