/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_001c7810 (initial). */

s32 rGUI_zeroMemory(s32, s32);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_00264fc4();
extern s32 data_00b4e210;
extern s32 func_001c6c90;

void func_001c7810(void) {
    s32 **temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = func_00264fc4();
    *temp_r0 = &data_00b4e210;
    temp_r0_2 = forEach(temp_r0 + 0xB8, &func_001c6c90, 0x50, 4);
    temp_r0_3 = temp_r0_2 - 8;
    (*(s32 *)((u8 *)((temp_r0_2 - 0xB8)) + 0x210)) = temp_r0_3;
    rGUI_zeroMemory(temp_r0_3, 0x160);
}
