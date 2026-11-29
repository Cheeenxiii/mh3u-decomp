/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ffe7c(s32 arg0, s32 arg1, s32 arg2);
s32 func_00500020(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00d8fe98;

void func_004fee34(s32 arg0) {
    s8 temp_r5;
    s8 var_r4;

    var_r4 = 0;
    do {
        temp_r5 = (s8) var_r4;
        func_004ffe7c((s32) &data_00d8fe98, (s32) temp_r5, arg0 + (temp_r5 * 0x14));
        func_00500020((s32) &data_00d8fe98, (s32) temp_r5, arg0 + (temp_r5 * 0x34) + 0x28);
        var_r4 += 1;
    } while ((s32) var_r4 < 2);
}
