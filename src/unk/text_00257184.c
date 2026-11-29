#include "types.h"

s8 func_00257184(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, f32 *arg4) {
    f32 temp_s0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r0;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0_2 != 0) {
        temp_r0_3 = temp_r0_2 + 0x1D8;
        if (temp_r0_3 != 0) {
            temp_r0 = (u8 *) (temp_r0_3 + 0x208);
            *arg2 = (*(u8 *)((u8 *)(temp_r0) + 0xDD));
            *arg3 = (*(u8 *)((u8 *)(temp_r0) + 0xDE));
            if ((*(u8 *)((u8 *)(temp_r0) + 0xDE)) != 0) { f32 vv6;
                temp_s0 = (*(f32 *)((u8 *)(temp_r0) + 0x44)) - (*(f32 *)((u8 *)(temp_r0) + 0xC0));
                *arg4 = temp_s0;
                vv6 = (*(f32 *)((u8 *)(temp_r0) + 0xC8)); *arg4 = temp_s0 * vv6;
            }
            return (*(s8 *)((u8 *)(temp_r0) + 0xDC));
        }
    }
    return 0;
}
