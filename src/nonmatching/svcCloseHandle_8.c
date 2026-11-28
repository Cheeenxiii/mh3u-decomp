/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void svcSendSyncRequest_15(s32 *p);
extern void func_106220(void);
extern void svc(u32 n);

void svcCloseHandle_8(s32 *handle)
{
    s32 tmp;

    tmp = 0;
    svcSendSyncRequest_15(&tmp);
    if (tmp & 1)
        func_106220();
    if (*handle != 0)
    {
        svc(0x23);
        *handle = 0;
    }
    *handle = tmp;
}
