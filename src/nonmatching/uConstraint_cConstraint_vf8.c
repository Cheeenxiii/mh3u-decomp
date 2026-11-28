/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uConstraint_cConstraint_vf8(u8 *arg0) {
    s32 var_r2;
    u8 *temp_r0;

    temp_r0 = *(u8 **)(arg0 + 4);
    var_r2 = 0;
    if (temp_r0 != NULL) {
        var_r2 = (*(s32 (**)(u8 *))(temp_r0 + 0x54))(temp_r0);
    }
    return var_r2;
}
