/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 data_0062a8c4[];

s32 binarySearchIndex(s32 r0, s32 r1)
{
    u16 ip;

    for (;;)
    {
        ip = data_0062a8c4[r0];
        if (ip > r1)
        {
            return r0;
        }
        if (data_0062a8c4[r0 - 1] > r1)
        {
            return r0 - 1;
        }
        r0 -= 2;
        if (r0 < 0)
        {
            return 0;
        }
    }
}
