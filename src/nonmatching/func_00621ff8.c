/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void fatalPrintf_00107298(u8 *self, u8 *arg1);
s32 func_0053b6a4(s32 arg0);
s32 sendSyncRequest_0050c034(s32 arg0);
extern u8 data_00d932f8;
extern u8 func_00622038;

s32 func_00621ff8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_ret;

    temp_ret = func_0053b6a4(arg1);
    temp_r0 = sendSyncRequest_0050c034(temp_ret);
    if ((s32) (temp_r0 & 0x80000000) >= 0) {
        return 1;
    }
    if (temp_r0 == -0x069FAFFE) {
        fatalPrintf_00107298(&data_00d932f8, &func_00622038);
    }
    return 0;
}
