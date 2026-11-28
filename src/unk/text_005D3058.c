#include "types.h"

s32 func_005e0214(s32, s32);
s32 func_0099889c(s32, s32);
extern s32 data_00c43360;

s32 func_005d3058(s32 arg0) {
    if ((func_005e0214(arg0, 0x18) != 0) && (func_0099889c(data_00c43360, 0x8A) != 0)) {
        return 1;
    }
    return 0;
}

s32 func_005d3094(void) {
    s32 var_r0;

    var_r0 = func_0099889c(data_00c43360, 0xFE);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
