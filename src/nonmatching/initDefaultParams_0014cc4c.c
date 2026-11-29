/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b6b5e8;
extern s32 data_00d6d858;

s32 initDefaultParams_0014cc4c(u8 *arg0) {
    LD(s8, arg0, 4) = 1;
    LDP(s32, arg0, 0) = &data_00b6b5e8;
    LD(f32, arg0, 0x1C) = 0.0f;
    LD(f32, arg0, 0x2C) = 0.0f;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = (s32) (LD(s32, &data_00d6d858, 0));
    LD(s32, arg0, 0x14) = (s32) (LD(s32, &data_00d6d858, 4));
    LD(s32, arg0, 0x18) = (s32) (LD(s32, &data_00d6d858, 8));
    LD(s32, arg0, 0x20) = (s32) (LD(s32, &data_00d6d858, 0x10));
    LD(s32, arg0, 0x24) = (s32) (LD(s32, &data_00d6d858, 0x14));
    LD(s32, arg0, 0x28) = (s32) (LD(s32, &data_00d6d858, 0x18));
    return (s32) arg0;
}
