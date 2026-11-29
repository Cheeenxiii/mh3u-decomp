#include "types.h"
#include "ptr.h"

s32 func_001c04c0(u8 *, s32, s32, s32);

void func_001c0614(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    func_001c04c0(arg0, arg1, arg2, 0xA);
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = (s32) (LD(s32, arg3, 0));
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = (s32) (LD(s32, arg3, 4));
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
}
