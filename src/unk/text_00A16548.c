#include "types.h"

s32 getItem_00a16548(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x68));
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x60)) > arg1;
    }
    if (var_hi) {
        return *(s32 *)(temp_r2 + (arg1 * 4));
    }
    return 0;
}
