/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void resetTimer(void)
{
    u8 *p;
    u32 *q;
    u32 r1;
    f64 d0;

    p = (u8 *)0xac00 + 0x398;
    q = (u32 *)p;
    r1 = *q;
    if (r1 != 0)
    {
        d0 = *(f64 *)0x0;
        *(f64 *)(r1 + 0x8400 + 0x2a0) = d0;
        r1 = *q;
        *(f64 *)(r1 + 0x8400 + 0x298) = d0;
        r1 = *q;
        *(f64 *)(r1 + 0x8400 + 0x2a8) = d0;
    }
}
