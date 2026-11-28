/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **func_0032e374();
extern s32 data_00b51764;
extern s32 init_0029f34c;

void func_0029f5ec(void) {
    s32 **temp_r0;
    s32 *temp_r4;
    s32 temp_r0_2;

    temp_r0 = func_0032e374();
    *temp_r0 = &data_00b51764;
    temp_r4 = (s32 *)((u8 *)temp_r0 + 0x14);
    temp_r0_2 = forEach(temp_r0 + 0x14, &init_0029f34c, 0x18, 0x80);
    rGUI_zeroMemory(temp_r0_2 + 0xC00, 0x80);
}
