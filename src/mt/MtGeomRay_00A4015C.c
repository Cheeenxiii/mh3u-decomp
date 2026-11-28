#include "types.h"

extern u8 data_00d69498[];
extern s32 intersectRaySphere_0021bba8(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);
extern s32 calcRaySphereIntersection_0021c97c(void *a, void *b, s32 c, f32 *out);

s32 MtGeomRay_vf29(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = intersectRaySphere_0021bba8(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

s32 MtGeomRay_vf30(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = calcRaySphereIntersection_0021c97c(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}
