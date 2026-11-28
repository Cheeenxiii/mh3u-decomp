#include "types.h"

extern u8 *data_00ca891c;

void func_0018bd4c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0);
    temp_r0 = *(u8 **)((*(s32 *)((u8 *)(data_00ca891c) + 0x80)) + (arg1 * 4));
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
    temp_r1 = temp_r0 + (arg2 * 4);
    temp_r2 = temp_r0 + (arg3 * 4);
    (*(u8 *)((u8 *)(arg0) + 0x48)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 0x33));
    (*(u8 *)((u8 *)(arg0) + 0x49)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 0x34));
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x38));
    (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x44));
    (*(s32 *)((u8 *)(arg0) + 0x54)) = (s32) (*(s32 *)((u8 *)(temp_r2) + 0x38));
    (*(s32 *)((u8 *)(arg0) + 0x58)) = (s32) (*(s32 *)((u8 *)(temp_r2) + 0x44));
}
