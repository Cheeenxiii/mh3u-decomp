/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 calcDistance_005858f4();
f32 calcRate(s32 arg0, f32 farg0, f32 farg1, f32 farg2) {
    f32 var_s0;
    s32 temp_r0;

    temp_r0 = LD(s32, arg0 + 0x1800, 0x248);
    var_s0 = calcDistance_005858f4(farg0, temp_r0 + 0x38, temp_r0 + 0x288) / farg2;
    if (var_s0 > farg0) {
        return farg0;
    }
    if (var_s0 < farg1) {
        var_s0 = farg1;
    }
    return var_s0;
}
