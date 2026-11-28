/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00507400(s32, s8 *);
s32 func_005086cc();
extern u8 *data_00cb90e0;

void func_005080a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s8 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u8 *temp_r5;
    u8 *temp_r7;

    temp_r5 = data_00cb90e0 + 0x14;
    (*(s32 *)((u8 *)(&sp4) + 0)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 0));
    (*(s32 *)((u8 *)(&sp4) + 4)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 4));
    (*(s32 *)((u8 *)(&sp4) + 8)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 8));
    (*(s32 *)((u8 *)(&sp4) + 0xC)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 0xC));
    (*(s32 *)((u8 *)(&sp4) + 0x10)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 0x10));
    temp_r7 = &sp4 + 0x14;
    (*(s32 *)((u8 *)(&sp4) + 0x14)) = (s32) (*(s32 *)((u8 *)(data_00cb90e0) + 0x14));
    (*(s32 *)((u8 *)(temp_r7) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r5) + 4));
    (*(s32 *)((u8 *)(temp_r7) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r5) + 8));
    sp8 = arg0;
    sp10 = arg1 | (arg2 << 0x10);
    sp4 = 3;
    spC = arg3;
    sp14 = arg4 | (arg5 << 0x10);
    sp18 = arg6;
    func_00507400(func_005086cc() + 0x58, &sp4);
}
