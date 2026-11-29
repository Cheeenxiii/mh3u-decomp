/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00323098(u8 *self, s32 arg1, s32 arg2);
s32 strlen_00105564(s32 arg0, s32 arg1, s32 arg2);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
extern P(u8) data_00c3b958;

void func_003ebfbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 var_r1;

    var_r1 = arg1;
    temp_r5 = var_r1;
    if ((temp_r5 != 0) && (arg2 != 0)) {
        if (arg3 != 0) { s8 vv1;
            var_r1 = 1;
            vv1 = LD(s8, data_00c3b958, 0xC4); vv1 = 1;
        }
        func_00323098((u8 *) temp_r5, arg2, strlen_00105564(arg2, var_r1, arg2));
        uDrawIDGUI_setVisible((u8 *) temp_r5, 1);
        if (arg3 != 0) {
            LD(s8, data_00c3b958, 0xC4) = 0;
        }
    }
}
