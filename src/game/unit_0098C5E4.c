#include "types.h"

s32 func_0098c5e4(u8 *arg0, u32 arg1) {
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x6BA4));
    if ((temp_r2 <= arg1) && ((u32) ((*(s32 *)((u8 *)((arg0 + 0x6800)) + 0x3AC)) + temp_r2) > arg1)) {
        return 1;
    }
    return 0;
}
