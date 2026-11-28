/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099a95c(s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg1 + (arg3 * 0x4C) + 0x4C00) + 0x3A8;
    if ((*(u16 *)(temp_r0) != arg2) && (*(u16 *)(temp_r0 + 8) != arg2)) {
        if ((*(u16 *)(temp_r0 + 0xA) != arg2) && (*(u16 *)(temp_r0 + 2) != arg2)) {
            if ((*(u16 *)(temp_r0 + 4) != arg2) && (*(u16 *)(temp_r0 + 6) != arg2)) {
                if (*(u16 *)(temp_r0 + 0xC) != arg2) {
                    return 0;
                }
                return 1;
            }
            return 1;
        }
        return 1;
    }
    return 1;
}
