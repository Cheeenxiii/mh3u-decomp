#include "types.h"
#include "ptr.h"

s32 func_00a07d2c(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0xC60) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
