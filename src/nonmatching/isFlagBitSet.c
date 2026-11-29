/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

s32 isFlagBitSet(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;

    if (arg1 < 0) {
        return 0;
    }
    temp_r3 = arg1 + ((u32) (arg1 >> 0x1F) >> 0x1B);
    var_r0 = LD(s32, data_00c3b978 + 0x14 + ((temp_r3 >> 5) * 4), 0xB8) & (1 << (arg1 - (temp_r3 & ~0x1F)));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
