/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_109(void)
{
    volatile u32 *p;
    u32 r1;
    u32 r0;

    r1 = 0;
    __asm { mrc p15, 0, r1, c13, c0, 3 }
    p = (volatile u32 *)(r1 + 0x80);
    p[0] = 0x08170000;
    r0 = *(volatile u32 *)0;
    __asm { svc 0x32 }
    if ((r0 & 0x80000000) == 0)
    {
        *(volatile u8 *)0 = *(volatile u8 *)((u8 *)p + 8);
    }
}
