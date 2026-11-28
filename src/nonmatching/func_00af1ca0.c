/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00af1ca0(s32 arg0) {
    u32 temp_r0;

    if (((u32) (arg0 & 0x3FC00) >> 0xA) == 0x11) {
        temp_r0 = (u32) (arg0 << 0x16) >> 0x16;
        if (((s32) temp_r0 >= 0x118) && ((s32) temp_r0 < 0x154)) {
            return 1;
        }
    }
    return 0;
}
