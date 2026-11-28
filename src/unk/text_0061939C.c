#include "types.h"

void getItemData_0061939c(s32 arg0, u16 *arg1, s32 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0x6400 + 0x378);
    if (arg1 != NULL) {
        *arg1 = *(u16 *)(temp_r0 + (*(u8 *)(temp_r0 + 1) * 4) + 0x14);
    }
    if (arg2 != NULL) {
        *arg2 = (s32) * (s16 *)(temp_r0 + 0xE);
    }
}
