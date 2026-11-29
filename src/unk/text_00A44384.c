#include "types.h"

s32 func_00a44384(s32 arg0) {
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = arg0 * 2;
    var_r0 = temp_r1 << 8;
    if (var_r0 != 0) {
        var_r0 = 4;
    }
    if ((temp_r1 >> 0x18) != 0) {
        var_r0 |= 1;
    }
    if (!(0xFF000000 & ~temp_r1)) {
        var_r0 |= 2;
    }
    if (var_r0 == 1) {
        var_r0 = 5;
    }
    return var_r0;
}

void func_00a443b0(s32 arg0, s32 arg1, s32 arg2) {

}
