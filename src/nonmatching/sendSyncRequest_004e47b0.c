/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest(u32);
s32 isNaN();
u32 createThread_004e4a7c();
u32 svcSendSyncRequest_19();

u32 sendSyncRequest_004e47b0(u32 arg1) {
    u32 var_r0;

    if (arg1 <= 0xFCU) {
        var_r0 = createThread_004e4a7c();
    } else {
        var_r0 = svcSendSyncRequest_19();
    }
    if ((isNaN() == 0) && ((var_r0 >> 0x1F) != 0)) {
        sendServiceRequest(var_r0);
    }
    return var_r0;
}
