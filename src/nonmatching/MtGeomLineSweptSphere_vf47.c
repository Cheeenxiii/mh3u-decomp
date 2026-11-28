/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    f32 x10;
    f32 x14;
    f32 x18;
    u8 pad1[0x8];
    f32 x24;
    f32 x28;
    u8 pad2[0x4];
    f32 x30;
} MtGeomLineSweptSphere;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void MtGeomLineSweptSphere_vf47(MtGeomLineSweptSphere *a, Vec3 *b)
{
    Vec3 v;
    Vec3 w;
    f32 zero;

    v.x = a->x10;
    v.y = a->x14;
    v.z = a->x18;
    w.x = a->x24 - a->x10;
    w.y = a->x28 - a->x14;
    w.z = a->x30 - a->x18;
    zero = 0.0f;
    MtGeomLineSweptSphere_vf47_impl(&v, b, &w, &zero, zero);
}
