/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_45(void)
{
    volatile u32 *p;
    u32 r1;

    __asm { mrc p15, #0, r1, c13, c0, #3 }
    p = (volatile u32 *)(r1 + 0x80);
    *p = 0xa0000;
    r1 = *(u32 *)0;
    __asm { svc #0x32 }
    if ((r1 & 0x80000000) == 0)
    {
        r1 = p[1];
    }
}
