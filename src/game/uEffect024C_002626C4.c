#include "types.h"
#include "ptr.h"

void uEffectCore_vf6(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_002626c4(u8 *self) {
    s32 temp_r3;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = LDP(void, self, 0xA0);
    temp_r3 = LD(s32, temp_r1, 0x14) + 1;
    LD(s32, temp_r1, 0x14) = temp_r3;
    temp_r1_2 = LDP(void, self, 0xA0);
    LD(s32, temp_r1_2, 4) = 1;
    uEffectCore_vf6(self, (s32) temp_r1_2, 1, temp_r3);
}
