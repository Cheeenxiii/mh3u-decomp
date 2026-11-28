#include "types.h"

s32 func_008fb110(u8 *arg0) {
    s16 temp_r2;
    s32 var_r0;
    u8 temp_r2_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 4;
    temp_r2 = (*(s16 *)((u8 *)(temp_r1) + 0x624));
    if ((s32) temp_r2 >= 0x2C) {
        return 0;
    }
    if ((s32) temp_r2 >= 0x2A) {
        return 1;
    }
    if ((s32) temp_r2 >= 1) {
        return 2;
    }
    temp_r2_2 = (*(u8 *)((u8 *)(temp_r1) + 0x3E));
    if (temp_r2_2 != 8) {
        if ((*(s16 *)((u8 *)(temp_r1) + 0x638)) <= 0) {
            var_r0 = 3;
        } else if ((*(u8 *)((u8 *)(temp_r1) + 2)) != 8) {
            var_r0 = 3;
        } else if (((*(u8 *)((u8 *)(temp_r1) + 0x58)) != 0) && ((*(u8 *)((u8 *)(temp_r1) + 0xBB1)) != 0)) {
            var_r0 = 3;
        }
    } else {
        var_r0 = 3;
    }
    return var_r0;
}
