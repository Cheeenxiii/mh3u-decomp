#include "types.h"

void func_0043b3d0(u8 *self, u32 arg1) {
    u32 temp_r2;
    u32 var_r1;

    var_r1 = arg1;
    temp_r2 = (*(u32 *)((u8 *)(self) + 0x14));
    if (temp_r2 < var_r1) {
        var_r1 = temp_r2;
    }
    (*(u32 *)((u8 *)(self) + 0x14)) = var_r1;
}
