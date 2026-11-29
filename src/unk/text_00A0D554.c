#include "types.h"

void func_00a0d554(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg1) + 0x30));
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x70));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x74));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x78));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

f32 func_00a0d580(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x180));
}

void func_00a0d58c(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x180)) = farg0;
}
