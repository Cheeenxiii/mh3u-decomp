#include "types.h"

s32 isFlagSet_00998820(void *self, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_r0;
    s32 var_r0;

    temp_r0 = arg3 >> 5;
    arg3 = arg3 & 0x1F;
    if (temp_r0 >= arg2) {
        return 0;
    }
    var_r0 = *(u32 *)(arg1 + (temp_r0 * 4)) & (1 << arg3);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
