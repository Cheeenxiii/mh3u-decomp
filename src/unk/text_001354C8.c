#include "types.h"

void func_001354c8(u8 *arg0, s8 arg1) {
    s32 temp_r2;
    u32 temp_r3;

    temp_r2 = *(s32 *)(arg0 + 0x2C);
    temp_r3 = *(u32 *)(arg0 + 0x28);
    if ((u32)(temp_r2 + 1) > temp_r3) {
        return;
    }
    *(u8 *)(*(s32 *)(arg0 + 0x24) + temp_r2) = arg1;
    *(s32 *)(arg0 + 0x2C) = *(s32 *)(arg0 + 0x2C) + 1;
}

void func_001354f4(u8 *arg0, s8 arg1) {
    s32 temp_r2;
    u32 temp_r3;

    temp_r2 = *(s32 *)(arg0 + 0x2C);
    temp_r3 = *(u32 *)(arg0 + 0x28);
    if ((u32)(temp_r2 + 1) > temp_r3) {
        return;
    }
    *(u8 *)(*(s32 *)(arg0 + 0x24) + temp_r2) = arg1;
    *(s32 *)(arg0 + 0x2C) = *(s32 *)(arg0 + 0x2C) + 1;
}
