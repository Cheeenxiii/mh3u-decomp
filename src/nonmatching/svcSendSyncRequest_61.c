/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_00000000;
extern u32 lbl_00000004;

void svcSendSyncRequest_61(void)
{
    u32 *p;
    u32 r0;
    u32 r1;
    u32 r5;

    r5 = (u32)lbl_00000000;
    __asm { mrc p15, #0, r0, c13, c0, #3 }
    p = (u32 *)(r0 + 0x80);
    p[0] = r5;
    p[1] = lbl_00000004;
    r0 = *(u32 *)0xFFFF0000;
    r1 = r0 & 0x80000000;
    if (r1 != 0) {
        return;
    }
    __asm { svc #0x32 }
}
