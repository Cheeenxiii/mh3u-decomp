#include "types.h"

s32 calcWeightedRandomOffset(s32, s32, s32, s32);
s32 getButtonState_0063058c(s32, s32, s32);
s32 getButtonAssign(s32, s32);
extern s32 data_00c409d0;

void func_005bdc48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r8;
    s32 var_r2;

    temp_r8 = getButtonState_0063058c(data_00c409d0, arg2, arg1);
    var_r2 = getButtonAssign(data_00c409d0, arg2);
    if (arg1 == 2) {
        var_r2 = 0;
    }
    calcWeightedRandomOffset(arg0, temp_r8, var_r2, arg3);
}
