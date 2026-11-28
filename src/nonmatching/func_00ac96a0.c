/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00ac96a0(s32 arg0, s32 arg1) {
    u32 var_r2;

    var_r2 = 0;
loop_1:
    if ((arg0 + (var_r2 * 0x18)) == arg1) {
        (*(s8 *)((u8 *)((arg0 + var_r2)) + 0xC00)) = 0;
        return;
    }
    var_r2 += 1;
    if (var_r2 >= 0x80U) {
        return;
    }
    goto loop_1;
}
