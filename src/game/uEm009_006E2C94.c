#include "types.h"

void func_006e2c94(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = self + 0x1000;
    temp_r0_2 = temp_r0 + 0xE70;
    (*(s32 *)((u8 *)(temp_r0) + 0xE70)) = 0;
    (*(f32 *)((u8 *)(temp_r0_2) + 0x18)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0.0f;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x40)) = -1;
}
