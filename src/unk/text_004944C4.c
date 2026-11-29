#include "types.h"

void func_004944c4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((arg1 & 0xF) | ((*(s32 *)((u8 *)(arg0) + 0xC)) & ~0xF));
}
