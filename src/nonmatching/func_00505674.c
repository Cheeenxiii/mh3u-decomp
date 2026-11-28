/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(u32, s32 *, s32, s32 *);
s32 svcBreak(s32);
u32 svcSendSyncRequest_121(s32 *);
extern s32 func_005056a8;

void func_00505674(void) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    u32 temp_r0;

    temp_r0 = svcSendSyncRequest_121(&sp0);
    if ((temp_r0 & 0x80000000) != 0) {
        func_00107760(temp_r0, &func_005056a8, 0, &func_005056a8);
        svcBreak(0);
    }
}
