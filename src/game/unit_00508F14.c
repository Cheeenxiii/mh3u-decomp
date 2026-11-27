#include "types.h"

extern s32 data_00ca8cf8;

u8 func_00508f14(void) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(&data_00ca8cf8) + 3));
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
