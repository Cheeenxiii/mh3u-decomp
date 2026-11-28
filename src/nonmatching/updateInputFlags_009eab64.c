/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateInputFlags */
#include "types.h"

s32 func_008b075c(s32, s32);
u32 func_00a39cfc(u32 *a1, u32 a2);
s32 uPlayer_isFlagSet_00a3a0c4(u8 *arg0, s32 arg1);
s32 uPlayer_isValidJointNo(u8 *arg0, s32 arg1);

void updateInputFlags_009eab64(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0_2;
    s32 var_r0_3;

    *(s32 *)((u8 *)arg1 + 0x14) = 0;
    if (func_008b075c(arg2, 0x3F) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 1;
    } else if (func_008b075c(arg2, 0x40) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x100;
    } else if (func_008b075c(arg2, 0x41) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x200;
    }
    if (func_008b075c(arg2, 0x44) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x800;
    }
    if (func_00a39cfc((u32 *)arg2, 0x4000) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x400;
    }
    if (uPlayer_isValidJointNo((u8 *)arg2, 0x1E) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 2;
    }
    if (uPlayer_isValidJointNo((u8 *)arg2, 6) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x40;
    }
    if ((func_008b075c(arg2, 0x33) != 0) || (func_008b075c(arg2, 0x100) != 0)) {
        if (*(u8 *)((u8 *)arg1 + 0xF) == 0) {
            *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 8;
        }
    }
    if (((func_008b075c(arg2, 0x34) != 0) || (func_008b075c(arg2, 0x100) != 0)) &&
        (*(u8 *)((u8 *)arg1 + 0xF) == 2)) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x10;
    }
    if (((func_008b075c(arg2, 0x35) != 0) || (func_008b075c(arg2, 0x100) != 0)) &&
        (*(u8 *)((u8 *)arg1 + 0xF) == 1)) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x20;
    }
    if ((func_008b075c(arg2, 0xF0) != 0) || (uPlayer_isValidJointNo((u8 *)arg2, 0x28) != 0)) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x1000;
    }
    if (uPlayer_isValidJointNo((u8 *)arg2, 5) != 0) {
        *(s32 *)((u8 *)arg1 + 0x14) = *(s32 *)((u8 *)arg1 + 0x14) | 0x2000;
    }
    if (uPlayer_isFlagSet_00a3a0c4((u8 *)arg2, 0x2000) != 0) {
        temp_r0 = *(s32 *)((u8 *)arg1 + 0x14);
        if (uPlayer_isFlagSet_00a3a0c4((u8 *)arg2, 0x10000000) == 0) {
            var_r0_2 = temp_r0 | 0x4000;
        } else {
            var_r0_2 = temp_r0 | 0x8000;
        }
        *(s32 *)((u8 *)arg1 + 0x14) = var_r0_2;
    }
    if (uPlayer_isFlagSet_00a3a0c4((u8 *)arg2, 0x200000) != 0) {
        temp_r0_2 = *(s32 *)((u8 *)arg1 + 0x14);
        if (uPlayer_isFlagSet_00a3a0c4((u8 *)arg2, 0x08000000) == 0) {
            var_r0_3 = temp_r0_2 | 0x10000;
        } else {
            var_r0_3 = temp_r0_2 | 0x20000;
        }
        *(s32 *)((u8 *)arg1 + 0x14) = var_r0_3;
    }
}
