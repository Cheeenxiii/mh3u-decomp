/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105bd4();
s32 sendServiceRequest();
u32 svcSendSyncRequest_109(s32 *, s8 *);

s8 func_001030e4(void) {
    s8 sp8;
    s32 sp4;

    sp4 = func_00105bd4();
    if ((svcSendSyncRequest_109(&sp4, &sp8) >> 0x1F) != 0) {
        sendServiceRequest();
    }
    return sp8;
}
