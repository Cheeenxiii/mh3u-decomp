#include "types.h"

s8 func_00179474(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > 0xFFFFFFFFU;
    if (arg1 != 0xFFFFFFFFU) {
        var_hi = *(u32 *)(arg0 + 0x74) > arg1;
    }
    if (var_hi) {
        temp_r0 = *(u8 **)(*(s32 *)(arg0 + 0x80) + (arg1 * 4));
        if (temp_r0 != NULL) {
            return *(s8 *)(temp_r0 + 5);
        }
    }
    return 0;
}
