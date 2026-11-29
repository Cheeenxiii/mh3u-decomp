/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005aed6c(s32 arg0, s32 arg1);
extern P(u8) data_00c3b978;

void func_00640140(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_gt;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = func_005aed6c(arg0, (s32) (LD(u8, data_00c3b978, 0x389)));
    var_gt = temp_r0 > 0;
    temp_r1 = LD(u8, data_00c3b978, 0x38A);
    if (temp_r0 != 0) {
        var_gt = (s32) (LD(u8, temp_r0, 0)) > (s32) temp_r1;
    }
    if (var_gt) {
        temp_r0_2 = (u8 *)(*(s32 *)(LD(s32, temp_r0, 4) + (temp_r1 * 4)));
        if (temp_r0_2 != NULL) {
            temp_r0_3 = temp_r0_2 + 8;
            LD(s32, temp_r0_2, 8) = (s32) (LD(s32, arg1, 0));
            LD(s32, temp_r0_3, 4) = (s32) (LD(s32, arg1, 4));
            LD(s32, temp_r0_3, 8) = (s32) (LD(s32, arg1, 8));
            LD(f32, temp_r0_3, 0xC) = 0.0f;
        }
    }
}
