/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 convertKeyCode(s32 arg0, u32 arg1) {
    u32 var_r0;

    var_r0 = 0xFF;
    if (arg1 < 0x24U) {
        return arg1;
    }
    if ((u32) (arg1 - 0x80) <= 8U) {
        var_r0 = (arg1 & 0x7F) + 0x1B;
    }
    return var_r0;
}
