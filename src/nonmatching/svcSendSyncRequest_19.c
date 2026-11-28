/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_19(void)
{
    volatile u32 *p;
    u32 r0;
    u32 r1;
    u32 r2;

    r2 = *(volatile u32 *)0xFFFF0000;
    p = (volatile u32 *)(r2 + 0x80);
    r2 = 0x00100000;
    p[0] = r2;
    p[1] = r1;
    p[3] = r0;
    r0 = *(volatile u32 *)0xFFFF0000;
    r2 = 0xa;
    r1 = r2 | (r1 << 4);
    p[2] = r1;
    r0 = *(volatile u32 *)r0;
    __asm { svc #0x32 };
    if ((r0 & 0x80000000) == 0)
    {
        r0 = p[1];
    }
}
