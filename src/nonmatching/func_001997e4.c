/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001997e4(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r1 = arg1 & 0x1F;
    temp_r0 = (u8 *)(arg0 + ((arg1 >> 5) * 4));
    (*(s32 *)((u8 *)(temp_r0) + 0x108)) = (s32) (((*(s32 *)((u8 *)(temp_r0) + 0x108)) & ~(1 << temp_r1)) | (arg2 << temp_r1));
}
