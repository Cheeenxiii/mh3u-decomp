#include "types.h"
#include "ptr.h"

void func_0087f1bc(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (u8 *) (arg0 + 0x2C);
    temp_r0_2 = temp_r0 + (LD(u8, temp_r0, 0x82) * 0x11);
    LD(s32, temp_r0_2, 0x2D) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r0_2, 0x31) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r0_2, 0x35) = (s32) (LD(s32, arg1, 8));
    LD(s32, temp_r0_2, 0x39) = (s32) (LD(s32, arg1, 0xC));
    LD(u8, temp_r0_2, 0x3D) = (u8) (LD(u8, arg1, 0x10));
}
