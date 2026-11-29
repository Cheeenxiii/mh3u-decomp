#include "types.h"
#include "ptr.h"

u32 func_00a41b60(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x114)) >> 0x10;
}

s32 func_00a41b6c(void) {
    return 0x20;
}
