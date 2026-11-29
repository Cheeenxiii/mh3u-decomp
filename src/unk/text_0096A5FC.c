#include "types.h"
#include "ptr.h"

void reset_0096a5fc(u8 *arg0) {
    

    LD(f32, arg0, 0x6C) = 2000.0f;
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x18) = 1;
    LD(s8, arg0, 0x20) = 0;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0 + 0x24, 4) = 0x7D0;
    LD(f32, arg0, 0x2C) = 0.0f;
    LD(f32, arg0 + 0x2C, 4) = 0.7f;
    LD(s32, arg0, 0x38) = 0;
    LD(s32, arg0, 0x34) = 1;
    LD(s8, arg0, 0x3C) = 0;
    LD(s32, arg0, 0x40) = 0;
    LD(s32, arg0 + 0x40, 4) = 0x7D0;
    LD(f32, arg0, 0x48) = 0.0f;
    LD(f32, arg0 + 0x48, 4) = 0.7f;
    LD(s8, arg0, 0x50) = 0;
    LD(s32, arg0, 0x54) = 0;
    LD(s32, arg0 + 0x54, 4) = 0x7D0;
    LD(f32, arg0, 0x5C) = 0.0f;
    LD(f32, arg0 + 0x5C, 4) = 0.7f;
    LD(s8, arg0, 0x64) = 0;
    
    LD(s32, arg0, 0x68) = 0;
    LD(f32, (u8 *)(arg0 + 0x68), 8) = 0.0f;
    LD(f32, ((u8 *)(arg0 + 0x68)) + 8, 4) = 0.7f;
}
