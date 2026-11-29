#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca8920;

s32 func_0089ff0c(u8 *arg0, u32 arg1) {
    u32 temp_r2;
    u32 var_r1; u32 vv2;

    var_r1 = arg1;
    temp_r2 = LD(u32, arg0, 0x1C0);
    if (temp_r2 > var_r1) {
        var_r1 = temp_r2;
    }
    LD(u32, arg0, 0x1C0) = var_r1;
    vv2 = LD(u32, data_00ca8920, 0x6C); if (var_r1 <= (u32) vv2) {
        return 1;
    }
    LD(s32, arg0, 0xF0) = (s32) (LD(s32, arg0, 0xF0) | 0x10000000);
    return 0;
}
