#include "types.h"

u8 *func_001e39c4(s32, s32);

void func_00160a68(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3_2;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r2 = func_001e39c4(arg1, arg2);
    var_r0 = 0;
    do {
        temp_r1 = (u8 *)arg0 + (var_r0 * 4);
        temp_r3 = *(u8 **)(temp_r1 + 0x3CC);
        if (temp_r3 != NULL) {
            temp_r3_2 = (*(s32 *)(temp_r3 + 4)) & 7;
            if ((temp_r3_2 != 2) && (temp_r3_2 != 1)) {
                *(u8 **)(temp_r1 + 0x3CC) = NULL;
                goto block_6;
            }
        } else {
block_6:
            *(u8 **)(temp_r1 + 0x3CC) = temp_r2;
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
}
