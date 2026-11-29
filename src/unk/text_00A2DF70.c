#include "types.h"

s32 func_00a2df70(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x158)) & 1;
}

u32 func_00a2df7c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x158)) & 2) >> 1;
}
