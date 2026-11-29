#include "types.h"
#include "ptr.h"

extern s32 data_00b711dc;

void init_004fdbcc(u8 *arg0) { int vk0 = 0;
    LDP(s32, arg0, 0) = &data_00b711dc;
    LD(s32, arg0, 4) = vk0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s8, arg0, 0x14) = 0;
    LD(s8, arg0, 0x18) = 0;
    LD(s8, arg0, 0x19) = 0;
    LD(s8, arg0, 0x1A) = 0;
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x20) = 0;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0, 0x28) = 0;
    LD(s32, arg0, 0x2C) = 0;
    LD(s32, arg0, 0x30) = 0;
    LD(s32, arg0, 0x34) = 0;
}
