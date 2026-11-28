/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(u8 *, s32);

s32 func_002d24e4(s32 arg0) {
    u32 var_r0;
    u8 *var_r4;

    var_r4 = (u8 *)arg0 + 0x10;
    var_r0 = 0;
    while (*var_r4 != 0) {
        var_r0 += 1;
        var_r4 += 0x220;
        if (var_r0 >= 0x20U) {
            return 0;
        }
    }
    return func_0010560c(var_r4, 0x220);
}
