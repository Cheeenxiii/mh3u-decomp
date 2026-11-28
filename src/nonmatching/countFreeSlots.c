/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void countFreeSlots(void)
{
    u32 r4;
    u32 r0;
    u32 r1;
    u32 r2;
    u32 r3;

    r4 = *(u32 *)((u8 *)0 + 0x14);
    r0 = func_00998f38(r4);
    r1 = r0 + (r0 << 3);
    r1 = r1 + (r0 << 4);
    r2 = 0xffff & (r1 << 2);
    r0 = 0;
    r1 = 0;
    while (1) 
    {
        r3 = r4 + (r1 << 4);
        r3 = r3 + 0x1000;
        r1 = r1 + 1;
        r3 = *(u8 *)(r3 + 0x128);
        r1 = r1 & 0xffff;
        if (r3 == 0)
        {
            r0 = r0 + 1;
            r0 = r0 & 0xffff;
        }
        if (r1 < r2)
        {
            continue;
        }
        break;
    }
}
