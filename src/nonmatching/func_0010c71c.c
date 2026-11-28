/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d414();
s32 func_0010d4f0(s32, s32, s32);

void func_0010c71c(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r3 = *(s32 *)(arg1 + 0);
    temp_r4 = *(s32 *)(arg1 + 4);
    temp_r5 = *(s32 *)(arg1 + 8);
    temp_r0 = *(s32 *)(arg0 + 0);
    temp_r1 = *(s32 *)(arg0 + 4);
    temp_r2 = *(s32 *)(arg0 + 8);
    if (!(temp_r0 & 0x40000000) && !(temp_r3 & 0x40000000)) {
        func_0010d4f0(temp_r0, temp_r1, temp_r2);
        func_0010d414();
    }
}
