/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_00105fc4(u32 arg0) {
    u32 temp_r1;
    u32 var_r0;

    if (arg0 <= 0x20U) {
        return arg0 + 0x20;
    }
    temp_r1 = arg0 + 0xAEF62B00;
    if (temp_r1 <= 0x27U) {
        return temp_r1 + 0x18;
    }
    var_r0 = arg0 + 0x93725B00;
    if (var_r0 > 0x40U) {
        var_r0 = -1U;
    }
    return var_r0;
}
