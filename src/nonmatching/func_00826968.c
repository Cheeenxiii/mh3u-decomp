/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
u8 *initParam();
extern s32 uEm075_vftable;

void func_00826968(void) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = initParam();
    temp_r4 = temp_r0;
    *(s32 **)temp_r0 = &uEm075_vftable;
    *(s32 *)(temp_r4 + 0x2130) = 0;
    rGUI_zeroMemory(temp_r4 + 0x2000 + 0x30, 0x100);
}
