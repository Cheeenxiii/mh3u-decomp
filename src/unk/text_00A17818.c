#include "types.h"

s32 func_00a17818(void) {
    return 0x10;
}

s32 func_00a17820(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x48));
}

s8 func_00a17828(s32 arg0, s32 arg1) {
    return (s8) (*(s32 *)((u8 *)((arg0 + (arg1 * 0x70))) + 0xF4));
}

s32 func_00a1783c(void) {
    return 0x10;
}
