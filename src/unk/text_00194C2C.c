#include "types.h"

void func_00194c2c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) ((0x1E00 & (arg1 << 9)) | ((*(s32 *)((u8 *)(arg0) + 0x104)) & ~0x1E00));
}
