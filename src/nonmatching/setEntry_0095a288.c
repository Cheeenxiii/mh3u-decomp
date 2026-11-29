/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setEntry_0095a288(u8 *arg0, u8 *arg1, u32 arg2) {
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    f32 var_s0_2;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_s0 = LD(f32, arg1, 0x14);
    temp_s1 = LD(f32, arg0, 0x5B8);
    if (temp_s1 > var_s0) {
        var_s0 = temp_s1;
    }
    LD(f32, arg0, 0x5B8) = var_s0;
    temp_s1_2 = LD(f32, arg0, 0x5BC);
    var_s0_2 = LD(f32, arg1, 4);
    if (!(temp_s1_2 > var_s0_2)) {
        var_s0_2 = temp_s1_2;
    }
    LD(f32, arg0, 0x5BC) = var_s0_2;
    if (arg2 < 0xFU) {
        temp_r2 = arg0 + (arg2 * 0x10);
        LD(s32, temp_r2, 0x5C0) = (s32) (LD(s32, arg1, 0));
        LD(f32, temp_r2, 0x5C4) = (f32) (LD(f32, arg1, 4));
        LD(s32, temp_r2, 0x5C8) = (s32) (LD(s32, arg1, 8));
        LD(f32, temp_r2 + 0x5C0, 0xC) = 0.0f;
        temp_r2_2 = temp_r2 + 0x6B0;
        LD(s32, temp_r2, 0x6B0) = (s32) (LD(s32, arg1, 0x10));
        LD(f32, temp_r2_2, 4) = (f32) (LD(f32, arg1, 0x14));
        LD(s32, temp_r2_2, 8) = (s32) (LD(s32, arg1, 0x18));
        LD(f32, temp_r2_2, 0xC) = 0.0f;
    }
}
