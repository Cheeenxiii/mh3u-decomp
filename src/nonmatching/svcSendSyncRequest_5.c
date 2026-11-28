/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 field0;
    u32 field4;
    u32 field8;
} ThreadLocalStorage;

extern u32 svc(u32);
extern u32 *DAT_00000000;

u32 svcSendSyncRequest_5(u32 r0)
{
    ThreadLocalStorage *tls;
    u32 r1;

    tls = (ThreadLocalStorage *)GetThreadLocalStorage();
    r1 = *DAT_00000000;
    tls->field4 = r0;
    tls->field8 = 0x20;
    tls->field0 = r1;
    r0 = *DAT_00000000;
    r0 = svc(0x32);
    if ((r0 & 0x80000000) == 0)
    {
        r0 = tls->field4;
    }
    return r0;
}
