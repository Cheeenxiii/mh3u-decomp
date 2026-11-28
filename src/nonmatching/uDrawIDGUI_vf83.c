/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uDrawIDGUI_setDrawID(s32, s32, s32);

void uDrawIDGUI_vf83(void **arg0, s32 arg1, s32 arg3) {
    s32 temp_r0;

    temp_r0 = (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0xF8))(arg0, arg1);
    if (temp_r0 != 0) {
        uDrawIDGUI_setDrawID(temp_r0, arg3, 0);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 1);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 2);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 3);
    }
}
