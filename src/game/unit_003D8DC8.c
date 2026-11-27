#include "types.h"

s32 func_0088bbe4(s32, s32, s32);
extern s32 data_00beb6d0;

void func_003d8dc8(void) {
    s32 var_r5;
    u32 var_r4;
    u32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        var_r4 = 0;
loop_2:
        func_0088bbe4(data_00beb6d0, var_r5 + 0x35, 1);
        var_r4 += 1;
        var_r5 += 1;
        if (var_r4 < 0x14U) {
            goto loop_2;
        }
        var_r6 += 1;
    } while (var_r6 < 2U);
}
