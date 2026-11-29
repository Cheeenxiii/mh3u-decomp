/* name: checkAllFields */
#include "types.h"

s32 func_008fe814(s32, s32, s32);

s32 checkAllFields(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (func_008fe814(arg0, arg1 + 0x40, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1 + 0x10, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1 + 0x20, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1 + 0x30, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1 + 0x50, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1 + 0x60, arg2) != 0) {
        var_r4 = 1;
    }
    if (func_008fe814(arg0, arg1, arg2) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
