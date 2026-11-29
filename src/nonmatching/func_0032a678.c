/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0032a678(u8 *arg0, u8 *arg1, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    LD(s8, arg0, 0x96) = (s8) ((u32) (LD(s32, arg1, 0x44) << 0x14) >> 0x1C);
    temp_r1 = LD(s32, arg1, 0x40);
    if (temp_r1 & 0x10) {
        var_s0 = 1.0f;
        LD(s32, arg0, 0x98) = 0x48;

        LD(f32, arg0, 0x9C) = var_s0;
        return;
    }
    var_s0 = 0.0f;
    if (temp_r1 & 2) {
        LD(s32, arg0, 0x98) = 0x42;
        LD(f32, arg0, 0x9C) = var_s0;
        return;
    }
    LD(s32, arg0, 0x98) = 0x48;
    LD(f32, arg0, 0x9C) = 0.0f;
}
