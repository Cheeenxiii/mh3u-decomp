/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_00264fc4();
extern s32 data_00b4e960;
extern s32 func_001e3e60;

void func_001e4614(void) {
    s32 **temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 *temp_r4;

    temp_r0 = func_00264fc4();
    *temp_r0 = &data_00b4e960;
    temp_r0_2 = forEach(temp_r0 + 0xB8, &func_001e3e60, 0x28, 2);
    temp_r4 = (s32 *)((u8 *)temp_r0_2 - 0xB8);
    temp_r0_3 = temp_r0_2 - 8;
    *(s32 *)((u8 *)temp_r4 + 0x118) = temp_r0_3;
    rGUI_zeroMemory(temp_r0_3, 0x68);
}
