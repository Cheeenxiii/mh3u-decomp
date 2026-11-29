#include "types.h"
#include "ptr.h"

void setupAction(s32 arg0, s32 arg1, s32 arg2);
void setTransform(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    setupAction(arg0, arg1, arg2);
    temp_r0 = LDP(void, arg0, 0x110);
    temp_r0_2 = temp_r0 + 0x50;
    LD(s32, temp_r0, 0x50) = (s32) (LD(s32, arg3, 0));
    LD(s32, temp_r0_2, 4) = (s32) (LD(s32, arg3, 4));
    LD(s32, temp_r0_2, 8) = (s32) (LD(s32, arg3, 8));
    LD(f32, temp_r0_2, 0xC) = 0.0f;
}
