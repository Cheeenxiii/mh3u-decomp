/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
s64 uPlayer_checkMotionFlags(u8 *arg0) {
    s64 var_r4;

    var_r4 = 0;
    if (func_008b075c(arg0, 0xD1) != 0) {
        var_r4 = 4;
    }
    if (func_008b075c(arg0, 0xD2) != 0) {
        var_r4 |= 8;
    }
    if (func_008b075c(arg0, 0xD3) != 0) {
        var_r4 |= 0x10;
    }
    if (func_008b075c(arg0, 0xD4) != 0) {
        var_r4 |= 2;
    }
    if (func_008b075c(arg0, 0xD5) != 0) {
        var_r4 |= 0x20;
    }
    if (func_008b075c(arg0, 0xED) != 0) {
        var_r4 |= 0x80;
    }
    if (func_008b075c(arg0, 0x109) != 0) {
        var_r4 |= 0x100;
    }
    return var_r4;
}
