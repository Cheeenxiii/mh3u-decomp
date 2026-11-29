#include "types.h"

s32 func_005979d0(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x2C)) != 0) && ((u32) (*(u8 *)((u8 *)(arg0) + 0x14)) < 2U)) {
        return 1;
    }
    return 0;
}

void func_005979f4(void *self, u8 *arg1) {
    (*(s8 *)((u8 *)(arg1) + 0x1E)) = 3;
    (*(s8 *)((u8 *)(arg1) + 1)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x2A)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x2C)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x24)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x26)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x2A2)) = 0x1E;
    (*(s8 *)((u8 *)(arg1) + 0x2A4)) = 0;
}
