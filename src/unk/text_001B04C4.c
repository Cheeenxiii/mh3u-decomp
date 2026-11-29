#include "types.h"

void func_001b05ec(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);

void func_001b04c4(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, f32 farg0, s32 arg4) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    func_001b05ec(arg0, (s32) arg1, arg4, (s32) (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x54)), farg0);
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x108))) + 0x50)) = 2;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x108));
    temp_r0_2 = temp_r0 + 0x38;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg2) + 8));
    (*(f32 *)((u8 *)(temp_r0_2) + 0xC)) = 0.0f;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x108))) + 0x4C)) = arg3;
}

void func_001b0528(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, f32 farg0, s32 arg4) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    func_001b05ec(arg0, (s32) arg1, arg4, (s32) (*(u8 *)((u8 *)(arg1) + 0xE3B)), farg0);
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x108))) + 0x50)) = 1;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x108));
    temp_r0_2 = temp_r0 + 0x38;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg2) + 8));
    (*(f32 *)((u8 *)(temp_r0_2) + 0xC)) = 0.0f;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x108))) + 0x4C)) = arg3;
}
