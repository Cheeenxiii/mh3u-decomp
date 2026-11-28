/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005063f4(u32 *a, u32 b, u32 *c, u32 *d)
{
    u32 *p;
    u32 v;
    u32 cop;

    __asm { mrc p15, #0, cop, c13, c0, #3 };
    p = (u32 *)(cop + 0x80);
    p[1] = b;
    p[0] = 0xffff0f80;
    v = *a;
    __asm { svc #0x32 };
    if ((v & 0x80000000) == 0)
    {
        *c = p[2];
        *d = p[3];
    }
    return;
}
