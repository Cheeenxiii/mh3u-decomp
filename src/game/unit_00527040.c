#include "types.h"

extern u8 *data_00c40728;

void func_00527040(void) {
    u8 *temp_r0;

    temp_r0 = data_00c40728 + 0x14;
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0x18)) == 0)) {
        (*(s32 *)((u8 *)(temp_r0) + 0x2C4)) = 0;
        (*(s8 *)((u8 *)(temp_r0) + 0x1E)) = 0;
    }
}
