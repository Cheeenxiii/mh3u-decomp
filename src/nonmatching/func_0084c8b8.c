/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0084d3d0();

void func_0084c8b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;
    u8 *temp_r1;

    temp_r0 = *(s32 *)(func_0084d3d0() + 0x18);
    if (temp_r0 != 0) {
        temp_r1 = *(u8 **)((u8 *)(arg0 + 0x1800) + 0x248);
        temp_r3 = arg2 + arg2 * 4;
        temp_r2 = arg1 + arg1 * 4;
        *(s32 *)(temp_r1 + (temp_r2 * 4) + 0x8FC) = temp_r0 + (temp_r3 * 2);
    }
}
