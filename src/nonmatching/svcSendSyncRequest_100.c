/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_100(void)
{
    u32 *p;
    u32 v;

    p = (u32 *)(*(volatile u32 *)0xFFFF0000 + 0x80);
    *p = 0x08080000;
    v = *(volatile u32 *)0;
    if (v & 0x80000000)
        return;
    (void)*(volatile u32 *)(p + 1);
}
