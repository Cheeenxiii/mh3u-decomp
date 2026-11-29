#include "types.h"

s32 svcSendSyncRequest_16(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca8bf8;

void func_00509ed4(void *self, s32 arg1, s32 arg2, s32 arg3) {
    svcSendSyncRequest_16((*(s32 *)((u8 *)(&data_00ca8bf8) + 0x60)), arg1, arg2, arg3);
}
