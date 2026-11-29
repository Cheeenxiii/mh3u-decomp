/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051c5bc(s32, u8);
s32 func_00535800(s32, s32);
extern s32 data_00c406a0;

void func_003f57e8(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    u8 var_r1;

    var_r4 = 0;
loop_1:
    if (func_00535800((*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x458)), arg2) != 0) {
        if (arg1 == 7) {
            var_r1 = var_r4 + 0x25;
            /* Duplicate return node #14. Try simplifying control flow for better match */
            func_0051c5bc(data_00c406a0, var_r1);
            return;
        }
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 4U) {
        if ((func_00535800((*(s32 *)((u8 *)(arg0) + 0x490)), arg2) != 0) && (arg1 == 7)) {
            func_0051c5bc(data_00c406a0, 0x35U);
        }
        if (func_00535800((*(s32 *)((u8 *)(arg0) + 0x494)), arg2) == 0) {
            return;
        }
        if (arg1 == 7) {
            var_r1 = 0x48;
            func_0051c5bc(data_00c406a0, var_r1);
            return;
        }
        return;
    }
    goto loop_1;
}
