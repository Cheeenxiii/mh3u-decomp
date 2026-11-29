#include "types.h"

s32 func_008f26fc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
s32 func_00907b24(s32 arg0, s32 arg1, u8 *arg2);
s32 func_00a39894(u8 *arg0);
void func_008fa164(u8 *arg0) {
    u8 sp0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (func_00a39894(arg0) != 0) {
        (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6E0)) = (u16) func_00907b24((s32) arg0, (s32) (u16) (u16) func_008f26fc(arg0, 6, 0, -1), &sp0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((u32) (*(u16 *)((u8 *)(temp_r0) + 0x6E0)) >= 0x2BCU) {
        (*(u16 *)((u8 *)(temp_r0) + 0x6E0)) = 0x2BCU;
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(f32 *)((u8 *)(temp_r0_2) + 0x6E4)) = (f32) ((f32) (*(u16 *)((u8 *)(temp_r0_2) + 0x6E0)) * 0.01f);
}
