#include "types.h"

void func_004feea8(f32 farg0);
extern u8 *data_00ca894c;

void func_0088d5a4(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.0f) {
        var_s0 = 0.0f;
    } else if (var_s0 > 1.0f) {
        var_s0 = 1.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x34)) = var_s0;
    (*(f32 *)((u8 *)(data_00ca894c) + 0x92D8)) = var_s0;
    func_004feea8(var_s0);
}
