#include "types.h"

void func_002f5cb0(u8 *self, u8 *arg1) {
    (*(s32 *)((u8 *)(self) + 0x80)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(self) + 0x84)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(self) + 0x88)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(s32 *)((u8 *)(self) + 0x8C)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xC));
}
