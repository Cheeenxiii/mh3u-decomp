/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcSqDist(void *, void *);

s32 func_0066a490(void *arg)
{
    u8 *p = *(u8 **)((u8 *)arg + 0xd5c);
    s32 r;
    calcSqDist(p + 0x20, p + 0x78);
    if (*(s32 *)0 < 0)
    {
        r = 1;
    }
    else
    {
        r = 0;
    }
    return r;
}
