#include "types.h"

s32 getItem_00178958(u8 *arg0, u32 arg1, s32 arg2) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg1 > -1U;
    if (arg1 != -1U) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg1;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x80)) + (arg1 * 4)));
        if (temp_r0 != NULL) {
            return (*(s32 *)((u8 *)(temp_r0) + 0x10));
        }
    }
    return 0;
}
