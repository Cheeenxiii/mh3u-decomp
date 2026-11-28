#include "types.h"

s32 func_00580720(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r1 = arg0 & 0x20;
    if (arg0 & 1) {
        temp_r0 = arg0 & 2;
        if (temp_r1 != 0) {
            if (temp_r0 != 0) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 2;
            }
            return var_r0_3;
        }
        if (temp_r0 != 0) {
            var_r0_2 = 3;
        } else {
            var_r0_2 = 4;
        }
        return var_r0_2;
    }
    temp_r0_2 = arg0 & 2;
    if (temp_r1 != 0) {
        if (temp_r0_2 != 0) {
            var_r0 = 5;
        } else {
            var_r0 = 6;
        }
        return var_r0;
    }
    if (temp_r0_2 != 0) {
        return 7;
    }
    return 8;
}
