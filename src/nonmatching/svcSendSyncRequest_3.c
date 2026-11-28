/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_3(void)
{
    u32 *p;
    u32 r;
    u32 v;

    r = *(u32 *)0xFFFF0000;
    p = (u32 *)(0xFFFF0000 + 0x80);
    *p = 0x100000;
    __asm { svc #0x32 }
    if ((r & 0x80000000) == 0) {
        *(u32 *)0xFFFF0000 = p[3];
        v = p[1];
        *(u32 *)0xFFFF0000 = v;
    }
}
