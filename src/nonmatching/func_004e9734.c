/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e9328(u8 *);

u8 *func_004e9734(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    (*(s8 *)((u8 *)(arg0) + 0x130)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x134)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x138)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x13C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x140)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x144)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x132)) = 0;
    temp_r0 = arg0 + 0x148;
    (*(s32 *)((u8 *)(arg0) + 0x148)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
    temp_r0_2 = temp_r0 + 0x14;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
    func_004e9328(arg0);
    return arg0;
}
