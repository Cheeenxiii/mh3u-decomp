/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0060d100(s32 arg1, s32 arg2) {
    s32 result;

    result = 0;
    if (arg1 == 0) {
        if (arg2 == 0) {
            result = 1;
        }
    } else if (arg1 == 1) {
        if ((arg2 == 7) || (arg2 == 0x15) || (arg2 == 0x16)) {
            result = 1;
        }
    }
    return result;
}
