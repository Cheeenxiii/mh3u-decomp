/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002a2c10(s32 arg0, u32 arg1) {
    s32 var_r2;

    if (arg1 < 5U) {
        var_r2 = 1;
loop_3:
        if ((s32) (*(s32 *)((u8 *)((arg0 + (arg1 * 8) + (var_r2 * 4))) + 0x5C)) >= 0) {
            return var_r2 + 1;
        }
        var_r2 -= 1;
        if (var_r2 < 0) {
            return 0;
        }
        goto loop_3;
    }
    return 0;
}
