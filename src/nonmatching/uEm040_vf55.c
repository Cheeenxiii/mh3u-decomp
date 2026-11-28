/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlagBit(s32 arg0, u32 arg1, s32 arg2);

s32 uEm040_vf55(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = (u8 *)(arg0 + 0x1800 + 0x248);
    temp_r0 = *(u8 **)(temp_r4);
    setFlagBit(arg0, 1, temp_r0[0x795] & 1);
    temp_r0 = *(u8 **)(temp_r4);
    setFlagBit(arg0, 2, (temp_r0[0x795] & 2) >> 1);
    temp_r0 = *(u8 **)(temp_r4);
    setFlagBit(arg0, 3, (temp_r0[0x795] & 4) >> 2);
    temp_r0 = *(u8 **)(temp_r4);
    setFlagBit(arg0, 4, (temp_r0[0x795] & 8) >> 3);
    return arg0;
}
