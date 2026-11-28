/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strlen_00105564(s32);
s32 uDrawIDGUI_setVisible(s32, s32);
s32 func_00323098(s32, s32, s32);

void func_00493a8c(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x300));
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 != 0) {
        uDrawIDGUI_setVisible(temp_r0, 1);
        temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x300));
        func_00323098(temp_r5, arg1, strlen_00105564(arg1));
        return;
    }
    uDrawIDGUI_setVisible(temp_r0, 0);
}
