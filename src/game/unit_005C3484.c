#include "types.h"

u8 *func_005c3484(s32 arg0, s32 arg1) {
    u8 var_r2;
    u8 *var_r0;

    var_r2 = 0;
    do {
        var_r0 = (u8 *)(arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
        if (*(s16 *)(var_r0 + 0x1C) == arg1) {
            return var_r0;
        }
        var_r2 += 1;
    } while ((u32) var_r2 < 6U);
    return NULL;
}
