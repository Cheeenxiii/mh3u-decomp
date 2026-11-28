#include "types.h"

s32 uEm004_updateTargetPlayer(s32);
s32 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

void func_0083363c(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    s32 *temp_r0_2;
    s32 temp_r1;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    temp_r0_2 = func_00a33b50(data_00c1bff8, *(u8 *)(temp_r0 + 3), *(u8 *)(temp_r0 + 0xA));
    if (temp_r0_2 != NULL) {
        *(s32 *)(*(u8 **)temp_r4 + 0x8C) = *temp_r0_2;
    }
    temp_r0 = *(u8 **)temp_r4;
    temp_r1 = *(s32 *)(temp_r0 + 0x8C);
    if (temp_r1 & 1) {
        temp_r1 = temp_r1 | 8;
        *(s32 *)(temp_r0 + 0x8C) = temp_r1;
    }
    uEm004_updateTargetPlayer(arg0);
}
