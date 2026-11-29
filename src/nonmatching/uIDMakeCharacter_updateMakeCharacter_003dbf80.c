/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003d4988(u8 *);
s32 func_0051ca28();
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
s32 uIDMakeCharacter_checkFlag_003f60c0(u8 *, s32);
s32 uIDMakeCharacter_updateState_003de258(u8 *);
extern s32 data_00beb6d0;
extern void **data_00c406a0;
extern u8 *data_00c40728;

s32 uIDMakeCharacter_updateMakeCharacter_003dbf80(u8 *arg0) {
    s32 sp8;
    s32 var_r0;
    s32 var_r7;
    u32 temp_r1;
    u8 *temp_r5;

    temp_r1 = (*(u32 *)((u8 *)(arg0) + 0x5BC));
    var_r7 = 0;
    switch (temp_r1) {
    default:
        break;
    case 0:
        temp_r5 = data_00c40728 + 0x14;
        if (temp_r5 != NULL) {
            (*(s32 *)((u8 *)(temp_r5) + 0x2C4)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 0x2D);
            (*(s8 *)((u8 *)(temp_r5) + 0x1E)) = 0x2A;
        }
        func_003d4988(arg0);
        uIDMakeCharacter_updateState_003de258(arg0);
block_16:
        var_r0 = (*(u32 *)((u8 *)(arg0) + 0x5BC)) + 1;
block_17:
        (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x1BC)) = var_r0;
        break;
    case 1:
    case 2:
        var_r0 = temp_r1 + 1;
        goto block_17;
    case 3:
        if ((func_0051ca28() != 0) || (uIDMakeCharacter_checkFlag_003f60c0(arg0, 0x10) != 0) || (uIDMakeCharacter_checkFlag_003f60c0(arg0, 0x20) != 0)) {
            func_00888db4(&sp8, data_00beb6d0, 8, 0xE, 0, 0);
            goto block_16;
        }
        break;
    case 4:
        (*(s32 *)((u8 *)(data_00c40728) + 0x2D8)) = 0;
        (*(s8 *)((u8 *)(data_00c40728) + 0x32)) = 0;
        var_r7 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x5B4)) = 0;
        break;
    }
    return var_r7;
}
