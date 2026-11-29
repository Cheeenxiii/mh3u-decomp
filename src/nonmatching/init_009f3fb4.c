/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0086f18c(void);
extern s32 data_00b6accc;
extern P(u8) data_00c42538;
extern s32 data_00c9f030;

s32 init_009f3fb4(void) {
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r0 = (u8 *) func_0086f18c();
    temp_r2 = temp_r0 + 0x430;
    LDP(s32, temp_r0, 0) = &data_00b6accc;
    LD(f32, temp_r0 + 0x430, 0xC) = 0.0f;
    LD(s32, temp_r0, 0x430) = 0;
    LDP(void, temp_r0, 0x45C) = temp_r2;
    LD(s32, temp_r0, 0x434) = 0;
    LD(s32, temp_r0, 0x438) = 0;
    LD(s32, temp_r0, 0x43C) = 0;
    LD(s32, temp_r0, 0x440) = 0;
    LD(s32, temp_r0, 0x444) = 0;
    LD(s32, temp_r0, 0x448) = 0;
    LD(s32, temp_r0, 0x44C) = 0;
    LD(s32, temp_r0, 0x450) = 0;
    LD(s32, temp_r0, 0x454) = 0;
    LD(s16, temp_r2, 0x26) = 0;
    data_00c9f030 += 1;
    LD(s32, temp_r0, 0x424) = (s32) (LD(s32, data_00c42538, 0x420));
    LD(s32, temp_r0, 0x428) = (s32) (LD(s32, data_00c42538, 0x4A8));
    return (s32) temp_r0;
}
