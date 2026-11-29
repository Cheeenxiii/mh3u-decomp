#include "types.h"

u8 *func_005c0844(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r3;
    u8 *var_r0;

    var_r3 = 0;
loop_1:
    var_r0 = (u8 *) (arg0 + (var_r3 * 0x28) + 0x3000 + 0xF50);
    if (((*(u8 *)((u8 *)(var_r0) + 0x18)) == arg1) && ((*(u8 *)((u8 *)(var_r0) + 0x19)) == arg2)) {
        if (((*(s16 *)((u8 *)(var_r0) + 0x1C)) == -1) || !((*(s32 *)((u8 *)(var_r0) + 0x14)) & 2)) {
            goto block_7;
        }
    } else {
block_7:
        var_r3 += 1;
        if ((u32) var_r3 >= 6U) {
            var_r0 = NULL;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
