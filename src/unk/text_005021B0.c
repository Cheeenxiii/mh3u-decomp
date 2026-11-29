#include "types.h"

void func_005021b0(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if ((var_s0 >= 0.0f)) { } else {
        var_s0 = 0.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x24)) = var_s0;
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 2);
}
