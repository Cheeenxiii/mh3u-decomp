/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearFlag_001b6078(u8 *arg0, u32 arg1) {
    s32 temp_r0;
    u8 *temp_r2;
    u32 temp_r1;

    temp_r2 = *(u8 **)(*(u8 **)(arg0 + 0x148) + 0x18);
    *(s32 *)(temp_r2 + 0x108) = 0;
    *(s32 *)(temp_r2 + 0x10C) = 0;
    *(s32 *)(temp_r2 + 0x110) = 0;
    *(s32 *)(temp_r2 + 0x114) = 0;
    *(s32 *)(temp_r2 + 0x118) = 0;
    *(s32 *)(temp_r2 + 0x11C) = 0;
    *(s32 *)(temp_r2 + 0x120) = 0;
    *(s32 *)(temp_r2 + 0x124) = 0;
    *(s32 *)(temp_r2 + 0x128) = 0;
    *(s32 *)(temp_r2 + 0x12C) = 0;
    *(s32 *)(temp_r2 + 0x130) = 0;
    *(s32 *)(temp_r2 + 0x134) = 0;
    *(s32 *)(temp_r2 + 0x138) = 0;
    *(s32 *)(temp_r2 + 0x13C) = 0;
    *(s32 *)(temp_r2 + 0x140) = 0;
    *(s32 *)(temp_r2 + 0x144) = 0;
    if (arg1 < 0x13U) {
        temp_r2 = *(u8 **)(arg0 + 0x148);
        temp_r1 = arg1 & 0x1F;
        temp_r2 = *(u8 **)(temp_r2 + 0x18) + ((arg1 >> 5) * 4);
        temp_r0 = 1 << temp_r1;
        *(s32 *)(temp_r2 + 0x108) = temp_r0 | (*(s32 *)(temp_r2 + 0x108) & ~temp_r0);
    }
}
