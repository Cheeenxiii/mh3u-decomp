#include "types.h"

void func_00a2d7e0(u8 *arg0, u8 *arg1) { s32 vv4;
    vv4 = (*(s32 *)((u8 *)(arg1) + 0x8C)); (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x88));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) vv4;
}
s32 func_001056f0(s32, s32);

s8 func_00a2d7b8(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0x1C));
}

s32 func_00a2d7c0(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x9C));
}

u32 func_00a2d7c8(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x18)) & 2) >> 1;
}

s32 func_00a2d7d8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x58));
}


s32 func_00a2d7f0(u8 *arg0) {
    return ((*(s32 *)((u8 *)(arg0) + 0x9C)) - (*(s32 *)((u8 *)(arg0) + 0x94))) - 1;
}

s32 func_00a2d804(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x18)) & 1;
}

s32 findItem_00a2d810(void *self, u8 *arg1, s32 arg2) {
    u32 i;
    for (i = 0; i < *(u32 *)(arg1 + 4); i++) {
        if (func_001056f0(*(s32 *)(*(u32 *)(arg1 + 8) + i * 0x38), arg2) == 0) {
            return *(u32 *)(arg1 + 8) + i * 0x38;
        }
    }
    return 0;
}
