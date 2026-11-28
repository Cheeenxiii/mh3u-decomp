/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00a39820(u32 a, u32 b);

u32 uPlayerTest_isMotionEnd(u32 r0)
{
    if (func_00a39820(r0, 0) != 0)
    {
        u8 *p = *(u8 **)(r0 + 0xd5c);
        return (p[0x3b1] & 0x40) ? 1 : 0;
    }
    return 0;
}
