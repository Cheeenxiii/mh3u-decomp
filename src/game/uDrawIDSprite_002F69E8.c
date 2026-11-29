#include "types.h"

void func_002f69e8(u8 *self, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x48)) = (s32) (*(s32 *)((u8 *)(arg3) + 0));
        (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = (s32) (*(s32 *)((u8 *)(arg3) + 4));
        (*(s32 *)((u8 *)(temp_r0) + 0x50)) = (s32) (*(s32 *)((u8 *)(arg3) + 8));
        (*(s32 *)((u8 *)(temp_r0) + 0x54)) = (s32) (*(s32 *)((u8 *)(arg3) + 0xC));
    }
}
