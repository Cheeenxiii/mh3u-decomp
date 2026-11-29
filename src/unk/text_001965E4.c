#include "types.h"

void func_001965e4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) ((0xE00000 & (arg1 << 0x15)) | ((*(s32 *)((u8 *)(arg0) + 0x104)) & ~0xE00000));
}
