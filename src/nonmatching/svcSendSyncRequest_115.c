/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_115(void)
{
    u32 *p;
    u32 *q;
    u32 r;

    q = (u32 *)0xFFFF0080;
    *q = 0xF0000;
    r = *(u32 *)0xFFFF0000;
    (void)r;
    __asm { svc #0x32 };
    p = (u32 *)0xFFFF0080;
    if (!(*(u32 *)0xFFFF0000 & 0x80000000)) {
        *(u32 *)0xFFFF0000 = p[3];
        *(u32 *)0xFFFF0000 = p[1];
    }
}
