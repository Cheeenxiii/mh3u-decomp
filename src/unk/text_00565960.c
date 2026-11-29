#include "types.h"

void func_00565960(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 3.57f) {
        var_s0 = 3.57f;
    } else if (var_s0 > 4.0f) {
        var_s0 = 4.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x2C)) = var_s0;
}

void func_0056599c(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.01f) {
        var_s0 = 0.01f;
    } else if (var_s0 > 0.99f) {
        var_s0 = 0.99f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x28)) = var_s0;
}
