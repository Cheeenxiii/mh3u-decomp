/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_005bbaa0 (initial). */

s32 rGUI_zeroMemory(u8 *, s32);
u8 *func_0032e374();
extern s32 data_00b63e6c;
extern u8 *data_00c1bd08;

void func_005bbaa0(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b63e6c;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c1bd08 = temp_r0;
    rGUI_zeroMemory(temp_r0 + 0x14, 0x60);
}
