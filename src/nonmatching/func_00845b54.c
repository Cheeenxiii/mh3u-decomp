/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0084d3d0(u8 *self);
extern P(u8) data_00c1bff8;

f32 func_00845b54(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r0;

    temp_r1 = LD(s32, func_0084d3d0(arg0), 0x54);
    if (temp_r1 != 0) {
        temp_r0_2 = LD(s32, data_00c1bff8, 0x4044);
        if (temp_r0_2 == 2) {
            var_r0 = 1;
        } else if (temp_r0_2 != 3) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        temp_r0 = (u8 *) (temp_r1 + (var_r0 * 2));
        if ((temp_r0 + 2) != 0) {
            return (f32) (LD(s8, temp_r0, 2)) * 0.01f;
        }

        return 0.0f;
    }
    return 0.0f;
}
