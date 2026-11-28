#include "types.h"

s32 func_00833378(s32 arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x48));
    if (var_r0 != 0) {
        var_r0 += 0x64;
    }
    return var_r0;
}
