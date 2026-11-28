/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sSaveData_initSaveData_00994d90(s32);
s32 func_00995f84(s32, s32, s32, s32);
s32 showErrorMessage(s32);

s32 sSaveData_checkSaveData(s32 arg0, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r1;

    var_r1 = (-1 ^ arg3) | (-1 ^ arg2);
    if (var_r1 == 0) {
        return -0xC;
    }
    if (arg4 != 0) {
        var_r1 = SECOND_REG(sSaveData_initSaveData_00994d90(arg0));
    }
    temp_r4 = func_00995f84(arg0, var_r1, arg2, arg3);
    showErrorMessage(arg0);
    return temp_r4;
}
