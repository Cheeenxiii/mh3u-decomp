/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_0032e374();
extern s32 data_00b4d3fc;
extern u8 *data_00c3a740;
extern s32 func_005ae690;

void func_00192efc(void) {
    s32 **temp_r0;
    s32 temp_r1;
    u8 *temp_r4;

    temp_r0 = func_0032e374();
    *temp_r0 = &data_00b4d3fc;
    temp_r1 = forEach(temp_r0 + 0x1e, &func_005ae690, 0x48, 0x1C) - 0x60;
    temp_r4 = (u8 *)(temp_r1 - 0x18);
    *(s32 *)(temp_r1 + 0x86AC) = 0;
    *(s32 *)(temp_r4 + 0x86C8) = 0;
    *(s8 *)(temp_r4 + 0x10) = 1;
    data_00c3a740 = temp_r4;
    rGUI_zeroMemory(temp_r4 + 0x18, 0x86A8);
}
