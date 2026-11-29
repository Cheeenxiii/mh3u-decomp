#include "types.h"

extern s32 data_00c40728;

void func_0060f4b8(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c40728 + 0x14);
    if ((arg1 != 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x1E)) != 0x1F)) {
        return;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x2C4)) = 0;
    (*(u8 *)((u8 *)(temp_r0) + 0x1E)) = 0U;
}
