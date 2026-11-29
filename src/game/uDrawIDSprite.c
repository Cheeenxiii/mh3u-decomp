#include "types.h"

void func_002f5848(u8 *self, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 & 1) {
        var_r2 = 1;
    }
    if (arg1 & 2) {
        var_r2 |= 2;
    }
    (*(s32 *)((u8 *)(self) + 4)) = (s32) (((*(s32 *)((u8 *)(self) + 4)) & ~0x03000000 & ~0xFF0000) | (0x03FFFFFF & (var_r2 << 0x10)));
}
