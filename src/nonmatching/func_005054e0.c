/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(u32, s32 *, s32, s32 *);
s32 svcBreak(s32);
u32 svcSendSyncRequest_136(s8 *);
extern s32 func_00505514;

s8 func_005054e0(void) {
    s8 sp0;
    u32 temp_r0;

    temp_r0 = svcSendSyncRequest_136(&sp0);
    if ((temp_r0 & 0x80000000) != 0) {
        func_00107760(temp_r0, &func_00505514, 0, &func_00505514);
        svcBreak(0);
    }
    return sp0;
}
