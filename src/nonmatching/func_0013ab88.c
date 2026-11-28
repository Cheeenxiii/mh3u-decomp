/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0013ab88(void)
{
    u32 *p;
    u32 r2;
    u32 r3;
    u32 r0;

    p = (u32 *)0;
    r2 = p[1];
    if (!(r2 & 0x800000))
    {
        p[5] = 0;
        return;
    }
    r2 = p[9];
    r3 = p[10];
    r0 = p[2];
    r0 = r0 + (r3 >> 1);
    if (!(r3 & 1))
    {
        r3 = *(u32 *)r0;
        r2 = *(u32 *)(r3 + r2);
        ((void (*)(void))r2)();
    }
}
