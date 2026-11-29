#include "types.h"

s32 selectItem(u8 *arg0, s32 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xF5)) = 1;
    return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x48)) + (arg1 * 4));
}

s8 func_004861c8(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xEA));
}
