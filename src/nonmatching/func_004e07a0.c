/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00106220();
s32 func_005023f4(s32);
u32 svcSendSyncRequest_131(s32);

void func_004e07a0(void) {
    if ((svcSendSyncRequest_131(0x209) >> 0x1F) != 0) {
        func_00106220();
    }
    func_005023f4(0x209);
}
