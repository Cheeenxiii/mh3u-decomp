#include "types.h"

void func_0056591c(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.01f) {
        var_s0 = 0.01f;
    } else if (var_s0 > 0.99f) {
        var_s0 = 0.99f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x38)) = var_s0;
}
