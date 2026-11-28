#include "types.h"

s32 isValidItemId(s32, s32);
extern s32 data_00c43360;

u8 func_005f8388(s32 arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)((arg0 + 0x4D00)) + 0x9F));
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

s32 func_005f83a0(s32 arg0) {
    if (((isValidItemId(arg0, 0) == 0) || (isValidItemId(arg0, 1) != 0)) && ((isValidItemId(arg0, 0x14) == 0) || (isValidItemId(arg0, 0x15) != 0) || ((*(u8 *)((u8 *)((data_00c43360 + 0x5A00)) + 0x3D)) != 4))) {
        return 0;
    }
    return 1;
}
