/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_0054f1c4 (initial). */

s32 rGUI_zeroMemory(s32, s32);
u8 *func_00284638();
s32 func_003adc10(u8 *);
extern s32 data_00b722ac;

void func_0054f1c4(s32 arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = func_00284638();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b722ac;
    (*(void **)((u8 *)(temp_r0) + 0x24)) = (u8 *) (&data_00b722ac + 0xAC);
    temp_r0_2 = func_003adc10(temp_r0 + 0x2000 + 0x1A4);
    (*(s32 *)((u8 *)(((temp_r0_2 - 0x2000) - 0x1A4)) + 0x90)) = arg2;
    rGUI_zeroMemory((temp_r0_2 - 0x2000) - 0x110, 0x2000);
}
