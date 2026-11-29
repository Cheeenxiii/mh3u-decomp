/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008d5810(s32 arg0, s32 arg1, s32 arg2, u8 *);
void func_0091ad20(u8 *self, s32 arg1, s32 arg2, s32 arg3);
s32 uEm030_vf56(u8 *self) {
    s32 temp_r5;
    u16 temp_r0;
    u16 temp_r1;
    u16 temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = self + 0x1C00;
    temp_r4_2 = temp_r4 + 0x26C;
    temp_r1 = LD(u16, temp_r4, 0x26C);
    temp_r5 = LD(s32, temp_r4_2, 4);
    if ((temp_r1 != 0) && (temp_r5 != 0)) {
        temp_r3 = LD(u16, temp_r4, 0x26C);
        temp_r0 = (u16) func_008d5810(temp_r5, (s32) temp_r1, 1, self);
        if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {
            func_0091ad20((u8 *) temp_r5, 2, 0x11, (s32) temp_r3);
        } else {
            func_0091ad20((u8 *) temp_r5, 2, 0x1C, (s32) temp_r3);
        }
        LD(u16, temp_r4, 0x26C) = 0U;
        LD(s32, temp_r4_2, 4) = 0;
    }
    return 2;
}
