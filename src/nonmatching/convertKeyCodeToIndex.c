/* Not matching yet: equivalent code, a few instructions differ. */
/* name: convertKeyCodeToIndex */
#include "types.h"

s32 convertKeyCodeToIndex(s32 arg0) {
    s32 temp_r2;
    s32 temp_r0;

    temp_r2 = arg0 - 0x84E7;
    if (arg0 == 0x84E7) {
        return 5;
    }
    if (arg0 < 0x84E7) {
        if (arg0 == 0x2100) {
            return 1;
        }
        if (arg0 > 0x2100) {
            temp_r0 = arg0 - 0x6401;
            if (temp_r0 == 0) {
                return 8;
            }
            if (temp_r0 == 1) {
                return 9;
            }
            return 0;
        }
        if (arg0 == 0x104) {
            return 2;
        }
        temp_r0 = arg0 - 0x1E01;
        if (temp_r0 == 0) {
            return 0;
        }
        return 0;
    }
    if (temp_r2 == 0x8D) {
        return 3;
    }
    if (temp_r2 == 0x8E) {
        return 4;
    }
    temp_r0 = temp_r2 - 0x1C7;
    if (temp_r0 == 0) {
        return 6;
    }
    if (temp_r0 == 1) {
        return 7;
    }
    return 0;
}
