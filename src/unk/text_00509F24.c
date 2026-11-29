#include "types.h"
#include "ptr.h"

s32 svcSendSyncRequest_142(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca8bf8;

void func_00509f24(void *self, s32 arg1, s32 arg2, s32 arg3) {
    svcSendSyncRequest_142(LD(s32, &data_00ca8bf8, 0x50), arg1, arg2, arg3);
}
