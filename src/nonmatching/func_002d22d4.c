/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d22d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r2;

    r2 = 0;
    switch (arg1) {
    case 0:
        r2 = arg2;
        break;
    case 1:
        r2 = arg2 + 0xa;
        break;
    case 2:
        r2 = arg2 + 0x14;
        break;
    }
    if (arg1 == 3) {
        return 0;
    }
    return r2;
}
