/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_00526104(s32, s32, s32);
void func_00526118(s32, s32, s32, s32);
void func_00527a4c(s32, s32);
s32 func_005cf430(s32, s32);
s32 func_005eed24(s32);
s32 func_005f7280(s32);
void func_0060fb44(void *, u8);
void func_00612b34(s32);
s32 func_00612b74(s32);
void updateState_00608b30(s32, s32);
extern s32 data_00c406a0;

s32 func_006108b8(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r5;
    u8 temp_r0;
    u8 var_r1;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    temp_r0 = *(u8 *)(temp_r4 + 2);
    var_r5 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        temp_r0_2 = func_005f7280(arg0);
        if (temp_r0_2 != 1) {
            if (temp_r0_2 == 2) {
                updateState_00608b30(arg0, 7);
                var_r1 = 4;
                goto block_13;
            }
        } else {
            updateState_00608b30(arg0, 6);
            var_r1 = 3;
block_13:
            *(u8 *)(temp_r4 + 2) = var_r1;
            *(s32 *)(temp_r4 + 0x28) = 1;
        }
        break;
    case 1:
        temp_r0_3 = func_00612b74(arg0);
        switch (temp_r0_3) {
        case 1:
        case 3:
        case 4:
            var_r5 = 1;
        case 2:
            *(u8 *)(temp_r4 + 2) = 0U;
            func_0060fb44((void *)arg0, 1);
            func_00527a4c(data_00c406a0, 0);
            break;
        }
        break;
    case 2:
        if (func_005cf430(arg0, 1) != 0) {
            updateState_00608b30(arg0, 0x28);
            var_r5 = 2;
        }
        break;
    case 3:
        var_r0 = func_005eed24(arg0);
        if (var_r0 == 1) {
            *(u8 *)(temp_r4 + 2) = 1U;
            func_00612b34(arg0);
            updateState_00608b30(arg0, 0x28);
        } else {
block_26:
            if (var_r0 == 2) {
                *(u8 *)(temp_r4 + 2) = 0U;
                updateState_00608b30(arg0, 0x28);
                func_00526118(data_00c406a0, -1, 0, 1);
            }
        }
        break;
    case 4:
        var_r0 = func_005eed24(arg0);
        if (var_r0 != 1) {
            goto block_26;
        }
        var_r5 = 2;
        updateState_00608b30(arg0, 0x28);
        func_00526104(data_00c406a0, -1, 1);
        break;
    }
    return var_r5;
}
