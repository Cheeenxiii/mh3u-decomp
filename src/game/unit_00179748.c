#include "types.h"

void func_00179748(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg2 > 0xFFFFFFFFU;
    if (arg2 != 0xFFFFFFFFU) {
        var_hi = *(u32 *)(arg0 + 0x74) > arg2;
    }
    if (var_hi) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x80) + (arg2 * 4));
        if (temp_r0 != NULL) {
            *(s32 *)(temp_r0 + 0x1C) = arg1;
        }
    }
}
