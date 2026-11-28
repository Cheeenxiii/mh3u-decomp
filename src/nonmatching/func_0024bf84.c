/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(u8 *, s32 *, s32, s32);
extern s32 data_00b4f998;
extern s32 func_0023ae80;
extern s32 func_0023c700;

void func_0024bf84(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4f998;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    temp_r1 = (u8 *)forEach(arg0 + 0x70, &func_0023ae80, 0xC, 7);
    temp_r0 = (u8 *)forEach(temp_r1 + 0x58, &func_0023c700, 0x258, 3);
    temp_r0 -= 0xC8;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x64)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x6C)) = 0;
}
