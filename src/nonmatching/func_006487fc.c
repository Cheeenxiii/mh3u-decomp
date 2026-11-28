/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_006487fc(void)
{
    u8 *p;
    f32 f;

    p = *(u8 **)((u8 *)0 + 0xd5c);
    if (p[0] != 0)
    {
        f = *(f32 *)(p + 0x5bc);
        if (f > 0.0f)
        {
            return 1;
        }
    }
    return 0;
}
