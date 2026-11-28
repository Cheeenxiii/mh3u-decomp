#include "types.h"

u8 *findEntryIndex_0063f6b0(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r3;
    u8 *var_r0;

    var_r3 = 0;
loop_1:
    var_r0 = (u8 *)(arg0 + (var_r3 * 0xC) + 0x18);
    if (((*(u8 *)((u8 *)(var_r0) + 7)) == 0) || ((*(u8 *)((u8 *)(var_r0) + 5)) != arg1) || ((*(u8 *)((u8 *)(var_r0) + 6)) != arg2)) {
        var_r3 += 1;
        if ((u32) var_r3 >= 0x40U) {
            var_r0 = NULL;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
