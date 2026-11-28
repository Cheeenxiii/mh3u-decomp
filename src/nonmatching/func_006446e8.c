/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00c425e4;

s32 func_006446e8(s32 arg0, u32 arg1) {
    u8 *temp_r1;
    u8 *temp_r2;
    s32 var_r0;

    if (arg1 >= 0xEU) {
        return 0;
    }
    temp_r1 = &data_00c425e4 + (arg1 * 2);
    temp_r2 = (u8 *)(arg0 + 0x18 + temp_r1[0]);
    var_r0 = temp_r2[0x2318] & (1 << temp_r1[1]);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
