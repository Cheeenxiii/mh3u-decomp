#include "types.h"

s32 func_00a1e00c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xE4)) & 0xF;
}

u32 func_00a1e018(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xE4)) << 0x18) >> 0x1C;
}

u32 func_00a1e028(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xE4)) & 0x100) >> 8;
}

s32 func_00a1e038(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xEC));
}

s32 func_00a1e040(u8 *arg0) {
    s32 *temp_r0;
    u8 *temp_r0_2;

    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (temp_r0_2 == NULL) {
        return 1;
    }
    temp_r0 = (*(s32 **)((u8 *)(temp_r0_2) + 0xA4));
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return -1;
}

s32 func_00a1e064(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF0));
}
