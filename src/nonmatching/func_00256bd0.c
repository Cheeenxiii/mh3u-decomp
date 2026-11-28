/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initStatusData(u8 *, s32, s32, s32, s32);

void func_00256bd0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r1 != 0) {
        temp_r1_2 = temp_r1 + 0x1D8;
        if (temp_r1_2 != 0) {
            initStatusData(arg0, temp_r1_2 + 0x680, arg2, arg1, 0);
        }
    }
}
