/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
extern u8 data_00b09e6c;

void func_0019f618(u8 *arg0, s32 arg1) {
    *LDP(s32, arg0, 0xD8) = (s32) data_00b09e6c;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(f32, LDP(void, arg0, 0xA0), 0x28) = 0.0f;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    func_002647ec(arg0, 1, 0);
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = arg1;
}
