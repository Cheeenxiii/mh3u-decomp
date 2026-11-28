#include "types.h"
extern u8 data_00d69498[];
extern f32 calcClosestPointOnSegment(void *, void *, s32, f32 *);
extern void func_0097b900(void *, void *, void *, f32, f32, s32);
s32 MtGeomLine_vf27(u8 *self, void *a, void *out)
{
    f32 t;
    u32 hit = calcClosestPointOnSegment(a, self + 8, 0, &t) < 1.1920929e-07f;
    if (out) func_0097b900(out, data_00d69498, data_00d69498, 0.0f, t, hit);
    return hit;
}
