/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0086f18c(void);
extern s32 data_00b6ad24;
extern P(u8) data_00c42538;

s32 init_009f4838(void) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (u8 *) func_0086f18c();
    LDP(s32, temp_r0, 0) = &data_00b6ad24;
    temp_r1 = temp_r0 + 0x430;
    LD(f32, temp_r1, 0xC) = 0.0f;
    LDP(void, temp_r0, 0x460) = temp_r1;
    LD(s32, temp_r0, 0x430) = 0;
    LD(s32, temp_r0, 0x434) = 0;
    LD(s32, temp_r0, 0x438) = 0;
    LD(s32, temp_r0, 0x43C) = 0;
    LD(s32, temp_r0, 0x440) = 0;
    LD(s32, temp_r0, 0x444) = 0;
    LD(s32, temp_r0, 0x448) = 0;
    LD(s32, temp_r0, 0x44C) = 0;
    LD(s32, temp_r0, 0x450) = 0;
    LD(s32, temp_r0, 0x454) = 0;
    LD(s32, temp_r0, 0x458) = 0;
    LD(s32, temp_r1, 0x2C) = 0;
    LD(s32, temp_r0, 0x424) = (s32) (LD(s32, data_00c42538, 0x424));
    LD(s32, temp_r0, 0x428) = (s32) (LD(s32, data_00c42538, 0x4AC));
    return (s32) temp_r0;
}
