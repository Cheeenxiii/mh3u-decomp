#include "types.h"

s32 isItemValid(u8 *self, s32 arg1, s32 arg2);
s32 func_0099bf34(u8 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (isItemValid(arg0, arg1, var_r4) != 0) {
        return 1;
    }
    var_r4 = (s32) (u8) (var_r4 + 1);
    if ((u32) var_r4 >= 0x18U) {
        return 0;
    }
    goto loop_1;
}
