#include "types.h"

s32 func_00afcdec(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 4));
    return (((*(s32 *)((u8 *)(temp_r0) + 0x10)) - (*(s32 *)((u8 *)(temp_r0) + 0xC))) + 0x80000000) & ~0x80000000;
}

u32 func_00afce04(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 8));
    return (u32) (((((*(s32 *)((u8 *)(temp_r0) + 0x10)) - (*(s32 *)((u8 *)(temp_r0) + 0xC))) + 0x80000000) & ~0x80000000) / 6) >> 2;
}

s32 func_00afce2c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 4));
    return (((*(s32 *)((u8 *)(temp_r0) + 0x10)) - (*(s32 *)((u8 *)(temp_r0) + 0xC))) + 0x80000000) & ~0x80000000;
}
