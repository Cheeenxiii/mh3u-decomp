#include "types.h"

s32 func_0086baf8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x1F8));
}

void func_0086bb00(u8 *arg0, u32 arg1) {
    if (arg1 < 8U) {
        (*(u32 *)((u8 *)(arg0) + 0x1F8)) = arg1;
    }
}
