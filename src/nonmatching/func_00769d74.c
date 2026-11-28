/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00769d74 (initial). */

s32 rGUI_zeroMemory(u8 *, s32);
u8 *initParam();
extern s32 data_00b65a24;

void func_00769d74(void) {
    u8 *temp_r0;

    temp_r0 = initParam();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b65a24;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FB4)) = 0;
    rGUI_zeroMemory(temp_r0 + 0x1C00 + 0x2B4, 0x100);
}
