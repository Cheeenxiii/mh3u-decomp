#include "types.h"

s32 compareMemory(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

s32 func_0061a55c(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    temp_r6 = arg1 + 0x100 + 0xE;
    temp_r5 = data_00c43360 + 0x7400 + 0x1A8;
loop_1:
    if (compareMemory(temp_r5 + (var_r4 * 0x70) + 0x48, temp_r6, 8) != 0) {
        var_r4 += 1;
        if (var_r4 >= 3) {
            var_r4_2 = 0;
loop_5:
            if (compareMemory(temp_r5 + (var_r4_2 * 0x70) + 0x198, temp_r6, 8) != 0) {
                var_r4_2 += 1;
                if (var_r4_2 >= 3) {
                    return 0;
                }
                goto loop_5;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 1;
        }
        goto loop_1;
    }
    return 1;
}
