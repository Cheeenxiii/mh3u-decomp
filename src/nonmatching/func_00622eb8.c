/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0053b630(s32 arg0);
s64 lock_00872e5c(u8 *, u8 *arg0);
s32 release_00872edc(u8 *arg0);
void sendSyncRequest_0050a6c4(s32 arg0);
void sendSyncRequest_0050abcc(s32 arg0);
void func_00622eb8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    lock_00872e5c(arg0, arg0);
    temp_r0 = func_0053b630(arg1);
    sendSyncRequest_0050a6c4(temp_r0);
    sendSyncRequest_0050abcc(temp_r0);
    release_00872edc(arg0);
}
