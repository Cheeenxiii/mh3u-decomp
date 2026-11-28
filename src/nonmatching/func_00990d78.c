/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00990d78(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *temp_r3;
    s32 *temp_r4;
    s32 *temp_r5;
    s32 *temp_r6;
    s32 *temp_r7;
    u32 idx;

    idx = (u32)(arg1 << 0x14) >> 0x14;
    temp_r4 = (s32 *)((u8 *)(*(s32 *)(arg0 + 0x18)) + (idx * 4));
    temp_r5 = (s32 *)((u8 *)(*temp_r4) + 0x14);
    temp_r6 = (s32 *)((u8 *)temp_r5 + (arg2 * 4));
    temp_r3 = (s32 *)((u8 *)(*(void **)(arg0 + 0x14)) + 0x6C);
    temp_r7 = (s32 *)((u8 *)(*temp_r3) + (*temp_r6 * 4));
    return *(s32 *)((u8 *)temp_r7 + 0x4C);
}
