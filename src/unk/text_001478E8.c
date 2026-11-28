#include "types.h"

void func_001478e8(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 var_r2;

    var_r2 = 0;
loop_1:
    if (!(arg1 & (1 << var_r2))) {
        var_r2 += 1;
        if ((u32) var_r2 < 0x20U) {
            goto loop_1;
        }
    }
    temp_r1 = 1 << var_r2;
    if (var_r2 == 0x20) {
        var_r2 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 8)) = temp_r1;
    (*(u8 *)((u8 *)(arg0) + 0xC)) = var_r2;
}
