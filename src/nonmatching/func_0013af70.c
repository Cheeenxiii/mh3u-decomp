/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32);
extern s32 data_00d6d8b0;

s32 func_0013af70(s32 arg0) {
    u32 var_r4;
    s32 temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = *(&data_00d6d8b0 + (var_r4 * 4));
    if ((temp_r0 == 0) || (func_001056f0((*(s32 (**)())((u8 *)temp_r0 + 8))(), arg0) != 0)) {
        var_r4 += 1;
        if (var_r4 >= 0x10U) {
            return 0;
        }
        goto loop_1;
    }
    return *(&data_00d6d8b0 + (var_r4 * 4));
}
