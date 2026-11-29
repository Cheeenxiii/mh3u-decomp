/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
u32 func_00a00630(u32 *p, u32 a)
{
    u32 x = *p;
    u32 lo = (u16)x;
    if ((x >> 16) == 0) return lo;
    return a % ((x >> 16) + 1) + lo;
}
