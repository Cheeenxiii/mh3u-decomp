/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void lerpColor_00875f34(u8 *arg0, u8 *arg1, s32 arg2) {
    u32 temp_ip;
    u32 temp_r1;
    u32 temp_r3;
    u32 temp_r4;

    temp_r3 = (*(u32 *)((u8 *)(arg1) + 4));
    temp_r1 = (*(u32 *)((u8 *)(arg1) + 8));
    temp_r4 = temp_r3 << 0x10;
    temp_ip = temp_r3 << 8;
    (*(s8 *)((u8 *)(arg0) + 0)) = (s8) (temp_r3 + ((s32) (((u8) temp_r1 - (u8) temp_r3) * arg2) >> 8));
    (*(s8 *)((u8 *)(arg0) + 1)) = (s8) (((s32) ((((u32) (temp_r1 << 0x10) >> 0x18) - (temp_r4 >> 0x18)) * arg2) >> 8) + (temp_r4 >> 0x18));
    (*(s8 *)((u8 *)(arg0) + 2)) = (s8) (((s32) ((((u32) (temp_r1 << 8) >> 0x18) - (temp_ip >> 0x18)) * arg2) >> 8) + (temp_ip >> 0x18));
    (*(s8 *)((u8 *)(arg0) + 3)) = (s8) (((s32) (((temp_r1 >> 0x18) - (temp_r3 >> 0x18)) * arg2) >> 8) + (temp_r3 >> 0x18));
}
