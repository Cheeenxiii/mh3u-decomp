#include "types.h"

u32 func_00a0e6c4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x70)) & 0x10) >> 4;
}

u32 func_00a0e6d4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x70)) & 0x20) >> 5;
}
