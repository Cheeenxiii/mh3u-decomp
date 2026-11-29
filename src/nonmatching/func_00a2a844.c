/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 copy6Bytes();
s32 func_00a2a844(s32 arg0, u8 *arg1, s32 *arg2, u32 arg3) {
    if (arg3 < 6U) {
        return 0;
    }
    copy6Bytes(arg1, arg0 + 4);
    if (arg2 != NULL) {
        *arg2 = 6;
    }
    return 1;
}
