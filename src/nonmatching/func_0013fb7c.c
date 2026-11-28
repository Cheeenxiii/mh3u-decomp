/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_0013fb7c (._m2c_cc_9). */

s32 uDrawIDGUI_setVisible(s32, s32);
s32 func_003e522c(s32, s32);
s32 func_00a2dd50(s32, s32, s32);

s32 func_0013fb7c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_00a2dd50(arg0, 0x56, 1);
    temp_r0_2 = func_003e522c(temp_r0, 0xB);
    if (temp_r0_2 != 0) {
        uDrawIDGUI_setVisible(temp_r0_2, arg1);
    }
    uDrawIDGUI_setVisible(func_003e522c(temp_r0, 9), arg1);
    return func_003e522c(temp_r0, 0xA);
}
