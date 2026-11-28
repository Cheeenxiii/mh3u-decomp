#include "types.h"

void func_003d4a2c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x5B8)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x5B0));
    (*(s32 *)((u8 *)(arg0) + 0x5B0)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x5B4));
    (*(s32 *)((u8 *)((arg0 + 0x5B0)) + 0xC)) = 0;
}
