#include "types.h"

s32 svcSendSyncRequest_20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 svcSendSyncRequest(u8);
extern s32 data_00ca8d84;

void func_0010c074(void *self, s32 arg1, s32 arg2, s32 arg3) {
    if (((*(u8 *)((u8 *)(&data_00ca8d84) + 0)) != 0) && (svcSendSyncRequest_20((s32) (*(u8 *)((u8 *)(&data_00ca8d84) + 1)), arg1, arg2, arg3) == -0x36BFAFFF)) {
        svcSendSyncRequest((*(u8 *)((u8 *)(&data_00ca8d84) + 1)));
    }
}
