#include "types.h"

void func_00196324(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) ((0x0F000000 & (arg1 << 0x18)) | ((*(s32 *)((u8 *)(arg0) + 0x104)) & ~0x0F000000));
}

void func_00196340(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) ((arg1 & 0x3F) | ((*(s32 *)((u8 *)(arg0) + 0x104)) & ~0x3F));
}
