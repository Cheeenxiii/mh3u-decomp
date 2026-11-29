#include "types.h"

s32 func_0029822c(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r1_3;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x64));
    if (temp_r1 == 0) {
        return 0xA;
    }
    temp_r1_2 = temp_r1 - 1;
    (*(s32 *)((u8 *)(arg0) + 0x64)) = temp_r1_2;
    temp_r1_3 = arg0 + (temp_r1_2 * 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x74)) = (s32) (*(s32 *)((u8 *)(temp_r1_3) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x78)) = (s32) (*(s32 *)((u8 *)(temp_r1_3) + 8));
    (*(s32 *)((u8 *)(arg0) + 0x80)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x80)) - (*(s32 *)((u8 *)(temp_r1_3) + 0xC)));
    return 0;
}

s32 pushEntry(u8 *arg0) {
    u32 temp_r1;
    u8 *temp_r1_2;

    temp_r1 = (*(u32 *)((u8 *)(arg0) + 0x64));
    if (temp_r1 >= 6U) {
        return 9;
    }
    temp_r1_2 = arg0 + (temp_r1 * 0x10);
    (*(s32 *)((u8 *)(temp_r1_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x74));
    (*(s32 *)((u8 *)(temp_r1_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x78)); (*(s32 *)((u8 *)(temp_r1_2) + 0xC)) = 0;
    (*(s8 *)((u8 *)(temp_r1_2) + 0x10)) = 0;
    (*(u32 *)((u8 *)(arg0) + 0x64)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x64)) + 1);
    return 0;
}

void func_002982b4(void)
{
}
