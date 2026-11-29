/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

s32 func_00527a4c(s32, s32);
s32 func_005d5dac(s32);
s32 func_00609250(s32);
void func_0060fb44(void *, u8);
s32 initState_005f8974(s32);
void resetState_00606d28(s32);
s32 updateDemoSequence(s32);
s32 updateDemoState_00611b0c(s32);
s32 updateLoadingState(s32);
extern s32 data_00c406a0;

s32 updateState_005f8a08(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r5;
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    temp_r0 = (*(u8 *)((u8 *)(temp_r4) + 2));
    var_r5 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        if (func_005d5dac(arg0) == 2) {
            var_r5 = 2;
        }
        break;
    case 1:
        temp_r0_2 = updateLoadingState(arg0);
        if ((temp_r0_2 == 1) || (temp_r0_2 == 2)) {
            resetState_00606d28(arg0);
            (*(s8 *)((u8 *)(temp_r4) + 0xA2)) = 0;
        }
        break;
    case 3:
        temp_r0_3 = func_00609250(arg0);
        if (temp_r0_3 == 1) {
            initState_005f8974(arg0);
        } else if (temp_r0_3 != 2) {
            break;
        }
        resetState_00606d28(arg0);
        func_0060fb44((void *)arg0, 1);
        func_00527a4c(data_00c406a0, 0);
        break;
    case 4:
        temp_r0_4 = updateDemoSequence(arg0);
        if ((temp_r0_4 == 1) || (temp_r0_4 == 2)) {
            initState_005f8974(arg0);
            func_0060fb44((void *)arg0, 1);
            func_00527a4c(data_00c406a0, 0);
        }
        break;
    case 5:
        temp_r0_5 = updateDemoState_00611b0c(arg0);
        if (temp_r0_5 == 1) {
            (*(u8 *)((u8 *)(temp_r4) + 2)) = 4U;
        } else if (temp_r0_5 == 2) {
            resetState_00606d28(arg0);
            func_00527a4c(data_00c406a0, 0);
        }
        break;
    }
    return var_r5;
}
