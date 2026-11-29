/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0058e1a4(u8 *self, s32 arg1, u16);
extern P(u8) data_00c3b978;

f32 func_009f391c(u8 *arg0, f32 farg0, f32 farg1) {
    f32 var_s2;
    u16 temp_r5;

    temp_r5 = LD(u16, LDP(void, arg0, 0x45C), 0x26);
    var_s2 = (f32) temp_r5;
    LD(s16, LDP(void, arg0, 0x45C), 0x26) = (s16) func_0058e1a4(data_00c3b978, (s32) temp_r5, temp_r5);
    if (var_s2 != 0.0f) {
        var_s2 *= 0.000015259022f;
    }
    return farg0 + ((farg1 - farg0) * var_s2);
}
