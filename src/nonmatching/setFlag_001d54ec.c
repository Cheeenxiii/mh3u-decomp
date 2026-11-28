/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlag_001d54ec(u8 *arg1, u32 arg2) {
    s32 temp_r1;
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg1) + 0x108)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x10C)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x110)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x114)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x118)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x11C)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x120)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x124)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x128)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x12C)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x130)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x134)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x138)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x13C)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x140)) = 0;
    temp_r0 = arg1 + ((arg2 >> 5) * 4);
    (*(s32 *)((u8 *)(arg1) + 0x144)) = 0;
    temp_r1 = 1 << (arg2 & 0x1F);
    (*(s32 *)((u8 *)(temp_r0) + 0x108)) = (s32) (temp_r1 | ((*(s32 *)((u8 *)(temp_r0) + 0x108)) & ~temp_r1));
}
