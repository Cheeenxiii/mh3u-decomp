/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_003fbcf4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_006314d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f64 temp_d0;
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0xAC00);
    temp_r0 = LD(s32, temp_r4, 0x398);
    if (temp_r0 != 0) {
        temp_d0 = (f64) (u32) func_003fbcf4(temp_r0, arg1, arg2, arg3);
        LD(f64, LD(s32, temp_r4, 0x398), 0x8698) = temp_d0;
        LD(f64, LD(s32, temp_r4, 0x398), 0x86A0) = temp_d0;
    }
}
