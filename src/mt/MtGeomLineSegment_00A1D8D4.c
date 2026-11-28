#include "types.h"

extern u8 data_00d69498[];
extern f32 calcClosestPointSegment(void *, void *, f32 *, s32);
extern void func_0097b900(void *, void *, void *, f32, f32, s32);
extern s32 calcRaySphereIntersection(void *, void *, f32 *, f32 *, s32, f32 *, s32);

s32 MtGeomLineSegment_vf26(u8 *self, void *a, void *out)
{
    f32 t;
    s32 hit = calcClosestPointSegment(self + 0x10, a, &t, 0) < 1.1920929e-07f;
    if (out) func_0097b900(out, data_00d69498, data_00d69498, 0.0f, t, hit);
    return hit;
}

s32 MtGeomLineSegment_vf33(u8 *self, void *a, void *out)
{
    f32 t;
    f32 u;
    f32 v;
    s32 hit = calcRaySphereIntersection(a, self + 0x10, &u, &v, 0, &t, 1);
    if (out) func_0097b900(out, data_00d69498, data_00d69498, 0.0f, t, hit);
    return hit;
}
