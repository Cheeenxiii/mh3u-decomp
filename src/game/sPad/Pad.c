#include "types.h"
#include "ptr.h"

extern s32 data_00b71ffc;

void func_00543224(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b71ffc;
    LD(s8, arg0, 5) = 0;
    LD(s8, arg0, 7) = 0;
    LD(s32, arg0, 0x60) = 0;
    LD(s32, arg0, 0x64) = 0;
    LD(s32, arg0, 0x68) = 0;
    LD(s32, arg0, 0x6C) = 0;
    LD(s32, arg0, 0x70) = 0;
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s32, arg0, 0x80) = 0;
    LD(s32, arg0, 0x84) = 0;
    LD(s32, arg0, 0x88) = 0;
    LD(s32, arg0, 0x8C) = 0;
}
