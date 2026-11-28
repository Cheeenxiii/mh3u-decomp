/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_00000000;
extern u32 lbl_00000004;

void svcSendSyncRequest_107(void)
{
    volatile u32 *p;
    u32 r0;
    u32 r1;

    r0 = 0xFFFF0000;
    p = (volatile u32 *)(r0 + 0x80);
    *p = lbl_00000000;
    r1 = *(volatile u16 *)0xFFFF0000;
    *(volatile u16 *)((u32)p + 4) = r1;
    r0 = lbl_00000004;
    r0 = *(volatile u32 *)r0;
    __asm_svc();
}
