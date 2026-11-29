/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 initDefault(u8 *arg0);
extern s32 data_00b696e0;

void func_0097d844(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) initDefault(arg0);
    LDP(s32, temp_r0, 0) = &data_00b696e0;
    LD(f32, temp_r0, 0x98) = 0.0f;
    LD(f32, temp_r0, 0x9C) = 0.0f;
    LD(f32, temp_r0, 0xA0) = 0.0f;
    LD(f32, temp_r0 + 0xA0, 4) = 1.0f;
    LD(f32, temp_r0, 0xA8) = 0.0f;
    LD(f32, temp_r0, 0xAC) = 0.0f;
    LD(f32, temp_r0, 0xB0) = 0.0f;
    LD(f32, temp_r0, 0xB4) = 0.0f;
    LD(s32, temp_r0, 0xB8) = (s32) (LD(s32, temp_r0, 0xB8) & ~0xF);
}
