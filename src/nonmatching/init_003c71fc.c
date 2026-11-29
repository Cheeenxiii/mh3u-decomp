/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b58bcc;

s32 init_003c71fc(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x40) = arg1;
    LDP(s32, arg0, 0) = &data_00b58bcc;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0 + 4, 4) = -1;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0xC) = -1;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0 + 0x14, 4) = -1;
    LD(s32, arg0, 0x1C) = -1;
    LD(f32, arg0, 0x20) = 0.0f;
    LD(f32, arg0, 0x24) = 0.0f;
    LD(s32, arg0, 0x44) = 0;
    LD(s32, arg0, 0x48) = 0;
    LD(s32, arg0, 0x4C) = 0;
    LD(s32, arg0, 0x50) = 0;
    LD(s32, arg0, 0x54) = 0;
    LD(f32, arg0, 0x58) = 0.0f;
    LD(s32, arg0, 0x2C) = 0;
    LD(s32, arg0, 0x30) = 0;
    LD(s32, arg0, 0x34) = 0;
    LD(s32, arg0, 0x38) = 0;
    LD(s32, arg0, 0x3C) = 0;
    return (s32) arg0;
}
