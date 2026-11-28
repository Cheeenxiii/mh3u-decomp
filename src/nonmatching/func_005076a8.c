/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010cbb4();
s32 svcSendSyncRequest_21(s32, s32, s32, s32);
extern s32 data_00b449f0;

void func_005076a8(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r4 = arg0;
    temp_r5 = data_00b449f0;
    svcSendSyncRequest_21(func_0010cbb4(), temp_r5, temp_r4, arg1);
}
