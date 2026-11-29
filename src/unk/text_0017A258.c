#include "types.h"

void func_0017a258(u8 *arg0, s8 arg1, u32 arg2, s32 arg3) {
    s32 var_hi;
    u8 *temp_r0;

    var_hi = arg2 > -1U;
    if (arg2 != -1U) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg2;
    }
    if (var_hi) {
        temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x80)) + (arg2 * 4)));
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 5)) = arg1;
        }
    }
}
