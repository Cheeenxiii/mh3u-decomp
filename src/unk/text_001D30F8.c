#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn21(void **);
void func_001d30f8(u8 *arg0, void **arg1, s32 arg2) {
    *LDP(s32, arg0, 0x110) = 2;
    LD(s32, LDP(void, arg0, 0xA0), 8) = arg2;
    LD(s32, LDP(void, arg0, 0xA0), 0x50) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x54) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x58) = 0;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(f32, LDP(void, arg0, 0xA0), 0x28) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x22;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = VCALL(arg1, 0x21, VFn21)(arg1);
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    LDP(void *, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    func_002647ec(arg0, 1, 0);
}
