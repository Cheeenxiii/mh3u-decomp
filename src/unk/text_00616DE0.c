#include "types.h"

s32 compareMemory(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

s32 isNameMatch_00616de4(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    temp_r5 = data_00c43360 + 0x7400 + 0x1A8;
loop_1:
    if (compareMemory(temp_r5 + (var_r4 * 8) + 0x200 + 0xAA, arg1 + 0x100 + 0xE, 8) == 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 3) {
        return 0;
    }
    goto loop_1;
}
