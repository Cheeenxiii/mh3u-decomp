/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 compareMemory(s32 arg0, s32 arg1, s32 arg2);
s32 isEqualUuid(s32 arg0, s32 arg1) {
    if ((arg1 != 0) && (compareMemory(arg1, arg0, 8) == 0)) {
        return 1;
    }
    return 0;
}
