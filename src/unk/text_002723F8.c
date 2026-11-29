#include "types.h"
#include "ptr.h"

void func_002723f8(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 0x30);
    temp_r0_2 = temp_r0 + 0x70;
    LD(s32, temp_r0, 0x70) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r0_2, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r0_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(f32, temp_r0_2, 0xC) = 0.0f;
}
