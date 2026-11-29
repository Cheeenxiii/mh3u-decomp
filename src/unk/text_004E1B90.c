#include "types.h"

s32 svcSendSyncRequest_100(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void unlock_00af065c(s32 arg0, s32 arg1);
extern s32 data_00d8f910;

void func_004e1b90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r0 != 0) {
        sp0 = temp_r0;
        svcSendSyncRequest_100((u8 *) &sp0, arg1, arg2, arg3);
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0);
    unlock_00af065c((s32) &data_00d8f910, (s32) arg0);
}
