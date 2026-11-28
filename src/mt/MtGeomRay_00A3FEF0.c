#include "types.h"
extern u8 data_00d69498[];
extern s32 calcRayIntersection_00210ad4(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);
s32 MtGeomRay_vf35(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = calcRayIntersection_00210ad4(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}
