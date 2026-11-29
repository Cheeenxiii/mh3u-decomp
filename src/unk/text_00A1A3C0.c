#include "types.h"

s32 func_00a1a3c0(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x5C)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x58)) + (arg1 * 4));
    }
    return 0;
}

s32 func_00a1a3d8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x5C));
}
