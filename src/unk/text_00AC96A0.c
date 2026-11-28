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

s32 allocEntry_00ac96d0(s32 arg0) {
    u32 var_r1;

    var_r1 = 0;
loop_1:
    if ((*(u8 *)((u8 *)((arg0 + var_r1)) + 0xC00)) != 0) {
        var_r1 += 1;
        if (var_r1 >= 0x80U) {
            return 0;
        }
        goto loop_1;
    }
    (*(s8 *)((u8 *)((arg0 + var_r1)) + 0xC00)) = 1;
    return arg0 + (var_r1 * 0x18);
}
