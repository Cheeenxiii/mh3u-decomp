/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_005c42dc_helper(u32 a, u32 b, u32 c);
extern u32 *func_005c42dc_global;

u32 *func_005c42dc(u8 *a, u32 b, u32 c)
{
    u32 *p;
    u32 v;

    p = func_005c42dc_helper(a[2], a[3], b);
    p = (u32 *)p[4];
    if (p == 0)
        return p;
    if (c == 0)
        return (u32 *)p[0];
    if (c == 1)
        return (u32 *)p[1];
    if (c == 2)
        return (u32 *)p[2];
    if (c == 3)
        return (u32 *)p[3];
    return 0;
}
