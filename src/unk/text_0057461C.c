#include "types.h"

void func_0057461c(u8 *arg0, s32 arg1) {
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x24));
    (*(u32 *)((u8 *)(arg0) + 0x24)) = (u32) ((u8) temp_r2 | ((arg1 | (-0xFF001 & (temp_r2 >> 8))) << 8));
}

void func_0057463c(u8 *arg0, s32 arg1) {
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x24));
    (*(u32 *)((u8 *)(arg0) + 0x24)) = (u32) ((u8) temp_r2 | ((arg1 | (-0xF00001 & (temp_r2 >> 8))) << 8));
}
