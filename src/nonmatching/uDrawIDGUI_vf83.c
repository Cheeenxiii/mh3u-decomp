/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00325420(s32, s32, s32);

void uDrawIDGUI_vf83(void **arg0, s32 arg1, s32 arg3) {
    s32 temp_r0;

    temp_r0 = (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0xF8))(arg0, arg1);
    if (temp_r0 != 0) {
        func_00325420(temp_r0, arg3, 0);
        func_00325420(temp_r0, arg3, 1);
        func_00325420(temp_r0, arg3, 2);
        func_00325420(temp_r0, arg3, 3);
    }
}
