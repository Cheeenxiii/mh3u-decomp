/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002573a0(u8 *, s32, s32);

void func_00258138(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r4;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r1 != 0) {
        temp_r4 = (u8 *)(temp_r1 + 0x1D8 + 0x360);
        func_002573a0(arg0, 3, 0);
        (*(s8 *)(temp_r4 + 0x51)) = 8;
    }
}
