#include "types.h"

void func_0087f1bc(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (u8 *) (arg0 + 0x2C);
    temp_r0_2 = temp_r0 + ((*(u8 *)((u8 *)(temp_r0) + 0x82)) * 0x11);
    (*(s32 *)((u8 *)(temp_r0_2) + 0x2D)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x31)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x35)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(temp_r0_2) + 0x39)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
    (*(u8 *)((u8 *)(temp_r0_2) + 0x3D)) = (u8) (*(u8 *)((u8 *)(arg1) + 0x10));
}
