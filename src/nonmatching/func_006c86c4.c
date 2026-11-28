/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 init_005aef80(u8 *);
u8 *initParam();
extern s32 data_00b647c4;

void func_006c86c4(void) {
    u8 *temp_r0;
    s32 temp_r4;

    temp_r0 = initParam();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b647c4;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F88)) = 0;
    temp_r4 = init_005aef80(temp_r0 + 0x1C00 + 0x394);
    rGUI_zeroMemory(temp_r4 - 0x1C00 - 0x394, 0x100);
}
