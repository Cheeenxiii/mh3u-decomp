/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b11244;

void init_0013c4a4(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4) {
    u8 *temp_r5;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg2;
    (*(s16 *)((u8 *)(arg0) + 4)) = arg3;
    (*(s16 *)((u8 *)(arg0) + 6)) = (s16) (arg4 | 2);
    (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 8)) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (s32) (*(s32 *)((u8 *)(&data_00b11244) + 0xC0));
    (*(s32 *)((u8 *)((arg0 + 0x1C)) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b11244) + 0xC4));
    temp_r5 = arg0 + 0x24;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = (s32) (*(s32 *)((u8 *)(&data_00b11244) + 0xC8));
    (*(s32 *)((u8 *)(temp_r5) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b11244 + 0xC8)) + 4));
    (*(s32 *)((u8 *)(temp_r5) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
}
