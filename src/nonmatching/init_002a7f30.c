/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 initDefault_00280d30(void);
extern s32 data_00b51884;

s32 init_002a7f30(void) {
    u8 *temp_r0;

    temp_r0 = (u8 *) initDefault_00280d30();
    LDP(s32, temp_r0, 0) = &data_00b51884;
    LD(s32, temp_r0, 0x1BC) = 0;
    LD(s32, temp_r0, 0x1A0) = 0;
    LD(s32, temp_r0, 0x1A4) = 0;
    LD(s32, temp_r0, 0x1A8) = 0;
    LD(s32, temp_r0, 0x1AC) = 0;
    LD(s32, temp_r0, 0x1B0) = 0;
    LD(s32, temp_r0, 0x1B4) = 0;
    LD(s32, temp_r0, 0x1B8) = 0;
    LD(s32, temp_r0, 0x1BC) = 0;
    LD(s32, temp_r0, 0x1C0) = 0;
    LD(s32, temp_r0, 0x1C4) = 0;
    LD(s32, temp_r0, 0x1C8) = 0;
    LD(s32, temp_r0, 0x1CC) = 0;
    LD(s32, temp_r0, 0x1D0) = 0;
    LD(s32, temp_r0, 0x1D4) = 0;
    LDP(void, temp_r0 + 0x1D4, 4) = (u8 *) (temp_r0 + 0x1A0);
    LD(s32, temp_r0, 4) = (s32) ((LD(s32, temp_r0, 4) & ~0x03000000 & ~0xFF0000) | 0x10000);
    LD(s32, temp_r0, 0x34) = 8;
    LD(f32, temp_r0, 0x3C) = 0.0f;
    LD(f32, temp_r0, 0x40) = 0.0f;
    return (s32) temp_r0;
}
