/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008fd828(u8 *arg0, s32 arg1) {
    f32 temp_s0;
    u8 *temp_r0;

    temp_r0 = (u8 *) (LD(s32, arg0, 0xD5C) + 0x800);
    if ((arg1 <= 0) || (LD(f32, temp_r0, 0x13C) < (f32) arg1)) {
        temp_s0 = (f32) arg1;
        LD(f32, temp_r0 + 0x13C, 4) = temp_s0;
        LD(f32, temp_r0, 0x13C) = temp_s0;
    }
}
