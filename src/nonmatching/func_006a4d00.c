/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32 **, s32);
s32 **initParam();
extern s32 data_00b643d4;

void func_006a4d00(void) {
    s32 **temp_r0;

    temp_r0 = initParam();
    *temp_r0 = &data_00b643d4;
    rGUI_zeroMemory((s32 **)((u8 *)temp_r0 + 0x1C00 + 0x2A8), 0x100);
}
