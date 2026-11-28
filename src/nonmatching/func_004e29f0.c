/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00106220(u32);
s32 func_004e4774();
u32 svcSendSyncRequest_91();

u32 func_004e29f0(void) {
    u32 temp_r4;

    temp_r4 = svcSendSyncRequest_91();
    if ((func_004e4774() == 0) && ((temp_r4 >> 0x1F) != 0)) {
        func_00106220(temp_r4);
    }
    return temp_r4;
}
