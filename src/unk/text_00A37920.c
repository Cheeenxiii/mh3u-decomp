#include "types.h"

s32 func_00a37920(void) {
    return 0x10;
}

u32 func_00a37928(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x220)) & 0x10000000) >> 0x1C;
}
