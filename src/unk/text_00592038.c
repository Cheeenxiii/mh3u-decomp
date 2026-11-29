#include "types.h"

void func_00592038(u8 *arg0, u32 arg1) {
    u32 temp_r2;
    u32 var_r1;

    var_r1 = arg1;
    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x160));
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    if (temp_r2 < var_r1) {
        var_r1 = temp_r2;
    }
    if (var_r1 > 1U) {
        var_r1 = 1;
    }
    (*(u32 *)((u8 *)(arg0) + 0x84)) = var_r1;
}
