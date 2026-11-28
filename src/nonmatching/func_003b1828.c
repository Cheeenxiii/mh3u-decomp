/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32);
void func_0097e030(s32);

void func_003b1828(s32 arg0, s32 arg1, u32 arg2) {
    u8 *temp_r6;
    s32 *temp_r7;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r8;

    if (arg2 >= 4U) {
        return;
    }
    temp_r4 = arg2;
    temp_r5 = arg0;
    temp_r6 = (u8 *)arg0 + (arg2 * 4);
    temp_r7 = (s32 *)(temp_r6 + 0x840);
    temp_r8 = arg1;
    if (*temp_r7 != 0) {
        func_0097e030(temp_r5);
        *temp_r7 = 0;
    }
    *temp_r7 = temp_r8;
    *(s8 *)(temp_r5 + temp_r4 + 0x850) = 0;
    if (*temp_r7 != 0) {
        func_0097dff4(temp_r8);
    }
}
