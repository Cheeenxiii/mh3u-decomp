/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void addAndClampValue(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r1;
    s32 *temp_r0;

    temp_r0 = (s32 *)(arg0 + 0x1800 + 0x248);
    temp_r3 = (arg1 * 4) + 0x2E0;
    var_r1 = *(s32 *)(*temp_r0 + temp_r3) + arg2;
    *(s32 *)(*temp_r0 + temp_r3) = var_r1;
    if (var_r1 > 0x4E20) {
        *(s32 *)(*temp_r0 + temp_r3) = 0x4E20;
        return;
    }
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    *(s32 *)(*temp_r0 + temp_r3) = var_r1;
}
