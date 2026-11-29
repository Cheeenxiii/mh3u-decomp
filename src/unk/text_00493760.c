#include "types.h"

void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
s32 func_00323098(u8 *, s32, s32);
s32 strlen_00105564(s32);

void func_00493760(s32 arg0, u32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r5_2;
    

    if (arg1 >= 0xAU) {
        return;
    }
    
    temp_r0 = (*(u8 **)((u8 *)(((u8 *)((u8 *) (arg0 + (arg1 * 4))))) + 0x2AC));
    if (temp_r0 == NULL) {
        return;
    }
    if (arg2 != 0) {
        uDrawIDGUI_setVisible(temp_r0, 1);
        temp_r5_2 = (*(u8 **)((u8 *)(((u8 *)((u8 *) (arg0 + (arg1 * 4))))) + 0x2AC));
        func_00323098(temp_r5_2, arg2, strlen_00105564(arg2));
        return;
    }
    uDrawIDGUI_setVisible(temp_r0, 0);
}
