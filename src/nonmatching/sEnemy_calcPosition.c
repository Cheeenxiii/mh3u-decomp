/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void sEnemy_calcPosition(s32 arg0, u8 *arg1, u8 *arg2) {
    f32 temp_s0;

    temp_s0 = LD(f32, arg1, 8);
    if (LD(u8, arg1, 0) == 0) {
        LD(f32, arg2, 0) = temp_s0;
        LD(f32, arg2, 4) = (f32) (LD(f32, arg1, 0xC));
        LD(f32, arg2, 8) = (f32) (LD(f32, arg1, 0x10));
    } else {
        LD(f32, arg2, 0) = (f32) ((temp_s0 + LD(f32, arg1, 0x18)) * 0.5f);
        LD(f32, arg2, 4) = (f32) ((LD(f32, arg1, 0xC) + LD(f32, arg1, 0x1C)) * 0.5f);
        LD(f32, arg2, 8) = (f32) ((LD(f32, arg1, 0x10) + LD(f32, arg1, 0x20)) * 0.5f);
    }
    LD(f32, arg2, 0xC) = 0.0f;
}
