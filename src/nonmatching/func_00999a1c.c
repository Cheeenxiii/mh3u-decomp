/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00999a1c(s32 arg1, s32 arg2) {
    u16 *ptr;

    ptr = (u16 *)((u8 *)(arg1 + (arg2 * 0x4C) + 0x4C00) + 0x3A8);
    if ((*ptr - 0xFF00 - 0xFF) != 0) {
        return 1;
    }
    return 0;
}
