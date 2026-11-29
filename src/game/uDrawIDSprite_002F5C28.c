#include "types.h"

void func_002f5c28(u8 *self, u8 *arg1) {
    (*(s32 *)((u8 *)(self) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x80));
    (*(s32 *)((u8 *)(self) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x84));
    (*(s32 *)((u8 *)(self) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x88));
    (*(s32 *)((u8 *)(self) + 0xC)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x8C));
}
