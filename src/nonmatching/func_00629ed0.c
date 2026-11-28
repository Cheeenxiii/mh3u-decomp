/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);

void func_00629ed0(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0xB800 + 0xA8);
    (*(s8 *)((u8 *)(temp_r4) + 0x102)) = 0xFF;
    rGUI_zeroMemory(temp_r4, 0x100);
}
