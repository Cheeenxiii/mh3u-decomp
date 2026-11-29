#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32, s32);

void func_001d563c(u8 *arg0, s8 arg1) {
    LD(s32, LDP(void, arg0, 0xC0), 0) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x24;
    LD(s8, LDP(void, arg0, 0xC0), 8) = arg1;
    func_002647ec(arg0, 8, 0);
}
