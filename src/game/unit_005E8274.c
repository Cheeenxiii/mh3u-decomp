#include "types.h"

s32 func_00636c08(s32);
extern s32 data_00c409d0;

s32 func_005e8274(void) {
    s32 var_r0;

    var_r0 = func_00636c08(data_00c409d0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
