#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
/* Warning: missing "bx $lr" in last block of func_0095318c (initial). */

extern s32 data_00b76de4;

u8 * func_0095318c(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b76de4;
    (*(f32 *)((u8 *)(arg0) + 0x1C)) = 0.0f;
    rGUI_zeroMemory((s32) (arg0 + 8), 0x30);
return arg0; }
