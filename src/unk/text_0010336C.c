#include "types.h"
#include "ptr.h"

s32 svcSendSyncRequest_73(s32 *);
extern s32 data_00ca8de8;
extern u32 data_00ca8e08;

void func_0010336c(s32 arg0) {
    s32 sp0;

    LD(s32, &data_00ca8de8, 0x10) = arg0;
    sp0 = arg0;
    svcSendSyncRequest_73(&sp0);
    LD(s8, &data_00ca8de8, 1) = 0;
}

void func_00103394(u32 param_1)
{
    data_00ca8e08 = param_1;
}
