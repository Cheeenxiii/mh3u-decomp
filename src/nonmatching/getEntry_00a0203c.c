/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getEntry_00a0203c(u8 *arg0, u32 arg1) {
    u8 *temp_r0;

    if (arg1 < *(u32 *)(arg0 + 0x10)) {
        temp_r0 = (u8 *)(*(s32 *)(arg0 + 0x1C) + arg1 * 4);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x30);
        }
    }
    return 0;
}
