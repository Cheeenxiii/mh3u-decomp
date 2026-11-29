#include "types.h"

void func_002ee9b8(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (s32) ((arg1 & 0xFF00) | ((*(s32 *)((u8 *)(arg0) + 0x1C)) & ~0xFF00));
}
