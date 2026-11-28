#include "types.h"

s32 func_009196ac(u8 *arg0) {
    u8 *temp_r1;
    u16 temp_r1_2;
    s32 var_r0;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 0x3F5;
    if ((*(u8 *)((u8 *)(temp_r1) + 0x43)) == 4) {
        temp_r1_2 = (*(u16 *)((u8 *)(temp_r1) + 0x44));
        if ((temp_r1_2 != 0x26) && (temp_r1_2 != 0x2C) && (temp_r1_2 != 0x2D)) {
            return var_r0;
        }
        return 0x3FC;
    }
    return var_r0;
}
