/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00998b94(s32 arg1, u32 arg2, s32 arg3) {
    s16 temp_r1;
    u8 *temp_r0;

    if (arg3 > 0) {
        return;
    }
    if (arg2 >= 0x3E8U) {
        return;
    }
    temp_r0 = (u8 *)(arg1 + (arg2 * 4));
    temp_r1 = (*(s16 *)((u8 *)(temp_r0) + 2));
    if ((s32) temp_r1 <= (s32) (0 - arg3)) {
        (*(s16 *)((u8 *)(temp_r0) + 0)) = 0;
        (*(s16 *)((u8 *)(temp_r0) + 2)) = 0;
    } else {
        (*(s16 *)((u8 *)(temp_r0) + 2)) = temp_r1 + arg3;
    }
}
