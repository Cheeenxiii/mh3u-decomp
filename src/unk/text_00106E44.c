#include "types.h"
#include "ptr.h"

s32 svcSendSyncRequest_93(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca8bf8;

void func_00106e44(void *self, s32 arg1, s32 arg2, s32 arg3) {
    svcSendSyncRequest_93((s32) (LD(s8, &data_00ca8bf8, 0x13)), arg1, arg2, arg3);
}
