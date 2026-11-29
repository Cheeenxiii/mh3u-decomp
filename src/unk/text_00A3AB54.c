#include "types.h"

s8 func_00a3ab54(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0x71));
}

s32 calcNumUsedEntries(s32 arg0) {
    u32 var_r1;
    u32 var_r3;

    var_r3 = 0x40;
    var_r1 = 0;
loop_1:
    if ((*(s32 *)((u8 *)((arg0 + (var_r1 * 4))) + 4)) != 0) {
        var_r3 = var_r1;
    } else {
        var_r1 += 1;
        if (var_r1 < 0x40U) {
            goto loop_1;
        }
    }
    return 0x40 - var_r3;
}
