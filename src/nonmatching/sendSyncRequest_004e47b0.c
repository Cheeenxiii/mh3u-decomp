/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 createThread_004e4a7c(s32 arg0, s32 arg1, s32 arg2);
s32 isNaN(s32 arg0);
s64 sendServiceRequest(s32 arg0, s32 arg1);
s32 svcSendSyncRequest_19(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sendSyncRequest_004e47b0(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u32 temp_r1;

    if (arg1 <= 0xFCU) {
        var_r0 = createThread_004e4a7c(arg0, (s32) arg1, arg2);
    } else {
        var_r0 = svcSendSyncRequest_19(arg0, (s32) arg1, arg2, arg3);
    }
    if (isNaN(var_r0) == 0) {
        temp_r1 = (u32) var_r0 >> 0x1F;
        if (temp_r1 != 0) {
            sendServiceRequest(var_r0, (s32) temp_r1);
        }
    }
    return var_r0;
}
