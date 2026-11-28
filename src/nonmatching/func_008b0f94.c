/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008b0f94(void)
{
    f32 v;
    v = *(f32 *)(*(u8 **)0x0 + 0xd5c + 0x800 + 0x154);
    if (v < *(f32 *)0x0)
    {
        return 1;
    }
    return 0;
}
