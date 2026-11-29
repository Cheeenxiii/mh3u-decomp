#include "types.h"
#include "ptr.h"

extern P(u8) data_00c43360;

void setFlagBit_005f8b88(void *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = data_00c43360 + 0x5E00 + 0xD2;
    LD(u8, temp_r0, 1) = (u8) ((1 << arg1) | LD(u8, temp_r0, 1));
}
