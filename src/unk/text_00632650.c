#include "types.h"

u16 func_00632650(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0_2 = (*(s32 *)((u8 *)((arg0 + 0xAC00)) + 0x398));
    if ((temp_r0_2 == 0) || (arg1 >= 0x11U)) {
        return 0U;
    }
    temp_r0 = (u8 *)temp_r0_2 + (arg1 * 2);
    if (arg2 != 0) {
        return (*(u16 *)((u8 *)(temp_r0) + 0x8138));
    }
    return (*(u16 *)((u8 *)(temp_r0) + 0x81A0));
}
