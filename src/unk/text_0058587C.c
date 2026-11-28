#include "types.h"

typedef struct { f32 x, y, z, w; } V3;
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
static __inline f32 dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
f32 calcSqDist(V3 *a, V3 *b) { V3 d; vsub(&d, b, a); return dot(&d, &d); }

void lerpVec3(f32 *r0, f32 *r1, f32 *r2, f32 s0)
{
    f32 s1;
    f32 s2;
    f32 s3;

    s2 = r1[0];
    s1 = 1.0f;
    s3 = r2[0];
    s2 = s2 * s0;
    s1 = s1 - s0;
    s2 = s2 + s3 * s1;
    r0[0] = s2;
    s2 = r1[1];
    s3 = r2[1];
    s2 = s2 * s0;
    s2 = s2 + s3 * s1;
    r0[1] = s2;
    s3 = r1[2];
    s2 = r2[2];
    s0 = s3 * s0;
    s0 = s0 + s2 * s1;
    r0[2] = s0;
}

