/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_127(void)
{
    u32 *p;
    u32 r;

    p = (u32 *)(0xffff0000 + 0x80);
    *p = 0xe0000;
    r = *(u32 *)0xffff0000;
    svc(0x32);
    if (r & 0x80000000)
        return;
    *(u32 *)0x0 = p[2];
    r = p[1];
}
