#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32);

void func_001de76c(u8 *arg0, s32 arg1) {
    LD(s32, LDP(void, arg0, 0xC0), 0) = 1;
    LD(s16, LDP(void, arg0, 0xC0), 8) = 0;
    LD(s32, LDP(void, arg0, 0xC0), 0xC) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x2E;
    func_002647ec(arg0, 1);
}
