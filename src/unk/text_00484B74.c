#include "types.h"
#include "ptr.h"

s32 func_00484b74(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x3C)) <= arg1) {
        return 0;
    }
    (*(s8 *)((u8 *)(arg0) + 0xF5)) = 1;
    return (*(s32 *)((u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x48)) + (arg1 * 4))) + 0xC));
}

s32 isFlagSet_00484b9c(u8 *arg0, s32 arg1, s32 arg2) {
    if ((arg1 & LD(s32, arg0, 0x74)) && (LD(s32, arg0, 0x78) & arg2)) {
        return 1;
    }
    return 0;
}
