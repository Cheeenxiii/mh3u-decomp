/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0046c9c8(s32, s32);

s32 func_00a43990(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = arg0 - 0x24;
    temp_r0 = ((*(s32 *)(arg1 + 0x24)) - 0x100) - 1;
    if (temp_r0 == 0) {
        if (func_0046c9c8(temp_r4 + 0x28, 0x102) != 0) {
            return 0;
        }
        return 1;
    }
    if (temp_r0 == 1) {
        if (func_0046c9c8(temp_r4 + 0x28, 0x101) == 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}
