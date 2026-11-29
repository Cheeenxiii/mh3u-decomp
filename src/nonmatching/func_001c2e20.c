/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void func_001c2e20(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r2;
    u8 *temp_r2_2;

    *LDP(s32, arg0, 0xB8) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x16;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = arg2;
    temp_r2 = LDP(void, arg0, 0xA0);
    temp_r2_2 = temp_r2 + 0x40;
    LD(s32, temp_r2, 0x40) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r2_2, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r2_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(f32, temp_r2_2, 0xC) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 0;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
    func_002647ec(arg0, 0, 0);
}
