#include "types.h"

extern u8 *data_00c179d0;

s32 func_002e2694(void) {
    if ((*(s32 *)((u8 *)(data_00c179d0) + 0x20)) & 0x600) {
        return 0;
    }
    return 1;
}

u8 func_002e26b4(s32 arg0, s32 arg1) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)((arg0 + arg1)) + 0xF6C));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
