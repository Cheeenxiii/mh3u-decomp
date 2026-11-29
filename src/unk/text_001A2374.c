#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn21(void *);
void func_001a2374(u8 *arg0, void **arg1, s32 arg2, s32 arg3, f32 farg0) {
    LD(s32, LDP(void, arg0, 0xC4), 0) = 1;
    LD(s32, LDP(void, arg0, 0xC4), 0xC) = arg3;
    LD(f32, LDP(void, arg0, 0xC4), 8) = farg0;
    LDP(void *, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 8) = arg2;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 2;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = VCALL(arg1, 0x21, VFn21)(arg1);
    func_002647ec(arg0, 0, 0);
}
