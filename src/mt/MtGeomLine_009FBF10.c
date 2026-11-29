#include "types.h"

extern u8 data_00d69498[];
extern s32 moveTowards(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);
extern s32 approachTarget(void *a, void *b, s32 c, f32 *out);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009fbfc0(void *self) { return 0; }

s32 MtGeomLine_vf29(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = moveTowards(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

s32 MtGeomLine_vf30(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = approachTarget(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

