/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcSendSyncRequest_98(void)
{
    u32 *p;
    u32 *out;
    u32 val;

    p = (u32 *)(0xffff0000 + 0x80);
    *p = 0x160000;
    __asm { svc #0x32 }
    if (!(val & 0x80000000)) {
        out[0] = p[3];
        out[1] = p[1];
    }
}
