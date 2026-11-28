/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_137(void)
{
    u32 *p;
    u32 *r5;
    u32 r0;

    r5 = (u32 *)0;
    p = (u32 *)(0xffff0000 + 0x80);
    *p = 0xc0000;
    r0 = *(u32 *)0xffff0000;
    __asm { svc #0x32 };
    if ((r0 & 0x80000000) == 0) {
        *r5 = p[3];
        r0 = p[1];
    }
}
