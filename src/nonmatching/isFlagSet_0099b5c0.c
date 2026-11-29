/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlagSet_0099b5c0(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    s32 var_r0;

    var_hi = arg2 > 0xFFFFU;
    if (arg2 != 0xFFFF) {
        var_hi = arg2 < 0x5FDU;
    }
    if (!var_hi) {
        return 0;
    }
    var_r0 = *(s32 *)(arg1 + ((arg2 >> 5) * 4)) & (1 << (arg2 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
