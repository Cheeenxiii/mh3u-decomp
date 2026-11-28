#include "types.h"

s32 func_005c0a78(s32);
extern s32 data_00c1bff8;

s32 func_005bf228(void) {
    s32 var_r0;

    var_r0 = func_005c0a78(data_00c1bff8);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
