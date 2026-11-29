#include "types.h"

s32 func_0013ef04(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x14));
}

s32 func_0013ef0c(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x24));
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x20)) > arg1;
    }
    if (var_hi) {
        return *(s32 *)(temp_r2 + (arg1 * 4));
    }
    return 0;
}
