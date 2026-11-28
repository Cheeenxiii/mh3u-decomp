#include "types.h"
extern u8 data_00d69498[];
extern s32 calcInverseMatrix_00213070(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);


s32 MtGeomLineSegment_vf32(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = calcInverseMatrix_00213070(a, self + 16, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}
