/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00564810(s32, s32);

void func_002bfcf4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170B0));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170B4));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
    }
}
