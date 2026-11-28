#include "types.h"

extern s32 data_00c43360;
s32 isValidItemId(s32, s32);

s32 func_005ebab0(void) {
    s8 *p = (s8 *)((u8 *)(data_00c43360 + 0x5E00) + 0xD2);
    if (p[2] < 0) {
        return 1;
    }
    return 0;
}

s32 func_005ebad8(s32 arg0) {
    s32 var_r0;

    var_r0 = isValidItemId(arg0, 5);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
