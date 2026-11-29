#include "types.h"

s32 func_003cab14(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x60)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x64)) + (arg1 * 4));
    }
    return 0;
}

void func_003cab2c(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x60)) > arg2) {
        *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x64)) + (arg2 * 4)) = arg1;
    }
}
