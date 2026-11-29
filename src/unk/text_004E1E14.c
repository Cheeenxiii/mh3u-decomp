#include "types.h"

s32 svcSendSyncRequest_44(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void unlock_00af065c(s32 arg0, s32 arg1);
extern s32 data_00d8f94c;

void func_004e1e14(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 4));
    if (temp_r0 != 0) {
        sp0 = temp_r0;
        svcSendSyncRequest_44((u8 *) &sp0, arg1, arg2, arg3);
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 8))(arg0);
    unlock_00af065c((s32) &data_00d8f94c, (s32) arg0);
}
