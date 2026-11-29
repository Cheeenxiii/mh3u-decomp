/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getJointNo */
#include "types.h"

s16 uPlayer_getJointNo(u8 *arg0, u32 arg1) {
    s32 base;
    u32 idx;

    if (arg1 == 0xFF) {
        return 0;
    }
    base = *(s32 *)(arg0 + 0xD5C);
    if ((arg1 & 0x80) && (idx = (arg1 & 0x7F) + 0x1B, idx < 0x24U)) {
        if (*(s16 *)(base + idx * 4 + 0x4D0) == 0x5D) {
            return 0x1E;
        }
    } else {
        if (arg1 < 0x24U) {
            if (*(s16 *)(base + arg1 * 4 + 0x4D0) == 0x5D) {
                return 0x1E;
            }
        }
    }
    if ((arg1 & 0x80) && (idx = (arg1 & 0x7F) + 0x1B, idx < 0x24U)) {
        return *(s16 *)(base + idx * 4 + 0x4D2);
    }
    if (arg1 < 0x24U) {
        return *(s16 *)(base + arg1 * 4 + 0x4D2);
    }
    return 0;
}
