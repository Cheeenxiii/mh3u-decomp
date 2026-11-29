/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x10]; V4 p0; V4 p1; f32 r; } MtGeomLineSweptSphere;
extern __softfp s32 raycastSegment(void *sph, void *a, void *b, void *c, void *d, f32 e, f32 f);
static __inline void sset(V4 *o, const V4 *p, f32 r) { V4 t; t.x = p->x; t.y = p->y; t.z = p->z; t.w = r; *o = t; }
static __inline void vsub(V4 *o, const V4 *a, const V4 *b) { V4 t; t.w = 0.0f; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
__softfp s32 MtGeomLineSweptSphere_vf48(MtGeomLineSweptSphere *self, void *a, void *b, void *c, f32 e, f32 f)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    return raycastSegment(&sph, a, &dir, c, 0, e, f);
}
