/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkAttackHit */
#include "game/uEm019.h"
#include "types.h"

extern s32 checkStageChange(s32);
extern s32 func_008507e0(s32);
extern s32 func_00852450(s32, s32);
extern s32 func_00854b10(s32, s32, s32, s32, s32, s32, s32);
extern s32 func_0085554c(s32, s32);
extern u32 func_00a347bc(void *self, u32 i);
extern u32 data_00c42554;
extern s32 data_00c59d76;
extern s32 data_00c59e00;

s32 uEm019_vf67(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 sp4;
    s32 sp8;
    u8 spC;

    temp_r4 = (u8 *)arg0 + 0x1A48;
    temp_r5 = func_00a347bc((void *)data_00c42554, (u32)*(u8 *)(*(s32 *)temp_r4 + 0xDA));
    if (*(u8 *)(*(s32 *)temp_r4 + 3) == 0x13) {
        if (temp_r5 != 5) {
            return 0;
        }
        if (checkStageChange(arg0) != 0) {
            return 1;
        }
        temp_r0 = func_00852450(arg0, 9);
        if (temp_r0 != 1) {
            if (temp_r0 == 2) {
                return 1;
            }
            if (data_00c59d76 <= *(s32 *)(*(s32 *)temp_r4 + 0x3B0)) {
                sp4 = data_00c59d76 - 10;
                sp8 = 0;
                if (func_00854b10(arg0, 0x1D, 9, arg1, sp4, sp8, 0) != 0) {
                    return 1;
                }
            }
        }
        if (func_0085554c(arg0, arg1) != 0) {
            return 1;
        }
        if (func_008507e0(arg0) != 0) {
            return 1;
        }
    }
    if (*(u8 *)(*(s32 *)temp_r4 + 3) == 0x39 && temp_r5 == 4) {
        if (checkStageChange(arg0) != 0) {
            return 1;
        }
        temp_r0_2 = func_00852450(arg0, 4);
        if (temp_r0_2 != 1) {
            if (temp_r0_2 == 2) {
                return 1;
            }
            if (data_00c59d76 <= *(s32 *)(*(s32 *)temp_r4 + 0x3B0)) {
                spC = 0;
                if (func_00854b10(arg0, 0x1C, 5, arg1, data_00c59e00, 0, (s32)&spC) != 0) {
                    return 1;
                }
                if (spC == 1) {
                    sp4 = 0;
                    sp8 = 0;
                } else {
                    sp4 = data_00c59e00 + 10;
                    sp8 = 0;
                }
                if (func_00854b10(arg0, 0x4D, 5, arg1, sp4, sp8, 0) != 0) {
                    return 1;
                }
            }
        }
        if (func_0085554c(arg0, arg1) != 0) {
            return 1;
        }
        if (func_008507e0(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
