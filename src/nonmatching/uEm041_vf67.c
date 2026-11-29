/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkBattleModeChange */
#include "types.h"
#include "game/uEm041.h"

s32 checkStageChange(s32);
s32 func_008507e0(s32);
s32 func_00852450(s32, s32);
s32 func_00854b10(s32, s32, s32, s32, u8 *, s32 *, s32);
s32 func_0085554c(s32, s32);
s32 func_00a347bc(s32, u8);
u8 uEm041_getStaminaTblIdx(s32);
extern s32 data_00c42554;
extern s32 data_00c64390;

s32 uEm041_vf67(s32 arg0, s32 arg1) {
    u8 spC;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    u8 *temp_r5;
    u8 *temp_sb;

    temp_r5 = (u8 *)(arg0 + 0x1800);
    var_r6 = 0xFF;
    temp_r4 = func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 0xDA)));
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 3)) == 0x29) {
        if ((temp_r4 != 1) && (temp_r4 != 0xC)) {
            return 0;
        }
    } else {
        if ((temp_r4 != 4) && (temp_r4 != 5)) {
            return 0;
        }
    }
    if (checkStageChange(arg0) != 0) {
        return 1;
    }
    switch (temp_r4) {
    case 1:
        var_r1 = 2;
        break;
    case 5:
        var_r1 = 8;
        break;
    case 4:
    case 12:
        var_r1 = 9;
        break;
    default:
        var_r1 = 0;
        break;
    }
    if (var_r1 != 0) {
        temp_r0 = func_00852450(arg0, var_r1);
        if (temp_r0 == 1) {
            goto block_41;
        }
        if (temp_r0 == 2) {
            return 1;
        }
    }
    if (uEm041_getStaminaTblIdx(arg0) == 0) {
        var_r1_2 = 0x1B;
        switch (temp_r4) {
        case 1:
            var_r4 = 9;
            break;
        default:
            var_r4 = 0xFF;
            break;
        case 12:
            var_r4 = 8;
            break;
        case 4:
            var_r4 = 2;
            var_r6 = 2;
            var_r1_2 = 0x1C;
            break;
        case 5:
            var_r4 = 4;
            var_r6 = 8;
            var_r1_2 = 0x1D;
            break;
        }
        temp_sb = (u8 *)(&data_00c64390) + 0xA;
        spC = 0;
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 3)) == 0x29) {
            if (func_00854b10(arg0, 0x1B, var_r4, arg1, temp_sb, 0, (s32)&spC) != 0) {
                return 1;
            }
            if (spC == 1) {
                if (func_00854b10(arg0, 0x32, var_r4, arg1, temp_sb, NULL, 0) != 0) {
                    return 1;
                }
            } else {
                if (func_00854b10(arg0, 0x32, var_r4, arg1, temp_sb, &data_00c64390, 0) != 0) {
                    return 1;
                }
            }
        } else {
            if (func_00854b10(arg0, var_r1_2, var_r4, arg1, temp_sb, 0, (s32)&spC) != 0) {
                return 1;
            }
            if (spC == 1) {
                goto block_41;
            }
            if (func_00854b10(arg0, 0, var_r6, arg1, NULL, &data_00c64390, 0) != 0) {
                return 1;
            }
        }
    }
block_41:
    if (func_0085554c(arg0, arg1) != 0) {
        return 1;
    }
    var_r0 = func_008507e0(arg0);
    if (var_r0 != 0) {
        return 1;
    }
    return var_r0;
}
