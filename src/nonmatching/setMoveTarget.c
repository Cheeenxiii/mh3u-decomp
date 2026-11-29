/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void setMoveTarget(u8 *arg0, u8 *arg1, s32 arg2, f32 farg0) {
    u8 *temp_r2;
    u8 *temp_r2_2;

    LD(s32, LDP(void, arg0, 0xBC), 0) = 1;
    LD(f32, LDP(void, arg0, 0xBC), 8) = farg0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 5;
    LD(s32, LDP(void, arg0, 0xA0), 8) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = arg2;
    temp_r2 = LDP(void, arg0, 0xA0);
    temp_r2_2 = temp_r2 + 0x40;
    LD(s32, temp_r2, 0x40) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r2_2, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r2_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(f32, temp_r2_2, 0xC) = 0.0f;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(f32, LDP(void, arg0, 0xA0), 0x28) = 0.0f;
    func_002647ec(arg0, 1, 0);
}
