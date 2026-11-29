/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V { f32 x; volatile f32 y; f32 z, w; } V;
typedef struct P { u8 pad[0x38]; V pos; u8 pad2[0x84 - 0x48]; s32 ang; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern void uEm041_rotatePos(V *v, u16 ang);
static __inline void vadd(V *o, const V *a, const V *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    o->x = x; o->y = y; o->z = z; o->w = 0.0f;
}
void calcOffsetPosition_007263e4(S *self, s32 kind, V *out)
{
    V v;
    s32 a;
    v.w = 0.0f;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 2500.0f;
    switch (kind) {
    case 1: a = 0x9555; break;
    case 2: a = 0xaaab; v.z = 2600.0f; break;
    case 10: a = 0xa000; v.z = 1700.0f; break;
    case 0xb: a = 0x4e39; v.z = 2200.0f; break;
    default: a = 0x11c7; v.z = 2200.0f; break;
    }
    uEm041_rotatePos(&v, (u16)(self->p->ang + a));
    vadd(out, &self->p->pos, &v);
}
