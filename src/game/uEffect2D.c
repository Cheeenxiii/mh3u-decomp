#include "types.h"

s32 func_009a0304(u8 *self, u8 *arg1) {
    (*(s32 *)((u8 *)(arg1) + 0)) = (s32) (*(s32 *)((u8 *)(self) + 0x40));
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (*(s32 *)((u8 *)(self) + 0x44));
    (*(s32 *)((u8 *)(arg1) + 8)) = (s32) (*(s32 *)((u8 *)(self) + 0x48));
    (*(f32 *)((u8 *)(arg1) + 0xC)) = 100.0f;
    return 1;
}
