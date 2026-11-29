#include "types.h"

s32 setFlags_00535d70(u8 *, u8 *, s32);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void func_003ebd68(void)
{
}

void func_003ebd6c(u8 *arg0) {
    u8 *temp_r0;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1E8));
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) | 2);
    setFlags_00535d70(arg0, (*(void **)((u8 *)(arg0) + 0x1E8)), 1);
}

void func_003ebdb8(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
    uIDCockpitItem_setId((*(u8 **)((u8 *)(arg0) + 0x1EC)), 0, 0);
}
