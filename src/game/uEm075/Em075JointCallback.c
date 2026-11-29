#include "types.h"

void func_0081be1c(u8 *self) {
    s32 var_r1;
    s32 var_r2;
    u8 *temp_r3;

    (*(s8 *)((u8 *)(((*(s32 *)((u8 *)(self) + 4)) + 0x1000)) + 0x4D0)) = 1;
    var_r1 = 0;
    var_r2 = 6;
    do {
        var_r2 -= 1;
        temp_r3 = (u8 *) ((*(s32 *)((u8 *)(self) + 4)) + (var_r1 * 2) + 0x1400);
        var_r1 += 1;
        (*(s16 *)((u8 *)(temp_r3) + 0xD2)) = 0;
    } while (var_r2 != 0);
}
