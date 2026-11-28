#include "types.h"

extern s32 data_00d693f8;

extern u32 *func_00a2ffd0(u32 id, u32 hash);

void nDraw_MaterialToon_vf9(u32 *out, u32 param)
{
    u32 *p;
    p = func_00a2ffd0(param, 0x798aa11a);
    if (p == 0)
        p = (u32 *)&data_00d693f8;
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];
}
