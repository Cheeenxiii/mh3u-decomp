/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005ab7bc(s32 *);
s8 setIfChanged_005ab8a8(s32 *);
s16 func_005ab8e0(s32 *);
s8 checkMagic(s32 *);
extern s32 data_00cc0298;

void func_00611360(s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = (u8 *)&data_00cc0298 + (arg4 * 0x10) + 0x85000;
    temp_r4_2 = temp_r4 + 0x770;
    func_005ab7bc(&sp0);
    (*(s16 *)((u8 *)(temp_r4_2) + 2)) = func_005ab8e0(&sp0);
    (*(s8 *)((u8 *)(temp_r4_2) + 1)) = checkMagic(&sp0);
    (*(s8 *)((u8 *)(temp_r4) + 0x770)) = setIfChanged_005ab8a8(&sp0);
    (*(s32 *)((u8 *)(temp_r4_2) + 8)) = arg2;
    (*(s32 *)((u8 *)((temp_r4_2 + 8)) + 4)) = arg3;
}
