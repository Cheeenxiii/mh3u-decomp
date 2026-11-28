#include "types.h"

void func_0085597c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = *(s32 *)((u8 *)(arg0 + 0x1800) + 0x248);
    temp_r1 = (arg1 * 8) + 0x8B8;
    *(u8 *)(temp_r0 + temp_r1) = arg2 + *(u8 *)(temp_r0 + temp_r1);
}
