#include "types.h"

s32 func_00a37258(u8 *self, s32 arg1) {
    if (arg1 >= 1) { } else {
        return (*(s32 *)((u8 *)((self + (arg1 * 4) + 0x1C00)) + 0x304));
    }
    return 0;
}
