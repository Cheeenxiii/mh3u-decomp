/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 data_00c3b978;
extern u32 func_00590c80(u32 *p, u32 v);

f32 func_002644e4(void)
{
    u32 v;

    v = func_00590c80(&data_00c3b978, 1);
    v = v & ~0xfc00;
    return (f32)v * 0.0000152587890625f;
}
