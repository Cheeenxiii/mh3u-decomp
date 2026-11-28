/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(u32, s32 *, s32, s32 *);
s32 svcBreak(s32);
u32 svcSendSyncRequest_88();
extern s32 func_005054dc;

u32 func_0050549c(void) {
    u32 var_r0;

    var_r0 = svcSendSyncRequest_88();
    if (var_r0 != 0xC9405001) {
        if ((var_r0 & 0x80000000) != 0) {
            func_00107760(var_r0, &func_005054dc, 0, &func_005054dc);
            svcBreak(0);
        }
        var_r0 = 0;
    }
    return var_r0;
}
