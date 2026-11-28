#include "types.h"
extern s32 calcLinePlaneCross(void *a, void *line, void *c, f32 *t);
extern void func_0097b900(void *out, void *a, void *b, s32 hit, f32 x, f32 t);
extern u8 data_00d69498;
s32 MtGeomLine_vf35(u8 *self, void *a, void *out)
{
    f32 t;
    s32 r = calcLinePlaneCross(a, self + 8, 0, &t);
    if (out)
        func_0097b900(out, &data_00d69498, &data_00d69498, r, 0.0f, t);
    return r;
}
