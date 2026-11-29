#include "types.h"
#include "ptr.h"

u8 * func_009a6318(u8 *self);
extern s32 data_00b55f90;

void func_0037ebc4(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_009a6318(arg0);
    LDP(s32, temp_r0, 0) = &data_00b55f90;
    LD(f32, temp_r0, 0x224) = 0.0f;
    LD(s32, temp_r0, 0x208) = 0;
    LD(s32, temp_r0, 0x20C) = 0;
    LD(s32, temp_r0, 0x210) = 0;
    LD(s32, temp_r0, 0x214) = 0;
    LD(s32, temp_r0, 0x228) = 0;
    LD(s32, temp_r0, 0x22C) = 0;
    LD(s32, temp_r0, 0x230) = 0;
}
