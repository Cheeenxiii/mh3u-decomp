/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0085164c(void)
{
    u8 *p;
    f32 v;
    f32 c;

    p = (u8 *)0x1800;
    p = *(u8 **)(p + 0x248);
    v = *(f32 *)(p + 0x400 + 0x3f4);
    c = 0.0f;
    if (v > c)
    {
        return 1;
    }
    return 0;
}
