#include "types.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
s16 func_00919554(u8 *arg0) {
    f32 var_s16;

    var_s16 = 30.0f;
    if (func_008b075c(arg0, 0xC1) != 0) {
        var_s16 = 24.0f;
    } else if (func_008b075c(arg0, 0xC2) != 0) {
        var_s16 = 36.14458f;
    }
    return (s16) (s32) var_s16;
}
