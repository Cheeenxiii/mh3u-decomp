#include "types.h"

s32 func_004e8384();
extern u8 data_00ca8d8c;

s32 func_004e5b24(void) {
    s32 var_r0;

    if ((data_00ca8d8c != 0) || (var_r0 = func_004e8384(), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
