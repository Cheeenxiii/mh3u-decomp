#include "types.h"

u8 *findEntry_0063f41c(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r3;
    u8 *var_r0;

    var_r3 = 0;
loop_1:
    var_r0 = (u8 *)(arg0 + (var_r3 * 0xC) + 0x31C);
    if (((*(u8 *)((u8 *)(var_r0) + 7)) == 0) || ((*(u8 *)((u8 *)(var_r0) + 5)) != arg1) || ((*(u8 *)((u8 *)(var_r0) + 6)) != arg2)) {
        var_r3 += 1;
        if ((u32) var_r3 >= 0xCU) {
            var_r0 = NULL;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
