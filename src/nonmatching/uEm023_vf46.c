/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void uEm023_vf46(u8 *self) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r5 = self + 0x1000;
    temp_r0 = LD(s32, temp_r5, 0xE90);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, temp_r5, 0xE90) = 0;
    }
    temp_r5_2 = self + 0x1C00;
    temp_r0_2 = LD(s32, temp_r5_2, 0x294);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
        LD(s32, temp_r5_2, 0x294) = 0;
    }
    temp_r4 = self + 0x1C00;
    temp_r0_3 = LD(s32, temp_r4, 0x298);
    if (temp_r0_3 != 0) {
        func_0097e030(temp_r0_3);
        LD(s32, temp_r4, 0x298) = 0;
    }
}
