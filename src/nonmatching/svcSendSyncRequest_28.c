/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *lbl_00000000;

void svcSendSyncRequest_28(void)
{
    u32 *p;
    u32 r;
    u32 *base;

    __asm("mrc p15, #0, r0, c13, c0, #3");
    base = (u32 *)0;
    p = (u32 *)((u32)base + 0x80);
    *p = 0x360000;
    r = *lbl_00000000;
    __asm("svc #0x32");
    if ((r & 0x80000000) == 0)
    {
        *(u8 *)0 = *(u8 *)((u8 *)p + 8);
        r = p[1];
    }
}
