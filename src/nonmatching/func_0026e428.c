/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s16 func_0026e428(s32 arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    f32 temp_s0;
    f32 temp_s1;
    f32 var_s2;
    u32 var_r1;

    var_r1 = arg1;
    var_s2 = farg2;
    if (((f32) var_r1 <= farg0)) { } else {
        if (!(farg1 > (f32) var_r1)) {
            if (!((65536.0f - farg1) >= (f32) var_r1) && ((f32) var_r1 < (65536.0f - farg0))) {
                var_s2 = -var_s2;
                var_r1 = 0x10000 - var_r1;

                temp_s0 = (f32) var_r1 - farg0;
                temp_s1 = farg1 - (f32) var_r1;
                return (s16) (s32) (temp_s0 * temp_s0 * 0.000015258789f * (temp_s1 * temp_s1 * 0.000015258789f) * var_s2);
            }

            return 0;
        }
        temp_s0 = (f32) var_r1 - farg0;
        temp_s1 = farg1 - (f32) var_r1;
        return (s16) (s32) (temp_s0 * temp_s0 * 0.000015258789f * (temp_s1 * temp_s1 * 0.000015258789f) * var_s2);
    }
    return 0;
}
