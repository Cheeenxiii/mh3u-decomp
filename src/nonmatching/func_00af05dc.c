/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 release_004e4d84(s32 *);
s32 tryAddEntry(s32, s32, s32, u8, s32, s32);
s32 setCurrentThread(s32 *, s32);

s32 func_00af05dc(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 temp_r4;
    s32 temp_r4_2;
    s8 temp_sb;
    u8 temp_r5;
    u8 temp_r8;

    temp_r4_2 = (*(s32 *)((u8 *)(arg0) + 4));
    temp_r8 = (*(u8 *)((u8 *)(arg0) + 8));
    temp_r5 = (*(u8 *)((u8 *)(arg0) + 9));
    temp_sb = (*(s8 *)((u8 *)(arg0) + 0xA));
    setCurrentThread(&sp8, temp_r4_2 + 0x58);
    temp_r4 = tryAddEntry(temp_r4_2, arg1, arg2, temp_r8, (s32) temp_r5, (s32) temp_sb);
    release_004e4d84(&sp8);
    return temp_r4;
}
