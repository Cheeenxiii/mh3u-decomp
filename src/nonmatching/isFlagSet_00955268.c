/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

s32 isFlagSet_00955268(u32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = data_00c43360 + 0x18;
    if (temp_r2 == 0) {
        return 0;
    }
    var_r0 = (*(u8 *)((u8 *)((temp_r2 + (arg1 >> 3) + 0x5700)) + 0x5A)) & (1 << (arg1 & 7));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
