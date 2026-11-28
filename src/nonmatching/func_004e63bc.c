/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e6aa0(s32, s32, s32);
s32 func_004e97fc(s32, s32);

s32 func_004e63bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_004e6aa0(arg0, arg2, arg3);
    if ((temp_r0 != 0) && (temp_r0 != -0x20)) {
        if (arg1 != 0) {
            func_004e97fc(arg1, temp_r0 + 0x20);
        }
        return 0;
    }
    return 0xC8810BEF;
}
