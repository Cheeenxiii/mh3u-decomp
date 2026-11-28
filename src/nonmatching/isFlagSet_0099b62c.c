/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 calcIndexFromId();

s32 isFlagSet_0099b62c(u8 *arg0) {
    u32 temp_r0;
    u32 temp_r1;
    s32 *temp_r3;
    s32 temp_r2;

    temp_r0 = calcIndexFromId();
    temp_r1 = temp_r0 >> 5;
    if ((((temp_r0 - 0xFF00) - 0xFF) == 0) || (temp_r1 >= 0x10U)) {
        return 0;
    }
    temp_r3 = *(s32 **)(arg0 + 0x14);
    temp_r2 = *(s32 *)((u8 *)(temp_r3 + temp_r1) + 0x6C00 + 0x274);
    if (temp_r2 & (1 << (temp_r0 & 0x1F))) {
        return 1;
    }
    return 0;
}
