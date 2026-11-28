#include "types.h"

u8 func_008858f8(u8 *arg0) {
    u8 temp_r1;
    u8 var_r0;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x14));
    if ((temp_r1 == 4) || ((u32) temp_r1 > 1U) || (var_r0 = (*(u8 *)((u8 *)(arg0) + 0xE0)), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
