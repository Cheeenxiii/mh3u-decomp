/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0062a344(void)
{
    u8 *p;
    s32 *q;
    s32 v;

    q = *(s32 **)((u8 *)0xac00 + 0x398);
    if (q == 0)
        return;
    v = *(s32 *)0xac00;
    q[9] = v;
    p = (u8 *)q + 0x8400;
    *(f64 *)(p + 0x2b0) = (f64)v;
}
