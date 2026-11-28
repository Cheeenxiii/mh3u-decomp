/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(s32, s32 *, s32, s32 *);
s32 func_0050be58(s32, s32, s32);
s32 svcBreak(s32);
extern s32 func_0050c030;

s32 func_0050bf84(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    var_r0 = func_0050be58(arg0, arg1, arg2);
    if (((var_r0 >> 0x1F) + 1) == 0) {
        if (var_r0 != 0xC9405001) {
            if ((var_r0 & 0x3FC00) != 0x2C00) {
                if (var_r0 != 0xF96053FE) {
                    if (((u32) var_r0 >> 0x1F) != 0) {
                        func_00107760(var_r0, &func_0050c030, 0, &func_0050c030);
                        svcBreak(0);
                    }
                    goto block_7;
                }
                goto block_10;
            }
block_7:
            var_r4 += 1;
            if (var_r4 >= 2) {
                goto block_10;
            }
            goto loop_1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    if (var_r4 >= 2) {
block_10:
        var_r0 = 0xF9605002;
        return var_r0;
    }
    return 0;
}
