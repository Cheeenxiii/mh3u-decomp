/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void startAction(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 *temp_r3;
    u8 *temp_r3_2;

    *LDP(s32, arg0, 0xB8) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x16;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = arg3;
    temp_r3 = LDP(void, arg0, 0xA0);
    temp_r3_2 = temp_r3 + 0x40;
    LD(f32, temp_r3, 0x40) = (f32) (LD(f32, arg2, 0));
    LD(s32, temp_r3_2, 4) = (s32) (LD(s32, arg2, 4));
    LD(s32, temp_r3_2, 8) = (s32) (LD(s32, arg2, 8));
    LD(f32, temp_r3_2, 0xC) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 1;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    func_002647ec(arg0, 0, 0);
}
