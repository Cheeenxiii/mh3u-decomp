/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00af1cd4(s32 arg0) {
    u32 temp_r0;

    if (((u32) (arg0 & 0x3FC00) >> 0xA) == 0x11) {
        temp_r0 = (u32) (arg0 << 0x16) >> 0x16;
        if (((s32) temp_r0 >= 0xC8) && ((s32) temp_r0 <= 0xDB)) {
            return 1;
        }
    }
    return 0;
}
