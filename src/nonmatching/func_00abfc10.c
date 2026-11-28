/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getAt(s32);
s32 advanceIndex();

s32 func_00abfc10(u8 *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    if (getAt((*(s32 *)((u8 *)(arg0) + 4))) == 0) {
        return 0xE;
    }
    if (advanceIndex() != 0) {
        return 0;
    }
    return 0x14;
}
