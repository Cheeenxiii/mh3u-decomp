/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c43360;

void setFlagBit_005f8b88(s32 arg1) {
    u8 *temp_r0;

    temp_r0 = data_00c43360 + 0x5E00 + 0xD2;
    (*(u8 *)((u8 *)(temp_r0) + 1)) = (u8) ((1 << arg1) | (*(u8 *)((u8 *)(temp_r0) + 1)));
}
