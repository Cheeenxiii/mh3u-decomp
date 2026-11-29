#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
s32 func_0073cdec(u8 *self) {
    u32 var_r4;
    u8 temp_r1;

    var_r4 = 0;
    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 3));
    if ((temp_r1 != 0x13) && (temp_r1 != 0x39)) {

    } else {
        var_r4 = 1;
    }
    if ((u32) func_008559a4(self, 7) >= var_r4) {
        return 1;
    }
    return 0;
}
