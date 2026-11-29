#include "types.h"
#include "ptr.h"

s32 func_0058e1e0(s32, s32, s32);
extern s32 data_00c3b978;

s32 func_002e100c(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = data_00c3b978 + 0x138;
    if (temp_r2 == 0) {
        return 0;
    }
    if ((LD(u8, arg0, 0xC1C) != 0) || (var_r0 = func_0058e1e0(data_00c3b978, 0, temp_r2), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_002e1050(s32 arg0, u32 arg1) {
    if (arg1 >= 4U) {
        return 0;
    }
    return arg0 + (arg1 * 0xD0) + 0xC20;
}
