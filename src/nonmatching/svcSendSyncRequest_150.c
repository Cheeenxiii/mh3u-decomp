/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_150(void)
{
    u32 *p;
    u32 r0;
    u32 r1;
    u32 r2;
    u32 r3;

    p = (u32 *)(0xFFFF0000 + 0x80);
    *p = 0x08040000;
    r0 = *(u32 *)0xFFFF0000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    __asm { svc #0x32 }
    if ((r0 & 0x80000000) != 0)
    {
        r0 = p[2];
        r1 = p[3];
        *(u32 *)0xFFFF0000 = r0;
        *(u32 *)0xFFFF0004 = r1;
    }
    r0 = p[1];
    *(u32 *)0xFFFF0000 = r0;
}
