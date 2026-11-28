/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a39980(s32 a, s32 b)
{
    f32 x;
    f32 y;

    x = (f32)b;
    y = *(f32 *)(*(u32 *)(a + 0xd5c) + 0x640);
    if (y < x)
    {
        return 0;
    }
    return 1;
}
