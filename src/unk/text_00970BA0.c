#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void func_00970ba0(u8 *self) {
    u32 var_r4;
    u8 *temp_r6;

    rGUI_zeroMemory((*(s32 *)((u8 *)(self) + 0x1C)), (*(s32 *)((u8 *)(self) + 0x14)) * 4);
    var_r4 = 0;
    do {
        temp_r6 = self + (var_r4 * 4);
        rGUI_zeroMemory((*(s32 *)((u8 *)(temp_r6) + 0x24)), (*(s32 *)((u8 *)(self) + 0x14)) * 4);
        rGUI_zeroMemory((*(s32 *)((u8 *)(temp_r6) + 0x3C)), (*(s32 *)((u8 *)(self) + 0x10)) * 4);
        var_r4 += 1;
        (*(f32 *)((u8 *)(temp_r6) + 0x60)) = 0.0f;
    } while (var_r4 < 2U);
}
