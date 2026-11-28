/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

u16 func_001988c4(s32);
s32 func_008586ec(s32, s32, s32);
s32 uEnemy_vf79();

s32 uEm005_vf79(s32 arg0, s32 arg1) {
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = uEnemy_vf79(arg0, arg1);
    temp_r5 = (u8 *)arg0 + 0x1a48;
    if (arg1 == 0xD) {
        if ((func_001988c4(arg0) == 5) && (func_008586ec(arg0, 1, 0xB) == 0)) {
            var_r4 = 1;
        }
        if ((func_001988c4(arg0) == 0xD8) && (func_008586ec(arg0, 7, 0x20) == 0)) {
            var_r4 = 1;
        }
        if (*(u8 *)(*(u32 *)temp_r5 + 3) == 5) {
            if ((func_001988c4(arg0) == 0xE4) && (func_008586ec(arg0, 7, 0x1F) == 0)) {
                var_r4 = 1;
            }
            if (func_001988c4(arg0) != 0xFF) {
                return var_r4;
            }
            if (func_008586ec(arg0, 7, 0x3A) != 0) {
                return var_r4;
            }
        } else {
            if ((func_001988c4(arg0) == 0xFF) && (func_008586ec(arg0, 7, 0x1F) == 0)) {
                var_r4 = 1;
            }
            if (func_001988c4(arg0) != 0xE4) {
                return var_r4;
            }
            if (func_008586ec(arg0, 7, 0x3A) != 0) {
                return var_r4;
            }
        }
    } else if (arg1 == 0xE) {
        if ((func_001988c4(arg0) == 5) && (func_008586ec(arg0, 1, 0xB) != 0)) {
            var_r4 = 1;
        }
        if ((func_001988c4(arg0) == 0xD8) && (func_008586ec(arg0, 7, 0x20) != 0)) {
            var_r4 = 1;
        }
        if (*(u8 *)(*(u32 *)temp_r5 + 3) == 5) {
            if ((func_001988c4(arg0) == 0xE4) && (func_008586ec(arg0, 7, 0x1F) != 0)) {
                var_r4 = 1;
            }
            if (func_001988c4(arg0) != 0xFF) {
                return var_r4;
            }
            if (func_008586ec(arg0, 7, 0x3A) == 0) {
                return var_r4;
            }
        } else {
            if ((func_001988c4(arg0) == 0xFF) && (func_008586ec(arg0, 7, 0x1F) != 0)) {
                var_r4 = 1;
            }
            if (func_001988c4(arg0) != 0xE4) {
                return var_r4;
            }
            if (func_008586ec(arg0, 7, 0x3A) == 0) {
                return var_r4;
            }
        }
    } else if (arg1 == 0x40) {
        if (*(u8 *)(*(u32 *)temp_r5 + 3) != 5) {
            return var_r4;
        }
    } else if (arg1 == 0x41) {
        if (*(u8 *)(*(u32 *)temp_r5 + 3) != 0x35) {
            return var_r4;
        }
    } else {
        return var_r4;
    }
    return 1;
}
