/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 svcSendSyncRequest_31(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32);
s32 func_00a2b93c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 var_r3;

    if (arg1 == 0) {
        return -0x271F5FFE;
    }
    temp_ip = LD(s32, arg0, 4);
    if (temp_ip <= 0) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return -0x275F5F9C;
    }
    return svcSendSyncRequest_31(arg0 + 0xC, temp_ip, arg1, var_r3, arg1);
}
