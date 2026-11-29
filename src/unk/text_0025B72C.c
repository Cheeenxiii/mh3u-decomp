#include "types.h"

void func_0025b72c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x118)) = (s32) ((0xF00000 & (arg1 << 0x14)) | ((*(s32 *)((u8 *)(arg0) + 0x118)) & ~0xF00000));
}

void func_0025b748(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x118)) = (s32) ((0xF0 & (arg1 * 0x10)) | ((*(s32 *)((u8 *)(arg0) + 0x118)) & ~0xF0));
}
