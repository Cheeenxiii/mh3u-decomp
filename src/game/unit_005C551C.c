#include "types.h"

s32 func_005c220c(s32, u8 *);

void func_005c551c(s32 arg0) {
    u32 var_r5;
    u8 *var_r4;

    var_r5 = 0;
    var_r4 = (u8 *)(arg0 + 0x1444);
    do {
        if ((var_r4[0] != 0) && (*(s32 *)(var_r4 + 0x50) == 0)) {
            func_005c220c(arg0, var_r4);
        }
        var_r5 += 1;
        var_r4 += 0x54;
    } while (var_r5 < 0x80U);
}
