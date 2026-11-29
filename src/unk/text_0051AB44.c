#include "types.h"

s32 func_0051ab44(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x18));
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x14)) > arg1;
    }
    if (!var_hi) {
        return 0;
    }
    return temp_r2 + (arg1 * 0x10);
}
