/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008500a8(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r0 = (u8 *)arg0 + 0x1800;
    temp_r2 = *(u8 **)(temp_r0 + 0x248);
    *(u8 *)(temp_r2 + 0x8A0) = *(u8 *)(temp_r2 + 0x8A0) | (1 << arg1);
    *(s8 *)(*(u8 **)(temp_r0 + 0x248) + 0x8A1) = 2;
}
