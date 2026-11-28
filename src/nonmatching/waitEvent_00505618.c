/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 svcSendSyncRequest_13(void *);
extern void func_00107760(void *, s32, void *);
extern void svcBreak(s32);

void waitEvent_00505618(void *arg0)
{
    s32 sp;
    s32 r0;

    sp = 0;
    r0 = svcSendSyncRequest_13(&sp);
    if (r0 < 0)
    {
        func_00107760(&sp, 0, &sp);
        svcBreak(0);
    }
    if (*(s32 *)arg0 != 0)
    {
        svc(0x23);
    }
    *(s32 *)arg0 = 0;
    *(s32 *)arg0 = sp;
}
