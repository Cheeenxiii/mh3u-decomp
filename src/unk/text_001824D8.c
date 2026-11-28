#include "types.h"

u8 func_001824d8(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > -1U;
    if (arg1 != -1U) {
        var_hi = (u32)(*(u32 *)((u8 *)(arg0) + 0x74)) > arg1;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x80)) + (arg1 * 4);
        temp_r0 = *(u8 **)temp_r0;
        if (temp_r0 != NULL) {
            return (*(u8 *)((u8 *)(temp_r0) + 0x18));
        }
    }
    return 0U;
}
