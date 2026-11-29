/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sUserData_setPanelPreset(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c43360;

void func_00389f28(s32 arg0, u32 arg1, s32 arg4) {
    s32 arg5;
    s32 arg6;
    s32 arg7;
    if (arg1 >= 6U) {
        return;
    }
    arg4 = 0;
    arg5 = 0;
    arg6 = 0;
    arg7 = 1;
    sUserData_setPanelPreset(data_00c43360, data_00c43360 + 0x18, (s32) (u8) arg1, (s32) &arg4);
}
