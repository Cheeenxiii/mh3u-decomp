#include "types.h"

s32 reset_00297d98(s32);

void func_0038edfc(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        reset_00297d98(arg0 + (var_r4 * 0x70) + 0x4D0);
        var_r4 += 1;
    } while (var_r4 < 7);
}
