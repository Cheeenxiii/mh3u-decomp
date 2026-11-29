#include "types.h"

f32 func_00a46360(f32 farg0, f32 farg1);
f32 uEm066_calcScale(s32 arg0, s32 arg1, f32 *arg2, s32 arg3) {
    f32 var_s0;

    var_s0 = *arg2 * 0.05f;
    if (arg3 != 1) {
        if (arg3 == 2) {
            return func_00a46360(var_s0, 1.5f);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_s0;
    }
    var_s0 = 1.0f - func_00a46360(1.0f - var_s0, 2.2f);
    return var_s0;
}
