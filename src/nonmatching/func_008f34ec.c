/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008f34ec(u8 *arg0, s8 arg1, s32 arg2) {
    f32 temp_s0;
    u8 *temp_r0;

    LD(s8, LDP(void, arg0, 0xD5C), 0x909) = arg1;
    temp_r0 = (u8 *) (LD(s32, arg0 + 0xC00, 0x15C) + 0x800);
    if (LD(f32, temp_r0, 0x118) < (f32) arg2) {
        temp_s0 = (f32) arg2;
        LD(f32, temp_r0 + 0x118, 4) = temp_s0;
        LD(f32, temp_r0, 0x118) = temp_s0;
    }
}
