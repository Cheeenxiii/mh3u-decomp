#include "types.h"

void func_002f6c2c(u8 *self, s32 arg1, s32 arg2, s32 *arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x58)) = (s32) *arg3;
        (*(s32 *)((u8 *)(temp_r0) + 8)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 8)) & ~4);
    }
}

void func_002f6c54(u8 *self, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)((temp_r0 + (arg4 * 4))) + 0x58)) = (s32) *arg3;
        (*(s32 *)((u8 *)(temp_r0) + 8)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 8)) | 4);
    }
}

void func_002f6c84(u8 *self, s32 arg1, u8 *arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x30)) = (s32) (*(s32 *)((u8 *)(arg2) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x34)) = (s32) (*(s32 *)((u8 *)(arg2) + 4));
    }
}
