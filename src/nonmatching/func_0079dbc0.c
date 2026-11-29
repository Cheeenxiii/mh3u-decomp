/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 initParam(s32 arg0);
extern s32 data_00b664a4;

void func_0079dbc0(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) initParam(arg0);
    LDP(s32, temp_r0, 0) = &data_00b664a4;
    LD(f32, temp_r0 + 0x1C00 + 0x278, 0xC) = 0.0f;
    LD(s32, temp_r0, 0x1E70) = 0;
    LD(s32, temp_r0, 0x1E74) = 0;
    LD(s32, temp_r0, 0x1E78) = 0;
    LD(s32, temp_r0, 0x1E7C) = 0;
    LD(s32, temp_r0, 0x1E80) = 0;
    LD(s32, temp_r0, 0x1E84) = 0;
}
