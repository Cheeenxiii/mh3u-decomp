/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0062f5e0(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    u8 temp_r2_2;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    u8 *temp_r2;

    var_r1 = 0;
    temp_r2 = (*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398));
    var_r0 = 0;
    temp_r3 = (*(u8 *)((u8 *)(temp_r2) + 0x1CC));
    if ((temp_r3 != 3) && (temp_r3 != 0x33)) {

    } else {
        var_r1 = 1;
    }
    temp_r3_2 = (*(u8 *)((u8 *)(temp_r2) + 0x1CD));
    if (temp_r3 != 0) {
        var_r0 = 1;
    }
    if ((temp_r3_2 != 3) && (temp_r3_2 != 0x33)) {

    } else {
        var_r1 = 1;
    }
    temp_r3_3 = (*(u8 *)((u8 *)(temp_r2) + 0x1CE));
    if (temp_r3_2 != 0) {
        var_r0 += 1;
    }
    if ((temp_r3_3 != 3) && (temp_r3_3 != 0x33)) {

    } else {
        var_r1 = 1;
    }
    temp_r3_4 = (*(u8 *)((u8 *)(temp_r2) + 0x1CF));
    if (temp_r3_3 != 0) {
        var_r0 += 1;
    }
    temp_r2_2 = (*(u8 *)((u8 *)(temp_r2) + 0x1D0));
    if ((temp_r3_4 != 3) && (temp_r3_4 != 0x33)) {

    } else {
        var_r1 = 1;
    }
    if (temp_r3_4 != 0) {
        var_r0 += 1;
    }
    if ((temp_r2_2 != 3) && (temp_r2_2 != 0x33)) {

    } else {
        var_r1 = 1;
    }
    if (temp_r2_2 != 0) {
        var_r0 += 1;
    }
    if ((var_r1 == 1) && (var_r0 <= 1)) {
        return 1;
    }
    return 0;
}
