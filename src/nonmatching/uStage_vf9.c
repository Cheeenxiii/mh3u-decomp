/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002565a8(s32);
s32 isFlag(s32, s32);
s32 setFlagBit(u8 *, s32, s32);
s32 uModel_vf9(u8 *);
extern s32 data_00c3b9cc;
extern s32 data_00c406c0;
extern u8 *data_00c42554;
extern s32 data_00c43360;

void uStage_vf9(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1_3;
    s32 temp_r1_5;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_4;

    if (((*(u8 *)((u8 *)(arg0) + 0xEF5)) == 1) || ((*(s32 *)((u8 *)(arg0) + 0xBEC)) != 0)) {
        uModel_vf9(arg0);
    } else if ((*(u8 *)((u8 *)(arg0) + 0xEEC)) == 1) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x50))(arg0);
    }
    if (((*(u8 *)((u8 *)(arg0) + 0xEED)) != 0) && ((*(u8 *)((u8 *)(data_00c42554) + 0xED)) == 0x1A)) {
        if ((*(u8 *)((u8 *)(data_00c42554) + 0xEE)) == 0) {
            temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xEF0));
            if (temp_r0 != 0) {
                if (temp_r0 == 1) {
                    if (func_002565a8(data_00c3b9cc) == 0) {
                        (*(s32 *)((u8 *)(arg0) + 0xEF0)) = 0;
                        setFlagBit(arg0, 0xF, 1);
                    }
                    goto block_15;
                }
            } else if ((*(u8 *)((u8 *)((data_00c406c0 + 0x4D00)) + 0x1B)) == 2) {
                (*(s32 *)((u8 *)(arg0) + 0xEF0)) = 1;
                setFlagBit(arg0, 0xF, 0);
block_15:
                if ((*(u8 *)((u8 *)(data_00c42554) + 0xED)) == 0x1A) {
                    goto block_16;
                }
            }
        } else {
block_16:
            if ((*(u8 *)((u8 *)(data_00c42554) + 0xEE)) == 1) {
                if (isFlag(data_00c43360, 0xA5) != 0) {
                    if (((*(u8 *)((u8 *)((data_00c406c0 + 0x4C00)) + 0xF8)) & 0x3F) != 0x12) {
                        setFlagBit(arg0, 3, 1);
                    } else {
                        setFlagBit(arg0, 3, 0);
                    }
                    if (((*(u8 *)((u8 *)((data_00c406c0 + 0x4C00)) + 0x108)) & 0x3F) != 0x12) {
                        setFlagBit(arg0, 4, 1);
                    } else {
                        goto block_23;
                    }
                } else {
                    setFlagBit(arg0, 3, 0);
block_23:
                    setFlagBit(arg0, 4, 0);
                }
            }
        }
    }
    var_r0 = 0;
    do {
        temp_r1 = arg0 + (var_r0 * 0x3C);
        temp_r1_2 = (*(void **)((u8 *)(temp_r1) + 0xD94));
        if (temp_r1_2 != NULL) {
            temp_r1_3 = (*(s32 *)((u8 *)(temp_r1_2) + 4)) & 7;
            if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
                (*(s32 *)((u8 *)((temp_r1 + 0xC00 + 0x15C)) + 0x38)) = 0;
            }
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0xEE8));
    if (temp_r1_4 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r1_4) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(s32 *)((u8 *)((arg0 + 0xC00 + 0x24C)) + 0x9C)) = 0;
        }
    }
}
