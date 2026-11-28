/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_73(void)
{
    volatile u32 *p;
    u32 r1;
    u32 r0;

    r1 = *(volatile u32 *)0xffff0fc0;
    p = (volatile u32 *)(r1 + 0x80);
    p[0] = 0xffff0fc0;
    p[1] = 0x20;
    r0 = *(u32 *)0;
    __asm { svc #0x32 }
    if ((r0 & 0x80000000) == 0)
    {
        r0 = p[1];
    }
}
