/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcSendSyncRequest_40(s32 *handle)
{
    s32 *tls;
    s32 ret;

    tls = (s32 *)(*(s32 *)(0xFFFF0000 + 0x80));
    *(s32 *)0xFFFF0080 = 0x1a0000;
    __asm("svc #0x32");
    ret = 0;
    if (ret & 0x80000000)
    {
        return ret;
    }
    return *(s32 *)(0xFFFF0084);
}
