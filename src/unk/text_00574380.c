#include "types.h"

s32 func_00574380(u8 *arg0) {
    return 0xF00 & ((u32) (*(u32 *)((u8 *)(arg0) + 0x24)) >> 8);
}

void func_00574390(u8 *arg0, s32 arg1) {
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x24));
    (*(u32 *)((u8 *)(arg0) + 0x24)) = (u32) ((u8) temp_r2 | ((arg1 | (-0xF01 & (temp_r2 >> 8))) << 8));
}
