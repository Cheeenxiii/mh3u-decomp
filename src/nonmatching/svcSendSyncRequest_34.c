/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_34(void)
{
    volatile u32 *p;
    u32 r;

    p = (volatile u32 *)(0xFFFF0000 + 0x80);
    *p = 0x230000;
    r = *(volatile u32 *)0xFFFF0000;
    p = (volatile u32 *)(r + 0x80);
    *(volatile u32 *)0xFFFF0084;
    if (*(volatile u32 *)0xFFFF0000 & 0x80000000)
        return;
    r = p[1];
}
