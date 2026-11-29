#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001ebd64(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r3;

    temp_r3 = LDP(void, arg0, 0xE0);
    if (arg2 == 1) {
        LD(s32, temp_r3, 0) = 2;
    } else {
        LD(s32, temp_r3, 0) = 1;
    }
    LD(s16, LDP(void, arg0, 0xE0), 0x24) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 8) = arg2;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x38;
    LDP(void, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) (LD(u8, arg1, 0xE3B));
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    func_002647ec(arg0, 1, 0);
}
