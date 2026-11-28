/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
u8 *func_00264fc4();
extern s32 data_00b4ea10;

void func_001ea898(void) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = func_00264fc4();
    temp_r2 = (s32)(temp_r0 + 0xB0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4ea10;
    (*(s32 *)((u8 *)(temp_r0) + 0x164)) = temp_r2;
    rGUI_zeroMemory(temp_r2, 0xB4);
}
