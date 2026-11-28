#include "types.h"
extern u8 data_00d69498[];
extern f32 calcClosestPointOnSegment_001fdad8(void *, void *, f32 *, s32);
extern void func_0097b900(void *, void *, void *, f32, f32, s32);


s32 MtGeomRay_vf28(u8 *self, void *a, void *out)
{
    f32 t;
    s32 hit = calcClosestPointOnSegment_001fdad8(self + 0x8, a, &t, 0) < 1.1920929e-07f;
    if (out) func_0097b900(out, data_00d69498, data_00d69498, 0.0f, t, hit);
    return hit;
}
