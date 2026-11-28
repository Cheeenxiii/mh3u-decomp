/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void svcCloseHandle_11(void *p)
{
    u8 *q = (u8 *)p;
    if (q[4] != 0)
    {
        return;
    }
    if (*(u32 *)q != 0)
    {
        return;
    }
    __asm { svc #0x23 }
    *(u32 *)q = 0;
}
