/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002ad168(s32, s32);
s32 func_00525dbc(void **);
s32 func_00526268();
s32 func_0058dbe4(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0058eb40(s32);
s32 func_0088ba18(s32, s32);
s32 func_0088ec9c(s32, s32, s32, s32);
s32 showMessage_00590328(s32, s32, s32);
s32 updateScale(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c3b978;
extern void **data_00c406a0;
extern u8 *data_00c40728;
extern s32 data_00c43360;

s32 uIDMakeCharacter_update_003d77e4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_r7;
    u32 temp_r3;
    u8 *temp_r6_2;

    var_r7 = 0;
    temp_r3 = (*(u32 *)((u8 *)(arg0) + 0x5BC));
    temp_r6 = data_00c43360 + 0x18;
    switch (temp_r3) {
    default:
        break;
    case 0:
        temp_r6_2 = data_00c40728 + 0x14;
        if (temp_r6_2 != NULL) {
            (*(s32 *)((u8 *)(temp_r6_2) + 0x2C4)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6A, 0x2C);
            (*(s8 *)((u8 *)(temp_r6_2) + 0x1E)) = 0x28;
        }
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xA08));
        if (temp_r0 != 0) {
            func_002ad168(temp_r0, 0);
        }
        updateScale(data_00beb6d0, 0x1F4, 0);
block_19:
        (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x1BC)) = (s32) ((*(u32 *)((u8 *)(arg0) + 0x5BC)) + 1);
        break;
    case 1:
    case 2:
        if (func_0088ba18(data_00beb6d0, 0x10) != 0) {
            goto block_19;
        }
        break;
    case 3:
        func_00526268();
        showMessage_00590328(data_00c3b978, 0xA, temp_r6 + 3);
        goto block_19;
    case 4:
        if (func_0058eb40(data_00c3b978) != 0) {
            func_0058dbe4(data_00c3b978, temp_r6 + 3, 0x19, 0, 0, -1, 0xC, 0xA);
            func_00525dbc(data_00c406a0);
            goto block_19;
        }
        break;
    case 5:
        (*(s32 *)((u8 *)(data_00c40728) + 0x2D8)) = 0;
        (*(s8 *)((u8 *)(data_00c40728) + 0x32)) = 0;
        func_0088ec9c(data_00beb6d0, 0x1F4, 0x10, 0);
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0xA08));
        if (temp_r0_2 != 0) {
            func_002ad168(temp_r0_2, 1);
        }
        var_r7 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x5B4)) = 0;
        break;
    }
    return var_r7;
}
