#include "types.h"
#include "ptr.h"

f32 func_002f5bf0(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 == NULL) {
        return 0.0f;
    }
    return (LD(f32, temp_r0, 0x18));
}

f32 func_002f5c0c(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 == NULL) {
        return 0.0f;
    }
    return (LD(f32, temp_r0, 0x1C));
}

void func_002f5c28(u8 *self, u8 *arg1) {
    LD(s32, self, 0) = (s32) (LD(s32, arg1, 0x80));
    LD(s32, self, 4) = (s32) (LD(s32, arg1, 0x84));
    LD(s32, self, 8) = (s32) (LD(s32, arg1, 0x88));
    LD(s32, self, 0xC) = (s32) (LD(s32, arg1, 0x8C));
}

void func_002f5c4c(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x2C) = arg3;
    }
}

void func_002f5c60(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x28) = arg3;
    }
}

void func_002f5c74(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(f32, temp_r0, 0x18) = farg0;
    }
}

void func_002f5c88(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(f32, temp_r0, 0x1C) = farg0;
    }
}

void func_002f5c9c(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(f32, temp_r0, 0x20) = farg0;
    }
}

void func_002f5cb0(u8 *self, u8 *arg1) {
    LD(s32, self, 0x80) = (s32) (LD(s32, arg1, 0));
    LD(s32, self, 0x84) = (s32) (LD(s32, arg1, 4));
    LD(s32, self, 0x88) = (s32) (LD(s32, arg1, 8));
    LD(s32, self, 0x8C) = (s32) (LD(s32, arg1, 0xC));
}

void func_002f5cd4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 8)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 8)) & ~0x18000000);
        (*(s32 *)((u8 *)((temp_r0 + 8)) + 0x40)) = 0;
    }
}
