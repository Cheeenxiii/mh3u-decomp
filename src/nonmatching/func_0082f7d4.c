/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0082f7d4_helper;
extern f32 func_0082f7d4_const;

s32 func_0082f7d4(void)
{
    f32 s0;
    f32 s1;

    s1 = func_0082f7d4_const;
    s0 = *(f32 *)(func_0082f7d4_helper + 0x1948 + 0x800 + 0x88);
    if (s0 > s1)
    {
        return 1;
    }
    return 0;
}
