/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b04a6c;

s32 func_005fe3c4(s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0x15) {
        var_r1 = 0x14;
    } else if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (arg2 != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return *(&data_00b04a6c + (var_r0 * 8) + (var_r1 * 4));
}
