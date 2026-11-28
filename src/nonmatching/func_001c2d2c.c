/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_00264fc4();
extern s32 data_00b4e000;
extern s32 func_001c26dc;
extern s32 func_00938ff0;

void func_001c2d2c(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = func_00264fc4();
    *temp_r0 = &data_00b4e000;
    temp_r1 = (s32 *)forEach((s32 **)((u8 *)temp_r0 + 0xC0), &func_00938ff0, 0x40, 0xC);
    temp_r0_2 = forEach((s32 **)((u8 *)temp_r1 + 0x30C), &func_001c26dc, 0x14, 2);
    temp_r4 = temp_r0_2 - 0x3CC;
    *(s32 *)((u8 *)temp_r4 + 0x3C8) = temp_r0_2 - 0x31C;
    rGUI_zeroMemory(temp_r0_2 - 0x31C, 0x318);
}
