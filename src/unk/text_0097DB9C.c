#include "types.h"

void func_0097db9c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) ((0x700 & (arg1 << 8)) | ((*(s32 *)((u8 *)(arg0) + 0x50)) & ~0x700));
}
