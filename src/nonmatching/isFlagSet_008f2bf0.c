/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: getFlag */
s32 isFlagSet_008f2bf0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r1;
    s32 *base;

    temp_r3 = arg1 & 0x1F;
    temp_r1 = (s32)((u32)(arg1 >> 31) >> 27);
    temp_r1 = arg1 + temp_r1;
    temp_r3 = 1 << temp_r3;
    if (arg2 != -1 && arg2 != 0) {
    }
    temp_r1 = temp_r1 >> 5;
    base = *(s32 **)((u8 *)arg0 + 0xD5C);
    switch (arg2) {
    case -1:
    case 0:
        if (!(base[temp_r1 + 0x1C8 / 4] & temp_r3)) {
            if (arg2 != -1) {
                if (arg2 == 1) {
                    goto block_6;
                }
                return 0;
            }
        case 1:
block_6:
            if (base[temp_r1 + 0x1E8 / 4] & temp_r3) {
                return 1;
            }
        default:
            return 0;
        }
        return 1;
    }
}
