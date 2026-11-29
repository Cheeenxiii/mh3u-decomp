#include "types.h"
#include "ptr.h"

extern s32 data_00b50af4;
extern s32 data_00b54e0c;
extern s32 data_00ca0568;

void func_0031940c(u8 *arg0) {
    LD(s32, arg0, 4) = 0xB;
    LDP(s32, arg0, 0) = &data_00b50af4;
    LD(s32, arg0, 8) = (s32) data_00ca0568;
    LDP(s32, arg0, 0) = &data_00b54e0c;
    LD(f32, arg0, 0x1C) = 0.0f;
    LD(f32, arg0, 0x2C) = 0.0f;
    LD(f32, arg0, 0x3C) = 0.0f;
}
