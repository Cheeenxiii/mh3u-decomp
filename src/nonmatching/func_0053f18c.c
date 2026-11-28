/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getParamValue(s32);
extern s32 func_0053f1e8;

s32 *func_0053f18c(u8 *arg0) {
    s32 *temp_r0;
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    temp_r1 = getParamValue((s32)(arg0 + 8));
    temp_r0 = *(s32 **)(arg0 + 0x58);
    if (*temp_r0 != 0) {
loop_3:
        if (*(temp_r0 + ((var_r4 * 8) + 4)) == temp_r1) {
            return (s32 *)*(temp_r0 + (var_r4 * 8));
        }
        var_r4 += 1;
        if (*(temp_r0 + (var_r4 * 8)) == 0) {
            return &func_0053f1e8;
        }
        goto loop_3;
    }
    return &func_0053f1e8;
}
