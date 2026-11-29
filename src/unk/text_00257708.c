#include "types.h"

f32 func_00257708(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r0;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0_2 != 0) {
        temp_r0_3 = temp_r0_2 + 0x1D8;
        if (temp_r0_3 != 0) {
            temp_r0 = (u8 *) (temp_r0_3 + 0x360);
            if (arg1 == 0) {
                return (*(f32 *)((u8 *)(temp_r0) + 0x54));
            }
            return (*(f32 *)((u8 *)(temp_r0) + 0x58));
        }
    }
    return 0.0f;
}

u8 func_00257734(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0_2 != 0) {
        temp_r0 = (u8 *) (temp_r0_2 + 0x1D8);
        if (temp_r0 != NULL) {
            return (*(u8 *)((u8 *)(temp_r0) + 0x12A));
        }
    }
    return 0U;
}
