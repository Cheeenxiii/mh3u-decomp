#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/00386930.cpp
void func_00565808(float *self, float v) { self[16] = v; }


void func_00565810(u8 *arg0, u8 *arg1) {
    (*(f32 *)((u8 *)(arg0) + 0x60)) = (f32) ((*(f32 *)((u8 *)(arg1) + 0)) + ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f));
    (*(f32 *)((u8 *)(arg0) + 0x64)) = (f32) ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f);
}

void func_00565834(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 3.57f) {
        var_s0 = 3.57f;
    } else if (var_s0 > 4.0f) {
        var_s0 = 4.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x4C)) = var_s0;
}
