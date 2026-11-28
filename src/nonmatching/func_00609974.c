/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);

void func_00609974(u8 *arg1, s16 arg2) {
    arg1[0x16] = arg2;
    arg1[0x17] = arg2 >> 8;
    *(s16 *)(arg1 + 0x1C) = 0;
    rGUI_zeroMemory(arg1 + 0x3E8, 0xC0);
}
