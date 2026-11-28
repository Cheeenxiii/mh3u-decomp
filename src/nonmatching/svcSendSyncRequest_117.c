/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_117(void)
{
    volatile u32 *p;
    u32 tmp;
    u32 r1;

    __asm("mrc p15, #0, r1, c13, c0, #3");
    r1 = *(volatile u32 *)0xffff0f80;
    p = (volatile u32 *)(r1 + 0x80);
    *p = 0xffff0f80;
    *(volatile u8 *)((u8 *)p + 4) = *(volatile u8 *)0xffff0f84;
    tmp = *(volatile u32 *)0xffff0f80;
    svcSendSyncRequest_117();
    if (tmp & 0x80000000)
    {
        return;
    }
    tmp = *(volatile u32 *)((u8 *)p + 4);
}
