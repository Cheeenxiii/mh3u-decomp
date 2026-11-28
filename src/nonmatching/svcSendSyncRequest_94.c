/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 svcSendSyncRequest_94(void)
{
    u32 *p;
    u32 r0;

    r0 = *(volatile u32 *)0xffff0000;
    p = (u32 *)(r0 + 0x80);
    *p = 0x3a0000;
    r0 = *(volatile u32 *)0xffff0000;
    __asm { svc #0x32 }
    if (r0 & 0x80000000)
        return r0;
    return p[1];
}
