#include "types.h"

void func_003e4b3c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xE4)) = (s32) ((arg1 & 0xF) | ((*(s32 *)((u8 *)(arg0) + 0xE4)) & ~0xF));
}
