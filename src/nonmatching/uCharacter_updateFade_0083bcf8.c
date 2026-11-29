/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uCharacter_updateFade_0083bcf8(u8 *arg0, s32 arg1, s16 *arg2, f32 *arg3) {
    f32 temp_s0;
    s16 temp_r0;
    s32 var_gt;

    var_gt = arg1 > 0;
    if (arg1 != 0) {
        var_gt = (s32) *arg2 > 0;
    }
    if (var_gt) {
        temp_s0 = *arg3 - (LD(f32, arg0, 0x14) * 0.5f);
        *arg3 = temp_s0;
        if (temp_s0 <= 0.0f) {
            temp_r0 = (s16) ((u16) *arg2 - LD(u16, arg1, 4));
            *arg2 = temp_r0;
            if ((s32) temp_r0 < 0) {
                *arg2 = 0;
            }
            *arg3 = (f32) (LD(s16, arg1, 2));
        }
    }
}
