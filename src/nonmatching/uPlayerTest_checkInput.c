/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkInput */
#include "types.h"

s32 func_008b075c(s32, s32);

s32 uPlayerTest_checkInput(s32 arg0) {
    s32 var_r5;
    s32 var_r4;

    var_r5 = 0;
    if (func_008b075c(arg0, 0x36) != 0) {
        var_r5 = 7;
    }
    if (func_008b075c(arg0, 0x37) == 0) {
        if (func_008b075c(arg0, 0x38) != 0) {
            var_r5 |= 0x38;
        }
    } else {
        var_r5 |= 8;
    }
    if (func_008b075c(arg0, 0x39) == 0) {
        if (func_008b075c(arg0, 0x3A) != 0) {
            var_r5 |= 0x1C0;
        }
    } else {
        var_r5 |= 0x40;
    }
    if (func_008b075c(arg0, 0x3B) == 0) {
        if (func_008b075c(arg0, 0x3C) != 0) {
            var_r5 |= 0xE00;
        }
    } else {
        var_r5 |= 0x200;
    }
    if (func_008b075c(arg0, 0x3D) == 0) {
        if (func_008b075c(arg0, 0x3E) != 0) {
            var_r5 |= 0x7000;
        }
    } else {
        var_r5 |= 0x1000;
    }
    var_r4 = 0;
    if (func_008b075c(arg0, 0xEC) != 0) {
        var_r4 = 0x40;
    }
    if (func_008b075c(arg0, 0x108) != 0) {
        var_r4 |= 0xC00;
    }
    return var_r5 | (var_r4 << 16);
}
