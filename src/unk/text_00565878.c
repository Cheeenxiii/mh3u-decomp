#include "types.h"

void func_00565878(u8 *arg0, u8 *arg1) {
    (*(f32 *)((u8 *)(arg0) + 0x58)) = (f32) ((*(f32 *)((u8 *)(arg1) + 0)) + ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f));
    (*(f32 *)((u8 *)(arg0) + 0x5C)) = (f32) ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f);
}

void func_0056589c(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 3.57f) {
        var_s0 = 3.57f;
    } else if (var_s0 > 4.0f) {
        var_s0 = 4.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x3C)) = var_s0;
}

void func_005658d8(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.01f) {
        var_s0 = 0.01f;
    } else if (var_s0 > 0.99f) {
        var_s0 = 0.99f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x48)) = var_s0;
}
