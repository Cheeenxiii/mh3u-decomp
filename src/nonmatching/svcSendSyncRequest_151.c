/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_151(void)
{
    volatile u32 *p;
    u32 r2;

    __asm { mrc p15, 0, r2, c13, c0, 3 }
    p = (volatile u32 *)(r2 + 0x80);
    *(volatile u64 *)(p + 1) = 0;
    p[0] = 0;
    r2 = *(volatile u32 *)0;
    __asm { svc #0x32 }
    if ((s32)r2 >= 0)
    {
        r2 = p[1];
    }
}
