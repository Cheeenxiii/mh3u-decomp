#include "types.h"
#include "ptr.h"

void func_00688aa0(u8 *self) {
    u8 *temp_r0;

    temp_r0 = self + 0x1000 + 0xE70;
    LD(s8, temp_r0, 0x3D) = 0;
    LD(s8, temp_r0, 0x65) = 0;
}

s32 func_00688ab8(u8 *self) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self + 0x1800, 0x248);
    if ((LD(u8, temp_r0, 0xDF) == 0xD) && ((u32) (LD(u8, temp_r0, 0xE0)) <= 4U)) {
        return 1;
    }
    return 0;
}
