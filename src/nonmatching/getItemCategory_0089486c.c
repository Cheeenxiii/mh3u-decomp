/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getItemCategory_0089486c(s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = arg1 - 0x421;
    if (arg1 == 0x421) {
        return 5;
    }
    if (arg1 <= 0x421) {
        temp_r0 = (arg1 - 0x400) - 1;
        switch (temp_r0) {
        case 0:
            return 3;
        case 30:
            return 1;
        case 31:
            return 2;
        }
        return 0;
    } else {
        if (temp_r2 == 1) {
            return 6;
        }
        if (temp_r2 == 3) {
            return 4;
        }
        return 0;
    }
}
