/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00998848(s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg2 - 0xFF00) - 0xFF) != 0) && ((*(u8 *)((u8 *)((arg1 + (arg2 * 0x10))) + 0x1128)) == arg3)) {
        return 1;
    }
    return 0;
}
