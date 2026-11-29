#include "types.h"

s32 func_0057e230(u8 *arg0, s32 arg1);
s32 func_00892fe0(s32 arg0, u8 *arg1) {
    s32 var_r0;

    var_r0 = func_0057e230(arg1, 0x80);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
