#include "types.h"

void func_009a02e8(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x138)) = (s32) ((0xF00000 & (arg1 << 0x14)) | ((*(s32 *)((u8 *)(arg0) + 0x138)) & ~0xF00000));
}
