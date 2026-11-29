#include "types.h"

void func_00324804(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xD8)) = (s32) ((arg1 & 0xF) | ((*(s32 *)((u8 *)(arg0) + 0xD8)) & ~0xF));
}

void func_0032481c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xD8)) = (s32) ((0xFF0 & (arg1 * 0x10)) | ((*(s32 *)((u8 *)(arg0) + 0xD8)) & ~0xFF0));
}
