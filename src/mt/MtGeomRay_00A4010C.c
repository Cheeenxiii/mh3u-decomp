#include "types.h"
extern u8 data_00d69498[];
extern s32 calcClosestPointOnLine(void *, void *, f32 *, s32);
extern void func_0097b900(void *, void *, void *, s32, f32, f32);
s32 MtGeomRay_vf33(u8 *self, void *a, void *out)
{
    f32 t;
    s32 hit = calcClosestPointOnLine(self + 8, a, &t, 0);
    if (out) func_0097b900(out, data_00d69498, data_00d69498, hit, 0.0f, t);
    return hit;
}
