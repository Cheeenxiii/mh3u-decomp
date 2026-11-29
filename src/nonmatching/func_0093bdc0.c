/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0093bdc0(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    LD(f32, arg1, 0) = (f32) (LD(f32, arg0, 0));
    LD(f32, arg1, 4) = (f32) (LD(f32, arg0, 4));
    LD(f32, arg1, 8) = (f32) (LD(f32, arg0, 8));
    LD(f32, arg1, 0xC) = 0.0f;
    LD(f32, arg1, 0x10) = (f32) (LD(f32, arg0, 0x10));
    LD(f32, arg1, 0x14) = (f32) (LD(f32, arg0, 0x14));
    LD(s32, arg1, 0x18) = (s32) (LD(s32, arg0, 0x18));
    LD(f32, arg1, 0x1C) = 0.0f;
    temp_r1 = arg1 + 0x20;
    LD(f32, arg1, 0x20) = (f32) (LD(f32, arg0, 0x10) - LD(f32, arg0, 0));
    LD(f32, temp_r1, 0xC) = 0.0f;
    LD(f32, temp_r1, 4) = (f32) (LD(f32, arg0, 0x14) - LD(f32, arg0, 4));
    LD(f32, temp_r1 + 4, 4) = (f32) (LD(f32, arg0 + 0x14, 4) - LD(f32, arg0, 8));
}
