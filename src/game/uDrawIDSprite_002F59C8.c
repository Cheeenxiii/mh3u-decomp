#include "types.h"
#include "ptr.h"

void func_002f59c8(u8 *self, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x28)) = (s32) (*(s32 *)((u8 *)(arg3) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = (s32) (*(s32 *)((u8 *)(arg3) + 4));
    }
}

void func_002f59ec(u8 *self, s32 arg1, u8 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x38)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x3C)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    }
}

void func_002f5a10(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x64) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x44) = arg2;
    }
}

void func_002f5a24(u8 *self, s32 arg1, u8 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x18)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
        (*(s32 *)((u8 *)(temp_r0) + 0x20)) = (s32) (*(s32 *)((u8 *)(arg2) + 8));
        (*(s32 *)((u8 *)(temp_r0) + 0x24)) = (s32) (*(s32 *)((u8 *)(arg2) + 0xC));
    }
}

void func_002f5a58(u8 *self, s32 arg1, u8 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x18)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    }
}

void func_002f5a7c(u8 *self, s32 arg1) {
    LD(s32, self, 0x6C) = arg1;
}

void func_002f5a84(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0xC) = arg2;
    }
}
