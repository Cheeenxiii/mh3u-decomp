/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_005ae378_0;
extern u32 func_005ae378_1(u32);

u32 func_005ae378(u32 arg0)
{
    u32 *p;
    u32 r;

    p = (u32 *)func_005ae378_1(*func_005ae378_0);
    if (p == 0)
    {
        return 0;
    }
    r = (u32)((f32)p[0xb] * (f32)arg0);
    return r & 0xffff;
}
