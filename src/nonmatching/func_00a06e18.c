/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a06e18(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r0 = *(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x34);
    temp_r1 = *(s32 *)(temp_r0 + 0x60);
    temp_r2 = *(s32 *)(arg0 + 0x14);
    return *(s32 *)(*(s32 *)(temp_r0 + 0x80) + (((u32)*(s32 *)(temp_r1 + (temp_r2 * 8 + 4)) >> 0x10) << 5) + (arg1 * 4) + 4);
}
