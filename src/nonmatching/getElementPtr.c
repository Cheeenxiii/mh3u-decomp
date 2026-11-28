/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getElementPtr(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        return 0;
    }
    if (arg1 < 2) {
        return arg0 + (arg1 * 0x108) + 0x8000 + 0x3C4;
    }
    return 0;
}
