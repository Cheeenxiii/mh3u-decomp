#include "types.h"

void func_00afcd50(s32 *arg0, u8 *arg1) {
    *arg0 = (*(s32 *)((u8 *)(arg1) + 0x50));
}

u32 func_00afcd5c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 8));
    return (u32) (((((*(s32 *)((u8 *)(temp_r0) + 0x10)) - (*(s32 *)((u8 *)(temp_r0) + 0xC))) + 0x80000000) & ~0x80000000) / 6) >> 1;
}
