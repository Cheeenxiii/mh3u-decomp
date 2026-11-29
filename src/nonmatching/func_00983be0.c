/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082f83c(s32 arg0);
u32 func_008b075c(void *self, u32 id);
f32 func_00983be0(s32 arg0, s32 arg1, u8 *arg2, s8 *arg3, f32 farg0, f32 farg1, u8 *arg4) {
    f32 temp_s1;
    f32 var_s0;
    f32 var_s16;
    f32 var_s17;
    s8 var_r0;

    var_s17 = (f32) (LD(u8, arg2, 0));
    var_s16 = (f32) (LD(u8, arg2, 1));
    if (func_0082f83c(arg1) != 0) {
        var_s17 -= 15.0f;
        var_s16 -= 15.0f;
        if (var_s17 < 0.0f) {
            var_s17 = 0.0f;
        }
        if (var_s16 < 0.0f) {
            var_s16 = 0.0f;
        }
    }
    if ((arg4 != NULL) && (func_008b075c(arg4, 0xEEU) != 0)) {
        if (farg0 > farg1) {
            if (var_s17 >= 45.0f) {
                var_s17 += 5.0f;
            }
        } else if (var_s16 >= 45.0f) {
            var_s16 += 5.0f;
        }
    }
    var_s0 = farg0 * 0.01f * (var_s17 * 0.01f);
    temp_s1 = farg1 * 0.01f * (var_s16 * 0.01f);
    if (var_s0 >= temp_s1) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
        var_s0 = temp_s1;
    }
    *arg3 = var_r0;
    return var_s0;
}
