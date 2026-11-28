#include "types.h"

void func_0019050c(u8 *arg0, u32 arg1, s8 arg2) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > 0xFFFFFFFFU;
    if (arg1 != 0xFFFFFFFFU) {
        var_hi = *(u32 *)(arg0 + 0x74) > arg1;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)(arg0 + 0x80) + arg1 * 4);
        temp_r0 = *(u8 **)temp_r0;
        if (temp_r0 != NULL) {
            *(s8 *)(temp_r0 + 5) = arg2;
        }
    }
}
