#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32, s32);

void func_001e3e74(u8 *arg0) {
    *LDP(s32, arg0, 0x118) = 2;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x34;
    func_002647ec(arg0, 8, 0);
}
