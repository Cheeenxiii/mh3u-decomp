#include "types.h"

u32 func_00a3e038(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0xB0)) >> 0x18;
}

s32 func_00a3e044(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xB4)) & 1;
}
