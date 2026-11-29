#include "types.h"

void func_00270bc4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x40)) = (s32) ((0xFFFF & (arg1 << 5)) | ((*(s32 *)((u8 *)(arg0) + 0x40)) & ~0xF000 & ~0xFE0));
}
