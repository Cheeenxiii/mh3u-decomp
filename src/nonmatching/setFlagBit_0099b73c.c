/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 calcIndexFromId();

void setFlagBit_0099b73c(u8 *arg0) {
    u32 temp_r0;
    u32 temp_r1;
    u8 *temp_r0_2;

    temp_r0 = calcIndexFromId();
    temp_r1 = temp_r0 >> 5;
    if (((temp_r0 - 0xFF00) - 0xFF) == 0) {
        return;
    }
    if (temp_r1 >= 0x10U) {
        return;
    }
    temp_r0_2 = (u8 *)((*(s32 *)((u8 *)(arg0) + 0x14)) + (temp_r1 * 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x6C00 + 0x274)) = (s32) ((1 << (temp_r0 & 0x1F)) | (*(s32 *)((u8 *)(temp_r0_2) + 0x6C00 + 0x274)));
}
