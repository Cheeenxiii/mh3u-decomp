/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *lbl_00000000;

s32 svcSendSyncRequest_76(void)
{
    u32 *p;
    u32 r;
    s32 res;

    __asm { mrc p15, #0, r, c13, c0, #3 }
    p = (u32 *)(r + 0x80);
    *p = 0x40000;
    r = *lbl_00000000;
    __asm { svc #0x32 }
    res = (s32)r;
    if (res >= 0)
    {
        r = p[1];
    }
    return res;
}
