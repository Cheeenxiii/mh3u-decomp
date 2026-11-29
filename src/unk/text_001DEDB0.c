#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001dedb0(u8 *arg0, s32 arg1, f32 farg0) {
    LD(f32, LDP(void, arg0, 0xE8), 0x30) = farg0;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x2F;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 0x1C) = 0;
    func_002647ec(arg0, 1, 0);
}
