/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097dff4();
s32 func_0097e030();

s32 setTexture_003e89f8(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (var_r0 != arg1) {
        if (var_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
        }
        var_r0 = arg1;
        (*(s32 *)((u8 *)(arg0) + 0x14)) = arg1;
        if (var_r0 != 0) {
            return func_0097dff4();
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
