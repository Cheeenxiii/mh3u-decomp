/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void transformPoint_0031af8c(u8 *arg0, s32 arg1, u8 *arg2) {
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s4;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = arg0 + (arg1 * 0x10);
    temp_s2 = LD(f32, arg0, 0);
    temp_s4 = LD(f32, arg0, 4);
    temp_s3 = LD(f32, arg0, 8);
    temp_r1_2 = temp_r1 + 0x10;
    LD(f32, temp_r1_2, 0xC) = 0.0f;
    LD(f32, temp_r1, 0x10) = (f32) ((LD(f32, arg2, 0) * temp_s2) + (LD(f32, arg2, 0x10) * temp_s4) + (LD(f32, arg2, 0x20) * temp_s3));
    LD(f32, temp_r1_2, 4) = (f32) ((LD(f32, arg2, 4) * temp_s2) + (LD(f32, arg2, 0x14) * temp_s4) + (LD(f32, arg2, 0x24) * temp_s3));
    LD(f32, temp_r1_2, 8) = (f32) ((LD(f32, arg2, 8) * temp_s2) + (LD(f32, arg2, 0x18) * temp_s4) + (LD(f32, arg2, 0x28) * temp_s3));
}
