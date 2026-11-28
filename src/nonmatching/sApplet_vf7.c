/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of sApplet_vf7 (._m2c_cc_5). */

s32 func_00874420(s32);
s32 updateLoad_00874a8c(s32);
s32 updateTransition(s32);
s32 updateFade_00875748(s32);
s32 func_0087f580(s32, s32);

s32 sApplet_vf7(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0087f580(arg0, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    updateFade_00875748(arg0 + 0x1000 + 0x4F0);
    updateLoad_00874a8c(arg0 + 0x1000 + 0xB0);
    func_00874420(arg0 + 0x100);
    updateTransition(arg0 + 0x18);
    return arg0 + 0x40;
}
