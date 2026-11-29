/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

s32 func_00527a4c(s32, s32);
s32 func_005d5dac(s32);
s32 func_00609250(s32, s32, u32 *, s8);
s32 func_0060fb44(s32, s32);
s32 initState_005f8974(s32);
s32 resetState_00606d28(s32);
s32 updateDemoSequence(s32, s32, u32 *, s8);
s32 updateDemoState_00611b0c(s32, s32, u32 *, s8);
s32 updateLoadingState(s32, s32, u32 *, s8);
extern s32 data_00c406a0;

s32 updateState_005f8a08(s32 arg0, s32 arg1, u32 *arg2, s8 arg3) {
    u8 *statePtr;
    u8 state;
    s32 result;
    s32 temp;

    statePtr = (u8 *)(arg0 + 0x8dfe);
    state = *statePtr;
    result = 0;

    switch (state) {
    case 0:
        temp = func_005d5dac(arg0);
        if (temp == 2) {
            result = 2;
        }
        break;
    case 1:
        temp = updateLoadingState(arg0, arg1, arg2, arg3);
        if (temp == 1 || temp == 2) {
            resetState_00606d28(arg0);
            *(s8 *)(arg0 + 0x8e9e) = 0;
        }
        break;
    case 2:
        break;
    case 3:
        temp = func_00609250(arg0, arg1, arg2, arg3);
        if (temp == 1) {
            initState_005f8974(arg0);
        } else if (temp != 2) {
            return 0;
        }
        resetState_00606d28(arg0);
        func_0060fb44(arg0, 1);
        func_00527a4c(data_00c406a0, 0);
        break;
    case 4:
        temp = updateDemoSequence(arg0, arg1, arg2, arg3);
        if (temp == 0) {
            return 0;
        }
        initState_005f8974(arg0);
        func_0060fb44(arg0, 1);
        func_00527a4c(data_00c406a0, 0);
        break;
    case 5:
        temp = updateDemoState_00611b0c(arg0, arg1, arg2, arg3);
        if (temp == 1) {
            *statePtr = 4;
            return 0;
        }
        if (temp != 2) {
            return 0;
        }
        resetState_00606d28(arg0);
        func_00527a4c(data_00c406a0, 0);
        break;
    }
    return result;
}
