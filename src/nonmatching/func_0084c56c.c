/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0084d3d0(s32);

u8 *func_0084c56c(s32 a, s32 b)
{
    u8 *p;

    p = func_0084d3d0(a);
    p = *(u8 **)(p + 0x10);
    if (p != 0)
    {
        p = p + (b + b * 2) * 2;
    }
    else
    {
        p = (u8 *)0x00000000;
    }
    return p;
}
