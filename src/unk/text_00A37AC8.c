#include "types.h"

u8 func_00a37ac8(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0x94));
}

u32 func_00a37ad4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x94)) << 8) >> 0x18;
}
