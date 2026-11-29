#include "types.h"
#include "ptr.h"

u8 * func_00974308(u8 *self);
extern s32 data_00b597d0;

void func_003d2308(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_00974308(arg0);
    LDP(s32, temp_r0, 0) = &data_00b597d0;
    LD(s32, temp_r0, 0x1E8) = 0;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
    LD(s32, temp_r0, 0x1F8) = 0;
    LD(s32, temp_r0, 0x1FC) = 0;
    LD(s32, temp_r0, 0x200) = 0;
    LD(s32, temp_r0, 0x204) = 0;
    LD(s32, temp_r0, 0x208) = 0;
    LD(s32, temp_r0, 0x20C) = 0;
    LD(s32, temp_r0, 0x210) = 0;
    LD(s32, temp_r0, 0x220) = 0;
    LD(s32, temp_r0, 0x224) = 0;
    LD(s32, temp_r0, 0x228) = 0;
    LD(s32, temp_r0, 0x22C) = 0;
    LD(s32, temp_r0, 0x230) = 0;
    LD(s32, temp_r0, 0x234) = 0;
    LD(s32, temp_r0, 0x238) = 0;
    LD(s32, temp_r0, 0x23C) = 0;
}
