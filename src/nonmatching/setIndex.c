/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00ca891c;

void setIndex(u8 *arg0, s32 arg1) {
    u8 *temp_r2;
    u8 *temp_r3;
    s32 temp;

    temp_r3 = *(u8 **)data_00ca891c;
    temp_r2 = *(u8 **)(temp_r3 + 0x80);
    temp_r2 = *(u8 **)(temp_r2 + (*(s32 *)(arg0 + 8) * 4));
    temp_r2 = *(u8 **)(temp_r2 + 0x54);
    temp = *(s32 *)(temp_r2 + 0xB4) + (arg1 * 0x48);
    *(s32 *)(arg0 + 0xC) = arg1;
    *(s32 *)(arg0 + 0x34) = temp;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x3C) = *(s32 *)(temp_r2 + 0xC4) + (*(s32 *)(temp + 0x3C) * 0x10);
    *(s32 *)(arg0 + 0x40) = 0;
}
