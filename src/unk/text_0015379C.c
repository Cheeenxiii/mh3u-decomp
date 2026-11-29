#include "types.h"

void func_0015379c(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (u8 *) ((*(s32 *)((u8 *)(arg1) + 0xBC)) + (arg2 * 0xA));
    temp_r1 = (u8 *) ((*(s32 *)((u8 *)(arg0) + 0xBC)) + (arg2 * 0xA));
    (*(u16 *)((u8 *)(temp_r1) + 0)) = (u16) (*(u16 *)((u8 *)(temp_r0) + 0));
    (*(u8 *)((u8 *)(temp_r1) + 4)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 4));
    (*(u8 *)((u8 *)(temp_r1) + 6)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 6));
    (*(u16 *)((u8 *)(temp_r1) + 2)) = (u16) (*(u16 *)((u8 *)(temp_r0) + 2));
    (*(u8 *)((u8 *)(temp_r1) + 5)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 5));
    (*(u8 *)((u8 *)(temp_r1) + 7)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 7));
    (*(u16 *)((u8 *)(temp_r1) + 8)) = (u16) (*(u16 *)((u8 *)(temp_r0) + 8));
}
