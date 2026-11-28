#include "types.h"

s32 uDrawIDGUI_drawGlyph(s32, u8, s32, s32);
u8 *func_0057ab4c(s32);
s32 func_0057abe8(u8);
s32 strlen_00105564();
s32 uDrawIDGUI_setVisible(void **, s32);
s32 func_00323098(void **, s32, s32);
s32 func_0057b7e4();

void func_0051d34c(s32 arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = func_0057ab4c(arg1);
    if ((arg0 != 0) && (temp_r4 != NULL)) {
        uDrawIDGUI_drawGlyph(arg0, (*(u8 *)((u8 *)(temp_r4) + 4)), func_0057abe8((*(u8 *)((u8 *)(temp_r4) + 5))), 0);
    }
}

s32 func_0051d390(void **arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = func_0057b7e4();
        if (temp_r0 == 0) {
            (*(s32 (**)(void **))((u8 *)(*arg0) + 0x5C))(arg0);
        } else {
            func_00323098(arg0, temp_r0, strlen_00105564());
        }
        return uDrawIDGUI_setVisible(arg0, 1);
    }
    return arg1;
}
