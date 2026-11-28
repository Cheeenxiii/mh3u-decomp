#include "types.h"

s32 func_008858d0(s32);
s32 func_008858f8(s32);
extern s32 data_00c39f90;

s32 func_005ae028(void) {
    s32 var_r0;

    var_r0 = func_008858f8(data_00c39f90);
    if (var_r0 != 0) {
        if ((func_008858d0(data_00c39f90) != 0x1D) && (func_008858d0(data_00c39f90) != 0x29) && (func_008858d0(data_00c39f90) != 0xD) && (func_008858d0(data_00c39f90) != 0x49) && (func_008858d0(data_00c39f90) != 0x4A) && (func_008858d0(data_00c39f90) != 0x4B)) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
