/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(s32);

void clearFlag_0063b9b0(s32 arg0, u32 arg1) {
    u8 *temp_r0;
    u32 temp_r1;
    u32 temp_r2;
    u32 temp_r3;

    if (arg1 == -1U) {
        return;
    }
    lock_00872e5c();
    temp_r0 = (u8 *)(arg0 + (((u32) (arg1 << 0x14) >> 0x14) * 4));
    temp_r1 = arg1 >> 0x18;
    temp_r2 = (u32) (arg1 << 8) >> 0x14;
    temp_r3 = *(s32 *)(temp_r0 + 0x1AC);
    *(s32 *)(temp_r0 + 0x1AC) = (s32) (temp_r3 & ~(((1 << temp_r1) - 1) << temp_r2));
    release_00872edc(arg0);
}
