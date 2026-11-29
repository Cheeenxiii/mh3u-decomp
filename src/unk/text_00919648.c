#include "types.h"

s32 func_00919648(u8 *arg0) {
    s32 var_r0;
    u16 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 0x3F6;
    if ((*(u8 *)((u8 *)(temp_r1) + 0x43)) == 4) {
        temp_r1_2 = (*(u16 *)((u8 *)(temp_r1) + 0x44));
        if ((temp_r1_2 != 0x26) && (temp_r1_2 != 0x2C) && (temp_r1_2 != 0x2D)) {
            return 0x3F6;
        }
        var_r0 = 0x3FD;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
