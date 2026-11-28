#include "types.h"

s32 uDrawIDGUI_setVisible(s32, s32);

void func_009a6ef0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        uDrawIDGUI_setVisible((*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x4D4)), 0);
        var_r4 += 1;
    } while (var_r4 < 7);
}
