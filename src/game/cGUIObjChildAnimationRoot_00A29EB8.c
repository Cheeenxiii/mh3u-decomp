#include "types.h"

s32 updateChildren();

s32 cGUIObjChildAnimationRoot_vf16(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0xDC));
    if (var_r0 != 0) {
        if (updateChildren() != -1) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
