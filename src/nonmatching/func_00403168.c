/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 func_00403168(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    u32 var_r1;

    var_r1 = arg3;
    if ((arg2 != 1) && (arg2 != 2) && (arg2 != 3)) {

    } else {
        var_r1 = arg3 + 1;
    }
    return (f32) (arg1 % var_r1) / (f32) arg3;
}
