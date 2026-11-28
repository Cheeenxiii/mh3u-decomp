#include "types.h"

s32 svcSendSyncRequest_73(s32 *);
extern s32 data_00ca8de8;

void func_0010336c(s32 arg0) {
    s32 sp0;

    (*(s32 *)((u8 *)(&data_00ca8de8) + 0x10)) = arg0;
    sp0 = arg0;
    svcSendSyncRequest_73(&sp0);
    (*(s8 *)((u8 *)(&data_00ca8de8) + 1)) = 0;
}
