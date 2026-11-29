#include "types.h"
#include "ptr.h"

s32 clear_005c220c(s32, u8 *);
s32 applyPlayerParam(s32, u8 *);
extern P(u8) data_00c42554;

void func_005c54a4(s32 arg0) {
    u32 var_r5;
    u8 temp_r0;
    u8 *var_r4;

    var_r5 = 0;
    var_r4 = (u8 *)arg0 + 0x1444;
    do {
        if (var_r4[0] != 0) {
            temp_r0 = var_r4[8];
            if ((temp_r0 == 0) || (temp_r0 == 6)) {
                if (var_r4[0xA] == data_00c42554[0xEE]) {
                    applyPlayerParam(arg0, var_r4);
                    clear_005c220c(arg0, var_r4);
                }
            }
        }
        var_r5 += 1;
        var_r4 += 0x54;
    } while (var_r5 < 0x80U);
}

void func_005c551c(s32 arg0) {
    u32 var_r5;
    u8 *var_r4;

    var_r5 = 0;
    var_r4 = (u8 *)(arg0 + 0x1444);
    do {
        if ((var_r4[0] != 0) && (*(s32 *)(var_r4 + 0x50) == 0)) {
            clear_005c220c(arg0, var_r4);
        }
        var_r5 += 1;
        var_r4 += 0x54;
    } while (var_r5 < 0x80U);
}
