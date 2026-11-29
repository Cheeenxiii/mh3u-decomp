#include "types.h"

s32 func_00503dcc(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0x10;
    if (!(*(u8 *)0x1FF80014 & 1)) {
        var_r2 = 0x90;
    }
    if (arg1 != 0) {
        var_r2 |= 1;
    }
    return var_r2 | ((arg0 & ~0xF00000) << 8);
}
