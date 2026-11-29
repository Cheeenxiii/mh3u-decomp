#include "types.h"
#include "ptr.h"

void func_00577980(s32 arg0, s32 arg1, s16 arg2) {
    u8 *temp_r0; u8 vk1 = 0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 8));
    LD(s16, temp_r0, 0x48) = arg2;
    LD(f32, temp_r0, 0x4C) = 0.0f;
    LD(s16, temp_r0, 0x4A) = vk1;
}
