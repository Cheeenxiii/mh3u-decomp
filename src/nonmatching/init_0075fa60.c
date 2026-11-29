/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 initParam(s32 arg0, s32);
extern s32 data_00b658d4;

void init_0075fa60(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) initParam(arg0, data_00b658d4);
    LDP(s32, temp_r0, 0) = &data_00b658d4;
    LD(f32, temp_r0 + 0x1E80, 0xC) = 0.0f;
    LD(s32, temp_r0, 0x1E90) = 0;
    LD(s32, temp_r0, 0x1E94) = 0;
    LD(s32, temp_r0, 0x1E98) = 0;
}
