/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0025b6e8(void)
{
    u32 r1;
    u32 r2;
    u32 r3;

    r2 = *(u32 *)0x0;
    r3 = 0;
    if (r2 & 0x200)
        r3 |= 0x4000;
    if (r2 & 0x100)
        r3 |= 0x2000;
    if (r2 & 0x1000)
        r3 |= 0x8000;
    r1 = *(u32 *)0x0;
    r1 = (r1 & 0xffff) << 5;
    r2 = *(u32 *)0x0;
    r2 &= ~0xf000;
    r2 &= ~0xfe0;
    r1 |= r2;
    *(u32 *)0x0 = r1;
    *(u32 *)0x4 = r3;
    r1 &= ~0xfc000000;
    *(u32 *)0x0 = r1;
}
