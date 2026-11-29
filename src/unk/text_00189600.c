#include "types.h"

s32 func_00189600(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x5C)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x68)) + (arg1 * 4));
    }
    return 0;
}

void func_00189618(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 5)) = arg1;
}
