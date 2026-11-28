#include "types.h"

s32 func_005c13bc(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + (arg1 * 0x28) + 0x3000 + 0xF50);
    if (((*(s16 *)((u8 *)(temp_r0) + 0x1C)) == -1) || (temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 0x14)), ((temp_r0_2 & 1) != 0))) {
        return 0;
    }
    var_r0 = temp_r0_2 & 8;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
