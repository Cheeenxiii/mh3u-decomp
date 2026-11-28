/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
u8 *func_0086f18c();
extern s32 data_00b6a53c;

void func_009daa4c(void) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = func_0086f18c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6a53c;
    temp_r2 = (s32)(temp_r0 + 0x400 + 0x2C);
    (*(s32 *)((u8 *)(temp_r0) + 0x48C)) = temp_r2;
    rGUI_zeroMemory(temp_r2, 0x60);
}
