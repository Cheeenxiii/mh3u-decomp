#include "types.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
s16 uPlayer_calcJointIndex(u8 *arg0, s16 arg1, s32 arg2, s8 *arg3) {
    s16 var_r0;
    s16 var_r0_2;
    s16 var_r1;
    s16 var_r4;
    s32 temp_r1;
    u8 *temp_r0;

    var_r4 = arg1;
    if (func_008b075c(arg0, 0x19) != 0) {
        *arg3 = 1;
        var_r4 = (s16) (var_r4 + 0xA);
    } else if (func_008b075c(arg0, 0x1A) != 0) {
        *arg3 = 1;
        var_r4 = (s16) (var_r4 + 0x14);
    } else if (func_008b075c(arg0, 0x1B) != 0) {
        *arg3 = 1;
        var_r4 = (s16) (var_r4 + 0x1E);
    } else if (func_008b075c(arg0, 0x1C) != 0) {
        *arg3 = 2;
        var_r4 = (s16) (var_r4 - 5);
    } else if (func_008b075c(arg0, 0x1D) != 0) {
        *arg3 = 2;
        var_r4 = (s16) (var_r4 - 0xA);
    } else if (func_008b075c(arg0, 0x1E) != 0) {
        *arg3 = 2;
        var_r4 = (s16) (var_r4 - 0xF);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0xD60));
    if (temp_r1 & 0x100000) {
        if (temp_r1 & 0x04000000) {
            var_r1 = var_r4 + 0x14;
        } else {
            var_r1 = var_r4 + 0xF;
        }
        var_r4 = (s16) var_r1;
    }
    if ((*(s32 *)((u8 *)(temp_r0) + 0x700)) & 0x02000000) {
        if (func_008b075c(arg0, 0xF9) != 0) {
            var_r0 = var_r4 + 0xA;
            goto block_21;
        }
        if (func_008b075c(arg0, 0xFA) != 0) {
            var_r0 = var_r4 + 0x14;
block_21:
            var_r4 = (s16) var_r0;
        }
    }
    if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x700)) & 0x400000) {
        if (func_008b075c(arg0, 0xD9) != 0) {
            var_r0_2 = var_r4 + 0x1E;
            goto block_26;
        }
        if (func_008b075c(arg0, 0xDA) != 0) {
            var_r0_2 = var_r4 + 0x32;
block_26:
            var_r4 = (s16) var_r0_2;
        }
    }
    return var_r4;
}
