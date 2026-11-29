#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32);

void func_001eb09c(u8 *arg0, s32 arg1) {
    LD(s32, LDP(void, arg0, 0xE0), 0) = 8;
    LD(s16, LDP(void, arg0, 0xE0), 0x24) = 0;
    LD(s32, LDP(void, arg0, 0xE0), 0x2C) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x38;
    func_002647ec(arg0, 1);
}
