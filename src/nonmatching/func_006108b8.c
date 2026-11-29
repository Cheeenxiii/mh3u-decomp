/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStateMachine */
#include "types.h"

s32 func_00526104(s32, s32, s32);
s32 func_00526118(s32, s32, s32, s32);
s32 func_00527a4c(s32, s32);
s32 func_005cf430(s32, s32);
s32 func_005eed24(s32);
s32 func_005f7280(s32);
void func_0060fb44(s32, s32);
s32 func_00612b34(s32);
s32 func_00612b74(s32);
s32 updateState_00608b30(s32, s32);
extern s32 data_00c406a0;

s32 func_006108b8(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r5;
    u8 var_r1;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x8dfe);
    var_r5 = 0;
    switch (*temp_r4) {
    case 0:
        temp_r0_2 = func_005f7280(arg0);
        if (temp_r0_2 == 1) {
            updateState_00608b30(arg0, 6);
            var_r1 = 3;
        } else {
            if (temp_r0_2 != 2) {
                return 0;
            }
            updateState_00608b30(arg0, 7);
            var_r1 = 4;
        }
        *temp_r4 = var_r1;
        *(s32 *)(arg0 + 0x8e24) = 1;
        break;
    case 1:
        temp_r0_3 = func_00612b74(arg0);
        if (temp_r0_3 == 1) {
            var_r5 = 1;
        } else if (temp_r0_3 != 2) {
            if (temp_r0_3 != 3 && temp_r0_3 != 4) {
                return 0;
            }
            var_r5 = 1;
        }
        *temp_r4 = 0;
        func_0060fb44(arg0, 1);
        func_00527a4c(data_00c406a0, 0);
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
            *temp_r4 = 1;
            func_00612b34(arg0);
            updateState_00608b30(arg0, 0x28);
            return 0;
        }
        if (var_r0 == 2) {
            *temp_r4 = 0;
            updateState_00608b30(arg0, 0x28);
            func_00526118(data_00c406a0, -1, 0, 1);
        }
        break;
    case 4:
        var_r0 = func_005eed24(arg0);
        if (var_r0 == 1) {
            updateState_00608b30(arg0, 0x28);
            func_00526104(data_00c406a0, -1, 1);
            return 2;
        }
        if (var_r0 == 2) {
            *temp_r4 = 0;
            updateState_00608b30(arg0, 0x28);
            func_00526118(data_00c406a0, -1, 0, 1);
        }
        break;
    }
    return var_r5;
}
