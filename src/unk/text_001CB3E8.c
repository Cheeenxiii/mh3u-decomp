#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32, s32);

void func_001cb3e8(u8 *arg0) {
    *LDP(s32, arg0, 0xC4) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x1E;
    func_002647ec(arg0, 8, 0);
}
