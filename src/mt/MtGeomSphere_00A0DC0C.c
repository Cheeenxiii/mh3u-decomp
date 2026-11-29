#include "types.h"

s32 calcBoundingSphere(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);

void func_00a0dc0c(u8 *self, s32 arg1, s32 arg2) {
    calcBoundingSphere(arg1, self + 0x10, 0, arg2);
}

void func_00a0dc24(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x10));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x14));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x18));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
