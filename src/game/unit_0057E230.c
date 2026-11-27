#include "types.h"

s32 func_0057e230(u8 *arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r2;

    temp_r2 = (*(u8 *)((u8 *)(arg0) + 0));
    if ((temp_r2 != 0xB) && (temp_r2 != 0xD)) {
        return 0xFF;
    }
    var_r0 = (*(u8 *)((u8 *)(arg0) + 1)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
