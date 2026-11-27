#include "types.h"

void func_002c0e6c(u8 *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 1;
    } else if ((u32) (*(u32 *)((u8 *)(arg0) + 0x3C)) > 4U) {
        var_r1 = 4;
    }
    (*(u32 *)((u8 *)(arg0) + 0x3C)) = var_r1;
}
