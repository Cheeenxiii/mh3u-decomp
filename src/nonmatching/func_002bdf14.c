/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0058eae4(s32, s32);
extern s32 data_00c3b978;

s32 func_002bdf14(void) {
    u8 temp_r0;
    s32 var_r0;

    temp_r0 = func_0058eae4(data_00c3b978, 0x13);
    var_r0 = 0;
    if (temp_r0 == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
