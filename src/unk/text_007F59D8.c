#include "types.h"

void func_007f59d8(u8 *arg0) {
    s32 var_r1;
    s32 var_r1_2;
    u8 temp_r2;

    var_r1 = (*(s32 *)((u8 *)(arg0) + 0x108)) & ~0x2000;
    temp_r2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0xAFD));
    if (temp_r2 != 0) {
        var_r1 |= 0x2000;
    }
    var_r1_2 = var_r1 & ~0x4000;
    if (temp_r2 != 0) {
        var_r1_2 |= 0x4000;
    }
    (*(s32 *)((u8 *)(arg0) + 0x108)) = var_r1_2;
}
