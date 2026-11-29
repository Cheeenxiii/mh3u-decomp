/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void cBVHCollision_vf140(u8 *self) {
    f32 var_s0;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r4;

    temp_r4 = self + 8;
    if (temp_r4 != NULL) {
        rGUI_zeroMemory((s32) temp_r4, 0x46D8);
        var_s0 = 1.0f;
        var_r0 = 0;
        var_r1 = 0x10;
        do {
            var_r1 -= 1;
            LD(f32, temp_r4 + (var_r0 * 4), 0x4630) = var_s0;
            var_s0 -= 0.0625f;
            var_r0 += 1;
        } while (var_r1 != 0);
        LD(f32, self + 0x4008 + 0x440, 0x230) = 0.0f;
    }
}
