/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_87(void)
{
    u32 *p;
    u32 *q;
    u32 *r;

    p = (u32 *)0xffff0080;
    *p = 0x160000;
    q = (u32 *)*(u32 *)0;
    (void)q;
    __asm { svc #0x32 };
    r = (u32 *)0xffff0080;
    if (r[2] & 0x80000000)
    {
        return;
    }
    *(u32 *)0 = r[2];
    *(u32 *)4 = r[1];
}
