/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00000000[];

f32 getParamValue_0066e748(void *arg0, s32 arg1)
{
    u8 *p;
    s32 idx;
    s16 *tbl;

    p = *(u8 **)((u8 *)arg0 + 0xd5c);
    tbl = (s16 *)data_00000000;
    idx = p[0x2e9];
    idx = idx + idx * 2;
    if (arg1 == 1)
    {
        idx = idx + 2;
        return (f32)tbl[idx];
    }
    idx = idx + 1;
    return (f32)tbl[idx];
}
