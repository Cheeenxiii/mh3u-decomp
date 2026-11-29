#include "types.h"

s32 func_00a353a4(u8 *self, s32 arg1) {
    if (arg1 >= 2) { } else {
        return (*(s32 *)((u8 *)((self + (arg1 * 4) + 0x1000)) + 0xF20));
    }
    return 0;
}
