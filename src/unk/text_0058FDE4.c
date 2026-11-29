#include "types.h"

void func_0058fde4(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x134)) == 0) {
        (*(u8 *)((u8 *)(arg0) + 0x134)) = 1U;
    }
}

void func_0058fdf8(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xBF)) = arg1;
}

u8 func_0058fe00(u8 *arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg0) + 0x32));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
