/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001ce504(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    LD(s32, LDP(void, arg0, 0x138), 0) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x20;
    LD(f32, LDP(void, arg0, 0x138), 0x54) = 0.0f;
    LD(f32, LDP(void, arg0, 0x138), 0x58) = 0.0f;
    LDP(void, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(s8, LDP(void, arg0, 0x138), 0x7C) = 0;
    LD(u8, LDP(void, arg0, 0x138), 0x7E) = (u8) (LD(u8, LDP(void, arg1, 0xD5C), 0x530));
    temp_r1 = LDP(void, arg0, 0x138);
    temp_r1_2 = temp_r1 + 0x68;
    LD(f32, temp_r1, 0x68) = 30.0f;
    LD(f32, temp_r1_2, 4) = 0.0f;
    LD(f32, temp_r1_2 + 4, 4) = 180.0f;
    LD(f32, temp_r1_2, 0xC) = 0.0f;
    func_002647ec(arg0, 1, 0);
}
