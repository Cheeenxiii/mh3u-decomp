/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a0bd7c(s32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    var_r1 = 0;
    var_r2 = 1;
loop_1:
    var_r3 = 4 - var_r1;
    if (*(s32 *)((u8 *)((arg0 + (var_r1 * 4))) + 8) == 0) {
        var_r2 += 1;
        var_r1 += 1;
        if (var_r3 > var_r2) {
            goto loop_1;
        }
    } else {
        *(f32 *)0 = *(f32 *)((u8 *)(arg0 + (var_r1 * 4)) + 0xd8);
    }
}
