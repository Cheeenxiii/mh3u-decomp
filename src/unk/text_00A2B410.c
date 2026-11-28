#include "types.h"

s32 getThreadId();

s32 func_00a2b410(u8 *arg0) {
    if (getThreadId() != (*(s32 *)((u8 *)(arg0) + 8))) {
        return 0;
    }
    return 1;
}

u32 getFlag_00a2b430(s32 *arg0) {
    return (u32) (*arg0 << 8) >> 0x18;
}
