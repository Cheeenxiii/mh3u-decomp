/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca8618;

void func_00297ff4(u8 *arg0, u8 *arg1) {
    f32 temp_s5;
    s32 var_s0;
    s32 var_s1;
    u8 *temp_r2;
    u8 *temp_r2_2; s32 vv1;

    vv1 = LD(s32, &data_00ca8618, 0); var_s0 = vv1;
    var_s1 = LD(s32, &data_00ca8618, 4);
    temp_r2 = LDP(void, arg1, 4);
    if (temp_r2 != NULL) {
        var_s0 = (s32) (LD(f32, temp_r2, 0xA8));
        var_s1 = (s32) (LD(f32, temp_r2 + 0xA8, 4));
    }
    temp_r2_2 = LDP(void, arg1, 8);
    temp_s5 = LD(f32, arg1, 0x40);
    LD(s32, arg0, 0) = (s32) ((f32) var_s0 + (0.5f * (LD(f32, temp_r2_2, 0xCC) * temp_s5)));
    LD(s32, arg0, 4) = (s32) ((f32) var_s1 + (0.5f * (LD(f32, temp_r2_2 + 0xCC, 4) * temp_s5)));
}
