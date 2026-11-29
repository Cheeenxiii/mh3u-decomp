#include "types.h"

void func_00577980(s32 arg0, s32 arg1, s16 arg2) {
    u8 *temp_r0; u8 vk1 = 0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 8));
    (*(s16 *)((u8 *)(temp_r0) + 0x48)) = arg2;
    (*(f32 *)((u8 *)(temp_r0) + 0x4C)) = 0.0f;
    (*(s16 *)((u8 *)(temp_r0) + 0x4A)) = vk1;
}
