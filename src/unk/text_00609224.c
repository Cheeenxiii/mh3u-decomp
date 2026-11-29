#include "types.h"
#include "ptr.h"

s32 func_0057ab4c(s32 arg0);
s32 func_00609224(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (s32) (LD(s32, (u8 *) func_0057ab4c(arg1), 0xC)) >> 1;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    return var_r0;
}
