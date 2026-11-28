/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendSyncRequest_0050a6c4(s32);
s32 sendSyncRequest_0050a8bc();
s32 assertFailed(s32);
u8 func_0053b630(s32);
s32 lock_00872e5c();
s32 release_00872edc(s32);
s32 func_0093a930(s32, s32);

void func_00622884(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;
    u32 var_r4;

    temp_r7 = arg1;
    var_r4 = arg2;
    arg0 = arg0;
    lock_00872e5c();
    temp_r7 = func_0053b630(temp_r7);
    sendSyncRequest_0050a8bc();
    var_r4 = 0;
loop_1:
    if (assertFailed(temp_r7) == 0) {
        goto loop_2;
    }
    func_0093a930(var_r4, 1);
    if (var_r4 <= 0x42U) {
        var_r4 += 1;
        goto loop_1;
    }
loop_2:
    sendSyncRequest_0050a6c4(temp_r7);
    release_00872edc(arg0);
}
