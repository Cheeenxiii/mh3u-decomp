#include "types.h"

void clear_00a44180(s32 arg0) {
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

void clear_00a441a4(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s16 *)((u8 *)(arg0) + 8)) = 0;
}

void func_00a441b8(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
}

void func_00a441cc(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s8 *)((u8 *)(arg0) + 4)) = 0;
}

void reset_00a441dc(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s16 *)((u8 *)(arg0) + 4)) = 0;
}
