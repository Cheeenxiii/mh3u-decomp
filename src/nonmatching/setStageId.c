/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c3b978;
extern s32 data_00cc0298;

void setStageId(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;
    u8 *temp_r2_2;

    temp_r2 = *(u8 **)(arg0 + 0x1E8);
    if ((temp_r2 != NULL) && (temp_r2 == arg1)) {
        return;
    }
    temp_r2_2 = (u8 *)&data_00cc0298 + (*(u8 *)(data_00c3b978 + 0xEB)) * 0xE00 + 0x55C00;
    if (arg1 == NULL) {
        *(u8 **)(arg0 + 0x1E8) = temp_r2_2;
        *(s32 *)(arg0 + 0x23C) = *(s32 *)(arg0 + 0x23C) | 0x800;
        return;
    }
    *(u8 **)(arg0 + 0x1E8) = arg1;
    if (arg1 == temp_r2_2) {
        *(s32 *)(arg0 + 0x23C) = *(s32 *)(arg0 + 0x23C) | 0x800;
    }
}
