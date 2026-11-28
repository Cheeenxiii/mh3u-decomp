#include "types.h"

u16 func_001988c4(s32 arg0) {
    u16 var_r0;
    u8 *p;

    p = (u8 *)arg0 + 0x228;
    var_r0 = *(u16 *)(p + 4);
    if (((var_r0 - 0xFF00) - 0xFF) != 0) {
        var_r0 = (u8)var_r0 + (((u32)(var_r0 << 0x14) >> 0x1C) * 0x64);
    }
    return var_r0;
}
