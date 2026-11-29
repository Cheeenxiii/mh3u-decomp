/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00961efc(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (u8 *) (arg0 + 0x9800);
    if ((LD(s32, temp_r0, 0x1A4) != 0) && (arg2 < 2U)) {
        temp_r0_2 = temp_r0 + 0x1A4 + (arg2 * 0xD4) + 4;
        LD(f32, temp_r0_2, 0xC) = (f32) arg3;
        LD(s8, temp_r0_2, 8) = 1;
        LD(s32, temp_r0_2, 4) = arg1;
    }
}
