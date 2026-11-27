#include "types.h"

s32 func_00630f38(s32, s32);
extern s32 data_00c409d0;

s32 func_00898460(void) {
    s32 var_r0;

    var_r0 = func_00630f38(data_00c409d0, 0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
