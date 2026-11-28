/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(s32, s32 *, s32, s32 *);
s32 svcBreak(s32);
s32 svcSendSyncRequest_28(s32);
extern s32 func_0050b5f4;

s32 sendSyncRequest_0050b558(s32 arg0) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = 0xC9405001;
    var_r6 = 0xF96053FE;
    while (1) {
        var_r0 = svcSendSyncRequest_28(arg0);
        if (((var_r0 >> 0x1F) + 1) == 0) {
            if (var_r0 == var_r5) {
                return var_r0;
            }
            if ((var_r0 & 0x3FC00) == 0x2C00) {
                goto block_7;
            }
            if (var_r0 == var_r6) {
                goto block_10;
            }
            if ((u32) var_r0 >> 0x1F) {
                func_00107760(var_r0, &func_0050b5f4, 0, &func_0050b5f4);
                svcBreak(0);
            }
block_7:
            var_r4 += 1;
            if (var_r4 >= 2) {
                goto block_10;
            }
        } else {
            if (var_r4 >= 2) {
block_10:
                return 0xF9605002;
            }
            return 0;
        }
    }
}
