#include "types.h"

s32 func_00a35934(u8 *self, s32 arg1) {
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 3)) == 0x10) && (arg1 < 1)) {
        return (*(s32 *)((u8 *)((self + 0x1C00)) + 0x3C4));
    }
    return 0;
}
