#include "types.h"

s32 func_00a39890(s32);
s32 func_00a3a464(s32);

s32 func_001cb28c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    switch (arg0) {
    case 0:
    case 1:
    case 3:
        /* fallthrough */
    case 14:
    case 15:
    case 17:
        var_r0 = func_00a39890(arg1);
        if (var_r0 != 0) {
        default:
block_13:
            var_r0 = 1;
        }
        return var_r0;
    case 9:
        temp_r0 = func_00a3a464(arg1);
        if ((temp_r0 != 0) && (temp_r0 != 1)) {
            goto block_13;
        }
        return 0;
    case 16:
        temp_r0_2 = func_00a3a464(arg1);
        if ((temp_r0_2 != 0) && (temp_r0_2 != 1) && (temp_r0_2 != 2)) {
            goto block_13;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
}
