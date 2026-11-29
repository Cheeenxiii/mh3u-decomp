/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002a7cb8(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;
    u8 *temp_r2_2;

    LD(s8, LDP(void, arg0, 0x1D8), 1) = 1;
    LD(s8, LDP(void, arg0, 0x1D8), 0) = 1;
    temp_r2 = LDP(void, arg0, 0x1D8);
    temp_r2_2 = temp_r2 + 8;
    LD(u8, temp_r2, 8) = (u8) (LD(u8, arg1, 0));
    LD(u16, temp_r2_2, 2) = (u16) (LD(u16, arg1, 2));
    LD(s32, temp_r2_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(s32, temp_r2_2, 0xC) = (s32) (LD(s32, arg1, 0xC));
    LD(s32, temp_r2_2, 0x10) = (s32) (LD(s32, arg1, 0x10));
    LD(f32, temp_r2_2, 0x14) = 0.0f;
    LD(s32, temp_r2_2, 0x18) = (s32) (LD(s32, arg1, 0x18));
    LD(s32, temp_r2_2, 0x1C) = (s32) (LD(s32, arg1, 0x1C));
    LD(s32, temp_r2_2, 0x20) = (s32) (LD(s32, arg1, 0x20));
    LD(s32, temp_r2_2, 0x24) = (s32) (LD(s32, arg1, 0x24));
    LD(f32, LDP(void, arg0, 0x1D8), 0x34) = 0.0f;
}
