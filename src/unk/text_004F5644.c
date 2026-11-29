#include "types.h"
#include "ptr.h"

s32 func_004f1ab8(u8 *arg0);
extern s32 data_00b7108c;

s32 func_004f5644(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_004f1ab8(arg0);
    LDP(s32, temp_r0, 0) = &data_00b7108c;
    LD(s32, temp_r0, 8) = 0;
    LD(s32, temp_r0, 0xC) = 0;
    LD(s32, temp_r0, 0x18) = 0;
    LD(u8, temp_r0, 0x1C) = (u8) *arg1;
    LD(s32, temp_r0, 0x28) = 0;
    LD(s32, temp_r0, 0x2C) = 0;
    LD(s8, temp_r0, 0x1D) = 0;
    LD(s32, temp_r0, 0x20) = 0;
    LD(s32, temp_r0, 0x24) = 0;
    LD(s32, temp_r0, 0x14) = 0;
    LD(s8, temp_r0, 0x31) = 0;
    LD(s8, temp_r0, 0x32) = 0;
    LD(s8, temp_r0, 0x10) = 0;
    LD(s8, temp_r0, 0x30) = 1;
    return (s32) temp_r0;
}
