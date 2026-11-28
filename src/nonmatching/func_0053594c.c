/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uDrawIDGUI_setDrawID(s32, s32 *, s32);

void func_0053594c(s32 arg1, s32 arg2, s32 arg4) {
    if (arg1 == 0) {
        return;
    }
    arg4 = arg2;
    uDrawIDGUI_setDrawID(arg1, &arg4, 0);
    arg4 = arg2;
    uDrawIDGUI_setDrawID(arg1, &arg4, 1);
    arg4 = arg2;
    uDrawIDGUI_setDrawID(arg1, &arg4, 2);
    arg4 = arg2;
    uDrawIDGUI_setDrawID(arg1, &arg4, 3);
}
