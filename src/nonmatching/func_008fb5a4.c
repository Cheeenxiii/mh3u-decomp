/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isPlayerFlagSet */
#include "types.h"

s32 func_008fb5a4(u8 *arg0, s32 arg1, s32 arg2) {
    u32 mask;
    s32 idx;

    mask = 1 << (arg1 & 0x1F);
    idx = (arg1 + ((u32)(arg1 >> 31) >> 27)) >> 5;
    if (arg2 == -1 || arg2 == 0) {
        if ((*(u32 *)(*(s32 *)(arg0 + 0xD5C) + idx * 4 + 0x1D8) & mask) != 0) {
            return 1;
        }
        if (arg2 == -1) {
            goto check2;
        }
    }
    if (arg2 != 1) {
        return 0;
    }
check2:
    if ((*(u32 *)(*(s32 *)(arg0 + 0xD5C) + idx * 4 + 0x1F8) & mask) == 0) {
        return 0;
    }
    return 1;
}
