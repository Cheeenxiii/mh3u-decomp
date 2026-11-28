/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 **forEach(s32 **, s32 *, s32, s32);
s32 **initState_00389498();
extern s32 data_00b5e3d8;
extern s32 func_00435080;

void func_004355cc(void) {
    s32 **temp_r0;
    u8 *temp_r4;

    temp_r0 = initState_00389498();
    *temp_r0 = &data_00b5e3d8;
    temp_r4 = (u8 *)forEach(temp_r0 + 0x324, &func_00435080, 0x24, 0xC);
    (*(s8 *)(temp_r4 - 0x324 + 0x27B)) = 8;
    rGUI_zeroMemory(temp_r4, 0x1B0);
}
