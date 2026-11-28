/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_125(void)
{
    volatile u32 *p;
    u32 r0;
    u32 r1;
    u8 *r5;

    r5 = (u8 *)0;
    __asm { mrc p15, 0, r1, c13, c0, 3 }
    p = (volatile u32 *)(r1 + 0x80);
    r1 = 0;
    p[1] = r0;
    r0 = 0;
    p[0] = r1;
    r0 = *(volatile u32 *)r0;
    __asm { svc 0x32 }
    if ((r0 & 0x80000000) != 0)
    {
        return;
    }
    *r5 = *(volatile u8 *)((u8 *)p + 8);
    r0 = p[1];
}
