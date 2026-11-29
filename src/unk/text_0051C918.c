#include "types.h"
#include "ptr.h"

extern s32 data_00b916c0;

s32 func_0051c918(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 8);
    if (temp_r0 & 8) {
        return 2;
    }
    if (temp_r0 & 4) {
        return 5;
    }
    return 7;
}

void func_0051c938(s32 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        var_r0 = data_00b916c0 | 4;
    } else {
        var_r0 = data_00b916c0 & ~4;
    }
    data_00b916c0 = var_r0;
}
