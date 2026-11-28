/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 rGUI_copyMemory(u8 *, s32, s32);

void func_0094a50c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = arg0 + 0x800 + 0x334;
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0xE18)) + (arg1 * 0x314) + 8;
    if (temp_r1 != 0) {
        rGUI_copyMemory(temp_r0, temp_r1, 0x284);
        return;
    }
    rGUI_zeroMemory(temp_r0, 0x284);
}
