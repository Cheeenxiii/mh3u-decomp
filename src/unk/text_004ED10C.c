#include "types.h"

void func_004ecd64(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void initDefaultParams_004ecc9c(s32 arg0);
s32 svcSendSyncRequest_90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 *func_004ed10c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s16 *)((u8 *)(arg0) + 4)) = 0;
    (*(s16 *)((u8 *)(arg0) + 6)) = 0x80;
    (*(s8 *)((u8 *)(arg0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x50)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x54)) = -1;
    svcSendSyncRequest_90(-1, arg1, arg2, arg3);
    (*(s16 *)((u8 *)(arg0) + 8)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0xA)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0xE)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x12)) = 0;
    initDefaultParams_004ecc9c((s32) arg0);
    (*(s8 *)((u8 *)(arg0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 0;
    func_004ecd64(arg0, (s32) &sp4, (s32) &sp0, 1);
    return arg0;
}
