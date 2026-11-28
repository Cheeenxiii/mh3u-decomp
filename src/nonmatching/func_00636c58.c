/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00636c58(s32 arg0, s8 arg2) {
    u8 *temp_r0;
    s32 temp_r3;
    s32 var_r1;
    s32 temp_r0_2;
    s32 temp_r1;

    if (arg2 == 0) {
        temp_r0 = (u8 *)arg0 + 0xAC00;
        var_r1 = 0;
        temp_r3 = *(s32 *)(temp_r0 + 0x398);
loop_2:
        if (*(u8 *)(temp_r3 + (var_r1 + 0x100 + 0xF2)) != 0xFF) {
            var_r1 += 1;
            if (var_r1 >= 2) {

            } else {
                goto loop_2;
            }
        } else {
            *(u8 *)(temp_r3 + (var_r1 + 0x100 + 0xF2)) = arg2;
            temp_r0_2 = *(s32 *)(temp_r0 + 0x398);
            temp_r1 = (arg2 * 4) + 0x1D4;
            *(s32 *)(temp_r0_2 + temp_r1) = *(s32 *)(temp_r0_2 + temp_r1) | 0x20;
        }
    }
}
