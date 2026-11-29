/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008ec158(u8 *arg0, u32 arg1) {
    f32 temp_s0;
    f32 temp_s1;
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = (s32) (arg1 + (arg1 >> 0x1F)) >> 1;
    temp_s1 = LD(f32, temp_r0, 0x13C);
    temp_s0 = -temp_s1;
    if ((temp_r1 <= 1) || (temp_s1 < 0.0f)) {
        LD(f32, temp_r0, 0x14C) = temp_s0;
        return 0;
    }
    LD(f32, temp_r0, 0x14C) = (f32) (temp_s0 / (f32) temp_r1);
    return 1;
}
