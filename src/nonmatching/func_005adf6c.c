/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005adf6c(u32 arg0) {
    switch (arg0) {
    default:
        /* fallthrough */
    case 0:
    case 5:
    case 8:
    case 14:
        return 0;
    case 1:
    case 3:
    case 6:
    case 9:
    case 12:
    case 13:
    case 16:
        return 1;
    case 2:
    case 4:
    case 7:
    case 10:
    case 11:
    case 15:
    case 17:
        return 2;
    }
}
