#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
u8 *clearEntry(s32 arg0) {
    u32 var_r0;
    u8 *var_r4;

    var_r4 = (u8 *) (arg0 + 0x10);
    var_r0 = 0;
loop_1:
    if (*var_r4 != 0) {
        var_r0 += 1;
        var_r4 += 0x220;
        if (var_r0 >= 0x20U) {
            return NULL;
        }
        goto loop_1;
    }
    rGUI_zeroMemory((s32) var_r4, 0x220);
    *var_r4 = 1;
    return var_r4;
}
