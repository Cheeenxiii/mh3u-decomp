#include "types.h"

void addMoveVector(s32 arg0, u8 *arg1, u8 *arg2, f32 *arg3, u8 *arg4) {
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s3;
    f32 var_s0;
    u8 temp_r1;

    temp_s2 = (*(f32 *)((u8 *)(arg4) + 0));
    temp_s3 = (*(f32 *)((u8 *)(arg4) + 4));
    temp_s1 = (*(f32 *)((u8 *)(arg4) + 8));
    (*(f32 *)((u8 *)(arg2) + 0)) = (f32) ((*(f32 *)((u8 *)(arg2) + 0)) + temp_s2);
    temp_r1 = (*(u8 *)((u8 *)(arg1) + 0xE3C));
    var_s0 = (temp_s2 * temp_s2) + (temp_s3 * temp_s3) + (temp_s1 * temp_s1);
    if ((temp_r1 != 1) && (temp_r1 != 2)) {

    } else {
        (*(f32 *)((u8 *)(arg2) + 4)) = (f32) ((*(f32 *)((u8 *)(arg2) + 4)) + (*(f32 *)((u8 *)(arg4) + 4)));
    }
    (*(f32 *)((u8 *)(arg2) + 8)) = (f32) ((*(f32 *)((u8 *)(arg2) + 8)) + (*(f32 *)((u8 *)(arg4) + 8)));
    temp_s1_2 = *arg3;
    if ((temp_s1_2 < var_s0)) { } else {
        var_s0 = temp_s1_2;
    }
    *arg3 = var_s0;
}
