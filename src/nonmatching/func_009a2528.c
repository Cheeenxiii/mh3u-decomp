/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009a2528(u32 arg0) {
    switch (arg0) {
    default:
        return 0;
    case 0:
    case 1:
        return 0xC0;
    case 2:
        return 0xA0;
    case 3:
        return 0x80;
    case 4:
        return 0xE0;
    }
}
