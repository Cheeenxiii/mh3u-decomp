#include "types.h"

extern u8 data_00d69498[];
extern s32 moveToTarget_0021ba1c(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);
extern s32 calcSpringForce(void *a, void *b, s32 c, f32 *out);

s32 MtGeomLineSegment_vf29(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = moveToTarget_0021ba1c(a, self + 16, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

s32 MtGeomLineSegment_vf30(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = calcSpringForce(a, self + 16, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}
