/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00895594(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = *(s32 *)(*(s32 *)(arg0 + 0x94) + (u8)(*(u8 *)(arg1 + 0) - 7) * 4);
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = temp_r0 + *(u16 *)(arg1 + 2) * 0x64;
        if (var_r0 == 0) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
