/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlagSet_0099b5c0(u32 *a, u32 b)
{
    u32 v;
    u32 t;

    if (b != 0xffff)
    {
        t = b - 0xffff;
        if (0xffff >= t)
        {
            return 0;
        }
    }
    v = a[b >> 5];
    if (v & (1 << (b & 0x1f)))
    {
        return 1;
    }
    return 0;
}
