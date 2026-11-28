/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00ba54ea;

u8 func_008f3f48(s32 arg1) {
    u8 *temp_r0;
    u8 var_r0;
    u8 var_r1;
    s32 var_r2;
    u8 temp_r3;

    temp_r0 = &data_00ba54ea + ((arg1 & 0x7F) * 4);
    var_r1 = 0;
    temp_r3 = temp_r0[1];
    if (temp_r0[0] != 0) {
        var_r1 = 1;
    }
    if (temp_r3 != 0) {
        var_r1 += 1;
        var_r1 &= 0xFF;
    }
    var_r2 = 0;
    if (temp_r0[2] != 0) {
        var_r2 = 1;
    }
    var_r0 = var_r1 + var_r2;
    if (temp_r0[3] != 0) {
        var_r0 += 1;
        var_r0 &= 0xFF;
    }
    return var_r0;
}
