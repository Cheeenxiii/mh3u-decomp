/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uDrawIDGUI_setVisible(s32, s32);

void setFlag_002b6c1c(s32 arg0, u32 arg2, s32 arg7) {
    s32 var_r1;
    s32 temp_r0;

    if (arg2 >= 0x30U) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)((arg0 + (arg2 * 4))) + 0x688));
    if (arg7 != 0) {
        if (temp_r0 != 0) {
            var_r1 = 1;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            uDrawIDGUI_setVisible(temp_r0, var_r1);
            return;
        }
        return;
    }
    if (temp_r0 != 0) {
        var_r1 = 0;
        uDrawIDGUI_setVisible(temp_r0, var_r1);
    }
}
