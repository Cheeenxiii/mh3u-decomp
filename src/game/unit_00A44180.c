#include "types.h"

void func_00a44180(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 & 1) {
        (*(s8 *)((u8 *)(var_r0) + 7)) = 0;
        (*(s8 *)((u8 *)(var_r0) + 0)) = 0;
        var_r0 += 1;
    } else {
        (*(s16 *)((u8 *)(var_r0) + 6)) = 0;
    }
    (*(s16 *)((u8 *)(var_r0) + 0)) = 0;
    (*(s16 *)((u8 *)(var_r0) + 2)) = 0;
    (*(s16 *)((u8 *)(var_r0) + 4)) = 0;
}
