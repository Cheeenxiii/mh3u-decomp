#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *, s32 arg1, s32 arg2);
void func_001dcb84(u8 *arg0_in, u8 *arg1, s32 arg2, f32 farg0) { u8 * arg0 = arg0_in; u8 vv6;
    vv6 = LD(u8, arg1, 0xE3B); *LDP(s32, arg0, 0xD8) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 8) = arg2;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x2A;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) vv6;
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    LD(f32, LDP(void, arg0, 0xA0), 0x28) = 0.0f;
    func_002647ec(arg0_in, 0, 0);
    if ((arg2 == 3) && (LD(u16, arg1, 0xEA0) & 6)) {
        LD(s32, LDP(void, arg0, 0xA0), 8) = 4;
    }
    LDP(void, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(f32, LDP(s32, arg0, 0xD8), 0xC) = farg0;
}
