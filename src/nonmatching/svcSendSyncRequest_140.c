/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_140;

void svcSendSyncRequest_140(u32 *r0)
{
    u32 *p;
    u32 r;

    p = (u32 *)0xffff0080;
    *p = 0xc0000;
    r = lbl_140;
    __asm { svc #0x32 }
    if ((r & 0x80000000) != 0)
    {
        return;
    }
    r0[0] = p[2];
    r = p[1];
}
