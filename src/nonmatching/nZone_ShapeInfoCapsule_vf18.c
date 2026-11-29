/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Cap { u8 pad[8]; V4 a; V4 b; } Cap;
static __inline void vsub(V4 *o, const V4 *a, const V4 *b) { V4 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
static __inline void vmadd(V4 *o, const V4 *a, const V4 *d, f32 k) { V4 t; t.w = 0.0f; t.x = a->x + d->x * k; t.y = a->y + d->y * k; t.z = a->z + d->z * k; *o = t; }
void nZone_ShapeInfoCapsule_vf18(V4 *o, Cap *c)
{
    V4 d;
    vsub(&d, &c->b, &c->a);
    vmadd(o, &c->a, &d, 0.5f);
}
